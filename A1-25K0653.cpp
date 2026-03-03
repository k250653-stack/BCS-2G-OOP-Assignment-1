
#include <iostream>
#include <string>
using namespace std;

class Address {
    string street;
    string city;
    string province;
    string postalCode;
    string country;
public:
    Address() : street("Unknown"), city("Unknown"), province("Unknown"),
                postalCode("00000"), country("Pakistan") {}

    Address(string st, string ci, string pr, string pc, string co)
        : street(st), city(ci), province(pr), postalCode(pc), country(co) {}

    Address(const Address& a)
        : street(a.street), city(a.city), province(a.province),
          postalCode(a.postalCode), country(a.country) {}

    void setStreet(string s)      { street = s; }
    void setCity(string c)        { city = c; }
    void setProvince(string p)    { province = p; }
    void setPostalCode(string pc) { postalCode = pc; }
    void setCountry(string co)    { country = co; }

    string getStreet()     const { return street; }
    string getCity()       const { return city; }
    string getProvince()   const { return province; }
    string getPostalCode() const { return postalCode; }
    string getCountry()    const { return country; }

    void display() const {
        cout << street << ", " << city << ", " << province
             << " - " << postalCode << ", " << country << endl;
    }

    bool isInCity(string c)    const { return city == c; }
    bool isSameProvince(string p) const { return province == p; }
    string getFullAddress()    const { return street + ", " + city + ", " + province; }
    void updateCity(string c)        { city = c; }
};

class ContactInfo {
    string phone;
    string email;
    string whatsapp;
    bool   showPhone;
    bool   showWhatsapp;
public:
    ContactInfo() : phone(""), email(""), whatsapp(""),
                    showPhone(true), showWhatsapp(true) {}

    ContactInfo(string ph, string em, string wa, bool sp, bool sw)
        : phone(ph), email(em), whatsapp(wa), showPhone(sp), showWhatsapp(sw) {}

    ContactInfo(const ContactInfo& c)
        : phone(c.phone), email(c.email), whatsapp(c.whatsapp),
          showPhone(c.showPhone), showWhatsapp(c.showWhatsapp) {}

    void setPhone(string p)       { phone = p; }
    void setEmail(string e)       { email = e; }
    void setWhatsapp(string w)    { whatsapp = w; }
    void setShowPhone(bool b)     { showPhone = b; }
    void setShowWhatsapp(bool b)  { showWhatsapp = b; }

    string getPhone()    const { return showPhone    ? phone    : "Hidden"; }
    string getEmail()    const { return email; }
    string getWhatsapp() const { return showWhatsapp ? whatsapp : "Hidden"; }
    bool   getShowPhone()    const { return showPhone; }
    bool   getShowWhatsapp() const { return showWhatsapp; }

    void display() const {
        cout << "Email: " << email
             << " | Phone: "    << getPhone()
             << " | WhatsApp: " << getWhatsapp() << endl;
    }

    bool isValid()  const { return !email.empty() && !phone.empty(); }
    void hideAll()        { showPhone = false; showWhatsapp = false; }
    void showAll()        { showPhone = true;  showWhatsapp = true; }
    void updateEmail(string e) { email = e; }
};

class InspectionReport {
    const int  reportID;
    string     inspectorName;
    int        score;
    string     date;
    string     remarks;
    bool       isCertified;
public:
    static int reportCounter;

    InspectionReport(string ins, int sc, string dt, string rem, bool cert)
        : reportID(++reportCounter), inspectorName(ins), score(sc),
          date(dt), remarks(rem), isCertified(cert) {}

    InspectionReport()
        : reportID(++reportCounter), inspectorName("N/A"), score(0),
          date("N/A"), remarks("Not Inspected"), isCertified(false) {}

    InspectionReport(const InspectionReport& r)
        : reportID(r.reportID), inspectorName(r.inspectorName), score(r.score),
          date(r.date), remarks(r.remarks), isCertified(r.isCertified) {}

    void setInspectorName(string n) { inspectorName = n; }
    void setScore(int s)            { score = s; }
    void setDate(string d)          { date = d; }
    void setRemarks(string r)       { remarks = r; }
    void setCertified(bool c)       { isCertified = c; }

    int    getReportID()       const { return reportID; }
    int    getScore()          const { return score; }
    bool   getIsCertified()    const { return isCertified; }
    string getInspectorName()  const { return inspectorName; }
    string getDate()           const { return date; }

    void display() const {
        cout << "Inspection Report #" << reportID
             << " | Score: " << score << "/100"
             << " | Certified: " << (isCertified ? "Yes" : "No") << endl;
        cout << "  Inspector: " << inspectorName << " | Date: " << date << endl;
        cout << "  Remarks: " << remarks << endl;
    }

    bool   isPassed()   const { return score >= 60; }
    string getSummary() const { return inspectorName + " | Score: " + to_string(score); }
    static int getTotalReports() { return reportCounter; }
};
int InspectionReport::reportCounter = 0;

class CarFeatures {
    bool hasAC;
    bool hasGPS;
    bool hasSunroof;
    bool hasABS;
    bool hasPowerWindows;
    bool hasBackCamera;
public:
    CarFeatures() : hasAC(false), hasGPS(false), hasSunroof(false),
                    hasABS(false), hasPowerWindows(false), hasBackCamera(false) {}

    CarFeatures(bool ac, bool gps, bool sr, bool abs_, bool pw, bool bc)
        : hasAC(ac), hasGPS(gps), hasSunroof(sr), hasABS(abs_),
          hasPowerWindows(pw), hasBackCamera(bc) {}

    CarFeatures(const CarFeatures& f)
        : hasAC(f.hasAC), hasGPS(f.hasGPS), hasSunroof(f.hasSunroof),
          hasABS(f.hasABS), hasPowerWindows(f.hasPowerWindows),
          hasBackCamera(f.hasBackCamera) {}

    void setAC(bool v)           { hasAC = v; }
    void setGPS(bool v)          { hasGPS = v; }
    void setSunroof(bool v)      { hasSunroof = v; }
    void setABS(bool v)          { hasABS = v; }
    void setPowerWindows(bool v) { hasPowerWindows = v; }
    void setBackCamera(bool v)   { hasBackCamera = v; }

    bool getAC()           const { return hasAC; }
    bool getGPS()          const { return hasGPS; }
    bool getSunroof()      const { return hasSunroof; }
    bool getABS()          const { return hasABS; }
    bool getPowerWindows() const { return hasPowerWindows; }
    bool getBackCamera()   const { return hasBackCamera; }

    void display() const {
        cout << "Features: ";
        if (hasAC)           cout << "AC ";
        if (hasGPS)          cout << "GPS ";
        if (hasSunroof)      cout << "Sunroof ";
        if (hasABS)          cout << "ABS ";
        if (hasPowerWindows) cout << "PowerWindows ";
        if (hasBackCamera)   cout << "BackCamera ";
        cout << endl;
    }

    int  countFeatures() const {
        return hasAC + hasGPS + hasSunroof + hasABS + hasPowerWindows + hasBackCamera;
    }
    bool isPremium()     const { return countFeatures() >= 4; }
    void enableAll()           { hasAC=hasGPS=hasSunroof=hasABS=hasPowerWindows=hasBackCamera=true; }
    void disableAll()          { hasAC=hasGPS=hasSunroof=hasABS=hasPowerWindows=hasBackCamera=false; }
};

class CarListing {
    static int listingCounter;

    int    listingID;
    string brand;
    string model;
    int    year;
    double price;
    int    mileage;
    string color;
    string fuelType;
    string transmission;
    bool   isApproved;

    const string registeredCity;
    InspectionReport report;
    CarFeatures      features;

public:
    CarListing(string br, string mo, int yr, double pr, int mi,
               string col, string fuel, string trans, string city,
               InspectionReport rep, CarFeatures feat)
        : listingID(++listingCounter), brand(br), model(mo), year(yr),
          price(pr), mileage(mi), color(col), fuelType(fuel),
          transmission(trans), isApproved(false),
          registeredCity(city), report(rep), features(feat) {}

    CarListing()
        : listingID(++listingCounter), brand("Unknown"), model("Unknown"),
          year(2000), price(0), mileage(0), color("White"),
          fuelType("Petrol"), transmission("Manual"), isApproved(false),
          registeredCity("Karachi") {}

    CarListing(const CarListing& cl)
        : listingID(cl.listingID), brand(cl.brand), model(cl.model),
          year(cl.year), price(cl.price), mileage(cl.mileage),
          color(cl.color), fuelType(cl.fuelType), transmission(cl.transmission),
          isApproved(cl.isApproved), registeredCity(cl.registeredCity),
          report(cl.report), features(cl.features) {}

    void setBrand(string b)        { brand = b; }
    void setModel(string m)        { model = m; }
    void setYear(int y)            { year = y; }
    void setPrice(double p)        { price = p; }
    void setMileage(int m)         { mileage = m; }
    void setColor(string c)        { color = c; }
    void setFuelType(string f)     { fuelType = f; }
    void setTransmission(string t) { transmission = t; }
    void approve()                 { isApproved = true; }
    void reject()                  { isApproved = false; }

    int    getListingID()    const { return listingID; }
    string getBrand()        const { return brand; }
    string getModel()        const { return model; }
    int    getYear()         const { return year; }
    double getPrice()        const { return price; }
    int    getMileage()      const { return mileage; }
    string getCity()         const { return registeredCity; }
    bool   getIsApproved()   const { return isApproved; }
    string getFuelType()     const { return fuelType; }
    string getTransmission() const { return transmission; }

    static int getTotalListings() { return listingCounter; }

    void display() const {
        cout << "--------------------------------------------" << endl;
        cout << "Listing #" << listingID << " | " << year << " " << brand
             << " " << model << " | PKR " << price << endl;
        cout << "Mileage: " << mileage << " km | City: " << registeredCity
             << " | " << fuelType << " | " << transmission << endl;
        cout << "Status: " << (isApproved ? "APPROVED" : "PENDING") << endl;
        report.display();
        features.display();
    }

    void updateListing(double newPrice, int newMileage, string newColor) {
        price   = newPrice;
        mileage = newMileage;
        color   = newColor;
        cout << "Listing #" << listingID << " updated." << endl;
    }

    bool matchesBrand(string b)              const { return brand == b; }
    bool matchesModel(string m)              const { return model == m; }
    bool matchesPriceRange(double lo, double hi) const { return price >= lo && price <= hi; }
    bool matchesYear(int y)                  const { return year == y; }
    bool matchesMileage(int maxKm)           const { return mileage <= maxKm; }
};
int CarListing::listingCounter = 0;

class Message {
    static int msgCounter;

    int    messageID;
    int    senderID;
    int    receiverID;
    string content;
    string timestamp;
    bool   isRead;
public:
    Message() : messageID(++msgCounter), senderID(0), receiverID(0),
                content(""), timestamp(""), isRead(false) {}

    Message(int sid, int rid, string cont, string ts)
        : messageID(++msgCounter), senderID(sid), receiverID(rid),
          content(cont), timestamp(ts), isRead(false) {}

    Message(const Message& m)
        : messageID(m.messageID), senderID(m.senderID), receiverID(m.receiverID),
          content(m.content), timestamp(m.timestamp), isRead(m.isRead) {}

    void setSenderID(int s)    { senderID = s; }
    void setReceiverID(int r)  { receiverID = r; }
    void setContent(string c)  { content = c; }
    void setTimestamp(string t){ timestamp = t; }
    void markAsRead()          { isRead = true; }

    int    getMessageID()  const { return messageID; }
    int    getSenderID()   const { return senderID; }
    int    getReceiverID() const { return receiverID; }
    string getContent()    const { return content; }
    string getTimestamp()  const { return timestamp; }
    bool   getIsRead()     const { return isRead; }

    void display() const {
        cout << "[Msg #" << messageID << "] From:" << senderID
             << " To:" << receiverID << " | " << timestamp
             << " | " << (isRead ? "Read" : "Unread") << endl;
        cout << "  " << content << endl;
    }

    bool isFromSender(int sid)   const { return senderID == sid; }
    bool isToReceiver(int rid)   const { return receiverID == rid; }
    static int getTotalMessages()      { return msgCounter; }
    void reply(string replyContent)    { cout << "Reply: " << replyContent << endl; }
};
int Message::msgCounter = 0;

class Seller {
    static int sellerCounter;

    int         sellerID;
    string      name;
    string      passwordHash;
    double      rating;
    int         totalSales;
    bool        isVerified;

    Address     address;
    ContactInfo contact;

    CarListing* listings[10];
    int         listingCount;

public:
    Seller() : sellerID(++sellerCounter), name("Unknown"), passwordHash(""),
               rating(0.0), totalSales(0), isVerified(false), listingCount(0) {
        for (int i = 0; i < 10; i++) listings[i] = nullptr;
    }

    Seller(string n, string pwd, Address addr, ContactInfo ci, bool verified)
        : sellerID(++sellerCounter), name(n), passwordHash(pwd),
          rating(0.0), totalSales(0), isVerified(verified),
          address(addr), contact(ci), listingCount(0) {
        for (int i = 0; i < 10; i++) listings[i] = nullptr;
    }

    Seller(const Seller& s)
        : sellerID(s.sellerID), name(s.name), passwordHash(s.passwordHash),
          rating(s.rating), totalSales(s.totalSales), isVerified(s.isVerified),
          address(s.address), contact(s.contact), listingCount(s.listingCount) {
        for (int i = 0; i < 10; i++) listings[i] = s.listings[i];
    }

    void setName(string n)        { name = n; }
    void setPasswordHash(string p){ passwordHash = p; }
    void setRating(double r)      { rating = r; }
    void setVerified(bool v)      { isVerified = v; }
    void incrementSales()         { totalSales++; }

    string getName()          const { return name; }
    int    getSellerID()      const { return sellerID; }
    double getRating()        const { return rating; }
    bool   getVerified()      const { return isVerified; }
    int    getTotalSales()    const { return totalSales; }
    int    getListingCount()  const { return listingCount; }
    string getCity()          const { return address.getCity(); }

    static int getTotalSellers() { return sellerCounter; }

    bool addListing(CarListing* cl) {
        if (listingCount >= 10) {
            cout << "Max listings reached for " << name << endl;
            return false;
        }
        listings[listingCount++] = cl;
        cout << "Listing added by " << name << endl;
        return true;
    }

    bool removeListing(int id) {
        for (int i = 0; i < listingCount; i++) {
            if (listings[i] && listings[i]->getListingID() == id) {
                for (int j = i; j < listingCount - 1; j++) listings[j] = listings[j+1];
                listings[--listingCount] = nullptr;
                cout << "Listing #" << id << " removed by " << name << endl;
                return true;
            }
        }
        cout << "Listing not found." << endl;
        return false;
    }

    void displayListings() const {
        cout << "=== Listings by " << name << " ===" << endl;
        for (int i = 0; i < listingCount; i++)
            if (listings[i]) listings[i]->display();
    }

    void displayProfile() const {
        cout << "Seller [" << sellerID << "]: " << name
             << " | Verified: " << (isVerified ? "Yes" : "No")
             << " | Rating: " << rating
             << " | Sales: " << totalSales << endl;
        cout << "Address: "; address.display();
        cout << "Contact: "; contact.display();
    }

    bool authenticate(string pwd) const { return passwordHash == pwd; }
};
int Seller::sellerCounter = 0;

class Buyer {
    static int buyerCounter;

    int         buyerID;
    string      name;
    string      passwordHash;
    double      budget;
    string      preferredBrand;
    bool        isActive;

    Address     address;
    ContactInfo contact;

    CarListing* favorites[20];
    int         favoriteCount;

    Message inbox[50];
    int     inboxCount;

public:
    Buyer() : buyerID(++buyerCounter), name("Unknown"), passwordHash(""),
              budget(0), preferredBrand("Any"), isActive(true),
              favoriteCount(0), inboxCount(0) {
        for (int i = 0; i < 20; i++) favorites[i] = nullptr;
    }

    Buyer(string n, string pwd, Address addr, ContactInfo ci, double bgt, string pref)
        : buyerID(++buyerCounter), name(n), passwordHash(pwd),
          budget(bgt), preferredBrand(pref), isActive(true),
          address(addr), contact(ci), favoriteCount(0), inboxCount(0) {
        for (int i = 0; i < 20; i++) favorites[i] = nullptr;
    }

    Buyer(const Buyer& b)
        : buyerID(b.buyerID), name(b.name), passwordHash(b.passwordHash),
          budget(b.budget), preferredBrand(b.preferredBrand), isActive(b.isActive),
          address(b.address), contact(b.contact),
          favoriteCount(b.favoriteCount), inboxCount(b.inboxCount) {
        for (int i = 0; i < 20; i++) favorites[i] = b.favorites[i];
        for (int i = 0; i < 50; i++) inbox[i]     = b.inbox[i];
    }

    void setName(string n)          { name = n; }
    void setBudget(double b)        { budget = b; }
    void setPreferredBrand(string b){ preferredBrand = b; }
    void setActive(bool a)          { isActive = a; }

    string getName()           const { return name; }
    int    getBuyerID()        const { return buyerID; }
    double getBudget()         const { return budget; }
    string getPreferredBrand() const { return preferredBrand; }
    int    getFavoriteCount()  const { return favoriteCount; }
    int    getInboxCount()     const { return inboxCount; }

    static int getTotalBuyers() { return buyerCounter; }

    bool saveFavorite(CarListing* cl) {
        if (favoriteCount >= 20) { cout << "Favorites full.\n"; return false; }
        favorites[favoriteCount++] = cl;
        cout << cl->getBrand() << " " << cl->getModel() << " saved to favorites.\n";
        return true;
    }

    void removeFavorite(int id) {
        for (int i = 0; i < favoriteCount; i++) {
            if (favorites[i] && favorites[i]->getListingID() == id) {
                for (int j = i; j < favoriteCount - 1; j++) favorites[j] = favorites[j+1];
                favorites[--favoriteCount] = nullptr;
                cout << "Removed from favorites.\n";
                return;
            }
        }
        cout << "Listing not found in favorites.\n";
    }

    void sendMessage(int sellerID, string content, string ts) {
        Message msg(buyerID, sellerID, content, ts);
        if (inboxCount < 50) inbox[inboxCount++] = msg;
        cout << "Message sent from " << name << " to Seller #" << sellerID << endl;
    }

    void receiveMessage(Message msg) {
        if (inboxCount < 50) inbox[inboxCount++] = msg;
    }

    void displayFavorites() const {
        cout << "=== " << name << "'s Favorites ===" << endl;
        for (int i = 0; i < favoriteCount; i++)
            if (favorites[i]) favorites[i]->display();
    }

    void displayInbox() const {
        cout << "=== Inbox of " << name << " ===" << endl;
        for (int i = 0; i < inboxCount; i++) inbox[i].display();
    }

    void displayProfile() const {
        cout << "Buyer [" << buyerID << "]: " << name
             << " | Budget: PKR " << budget
             << " | Preferred: " << preferredBrand << endl;
        cout << "Address: "; address.display();
        cout << "Contact: "; contact.display();
    }

    bool authenticate(string pwd) const { return passwordHash == pwd; }
};
int Buyer::buyerCounter = 0;

class Admin {
    static int adminCounter;

    int         adminID;
    string      name;
    string      passwordHash;
    int         actionsPerformed;
    bool        canBanUsers;

    const string adminLevel;

    Address     address;
    ContactInfo contact;

public:
    Admin(string n, string pwd, Address addr, ContactInfo ci, string lvl, bool ban)
        : adminID(++adminCounter), name(n), passwordHash(pwd),
          actionsPerformed(0), canBanUsers(ban), adminLevel(lvl),
          address(addr), contact(ci) {}

    Admin() : adminID(++adminCounter), name("Admin"), passwordHash(""),
              actionsPerformed(0), canBanUsers(false), adminLevel("Moderator") {}

    Admin(const Admin& a)
        : adminID(a.adminID), name(a.name), passwordHash(a.passwordHash),
          actionsPerformed(a.actionsPerformed), canBanUsers(a.canBanUsers),
          adminLevel(a.adminLevel), address(a.address), contact(a.contact) {}

    void setName(string n)         { name = n; }
    void setPasswordHash(string p) { passwordHash = p; }
    void setCanBan(bool b)         { canBanUsers = b; }

    string getName()          const { return name; }
    int    getAdminID()       const { return adminID; }
    string getAdminLevel()    const { return adminLevel; }
    int    getActions()       const { return actionsPerformed; }
    bool   getCanBan()        const { return canBanUsers; }

    static int getTotalAdmins() { return adminCounter; }

    void approveListing(CarListing& cl) {
        cl.approve();
        actionsPerformed++;
        cout << "Admin " << name << " APPROVED listing #" << cl.getListingID() << endl;
    }

    void rejectListing(CarListing& cl) {
        cl.reject();
        actionsPerformed++;
        cout << "Admin " << name << " REJECTED listing #" << cl.getListingID() << endl;
    }

    void removeListing(Seller& s, int listingID) {
        s.removeListing(listingID);
        actionsPerformed++;
        cout << "Admin " << name << " force-removed listing #" << listingID << endl;
    }

    void displayProfile() const {
        cout << "Admin [" << adminID << "]: " << name
             << " | Level: " << adminLevel
             << " | Actions: " << actionsPerformed << endl;
        cout << "Address: "; address.display();
        cout << "Contact: "; contact.display();
    }

    bool authenticate(string pwd) const { return passwordHash == pwd; }
};
int Admin::adminCounter = 0;

class SearchEngine {
    CarListing* allListings[100];
    int         count;
    int         totalSearches;
    string      lastQuery;
    bool        filterApprovedOnly;

public:
    SearchEngine() : count(0), totalSearches(0),
                     lastQuery(""), filterApprovedOnly(true) {
        for (int i = 0; i < 100; i++) allListings[i] = nullptr;
    }

    SearchEngine(bool approvedOnly)
        : count(0), totalSearches(0), lastQuery(""),
          filterApprovedOnly(approvedOnly) {
        for (int i = 0; i < 100; i++) allListings[i] = nullptr;
    }

    void setFilterApprovedOnly(bool b) { filterApprovedOnly = b; }
    int  getCount()           const    { return count; }
    int  getTotalSearches()   const    { return totalSearches; }
    string getLastQuery()     const    { return lastQuery; }

    void addListing(CarListing* cl) {
        if (count < 100) allListings[count++] = cl;
    }

    void removeListing(int id) {
        for (int i = 0; i < count; i++) {
            if (allListings[i] && allListings[i]->getListingID() == id) {
                for (int j = i; j < count - 1; j++) allListings[j] = allListings[j+1];
                allListings[--count] = nullptr;
                return;
            }
        }
    }

    void searchByBrand(string brand) {
        lastQuery = brand; totalSearches++;
        cout << "=== Results for Brand: " << brand << " ===" << endl;
        bool found = false;
        for (int i = 0; i < count; i++) {
            if (allListings[i] && allListings[i]->matchesBrand(brand)
                && (!filterApprovedOnly || allListings[i]->getIsApproved())) {
                allListings[i]->display(); found = true;
            }
        }
        if (!found) cout << "No listings found for: " << brand << endl;
    }

    void searchByModel(string model) {
        lastQuery = model; totalSearches++;
        cout << "=== Results for Model: " << model << " ===" << endl;
        for (int i = 0; i < count; i++) {
            if (allListings[i] && allListings[i]->matchesModel(model)
                && (!filterApprovedOnly || allListings[i]->getIsApproved()))
                allListings[i]->display();
        }
    }

    void searchByPriceRange(double lo, double hi) {
        totalSearches++;
        cout << "=== Listings PKR " << lo << " - " << hi << " ===" << endl;
        for (int i = 0; i < count; i++) {
            if (allListings[i] && allListings[i]->matchesPriceRange(lo, hi)
                && (!filterApprovedOnly || allListings[i]->getIsApproved()))
                allListings[i]->display();
        }
    }

    void searchByYear(int year) {
        totalSearches++;
        cout << "=== Listings for Year: " << year << " ===" << endl;
        for (int i = 0; i < count; i++) {
            if (allListings[i] && allListings[i]->matchesYear(year)
                && (!filterApprovedOnly || allListings[i]->getIsApproved()))
                allListings[i]->display();
        }
    }

    void searchByMileage(int maxKm) {
        totalSearches++;
        cout << "=== Listings <= " << maxKm << " km ===" << endl;
        for (int i = 0; i < count; i++) {
            if (allListings[i] && allListings[i]->matchesMileage(maxKm)
                && (!filterApprovedOnly || allListings[i]->getIsApproved()))
                allListings[i]->display();
        }
    }

    void displayAll() const {
        cout << "=== All Approved Listings ===" << endl;
        for (int i = 0; i < count; i++) {
            if (allListings[i] && allListings[i]->getIsApproved())
                allListings[i]->display();
        }
    }
};

int main() {
    cout << "========================================" << endl;
    cout << "   Car Marketplace System (PakWheels)   " << endl;
    cout << "========================================\n" << endl;

    Address addr1("Block 5, Clifton", "Karachi", "Sindh", "75600", "Pakistan");
    Address addr2("G-10/4", "Islamabad", "ICT", "44000", "Pakistan");
    Address addr3("DHA Phase 5", "Lahore", "Punjab", "54000", "Pakistan");
    Address adminAddr("FAST NUCES", "Karachi", "Sindh", "75300", "Pakistan");

    ContactInfo c1("0300-1234567", "ali@email.com", "0300-1234567", true, true);
    ContactInfo c2("0312-9876543", "sara@email.com", "0312-9876543", true, false);
    ContactInfo c3("0321-5556789", "usman@email.com", "0321-5556789", false, true);
    ContactInfo cAdmin("0321-0000000", "admin@pakwheels.com", "", false, false);

    Seller seller1("Ali Raza", "pass123", addr1, c1, true);
    Seller seller2("Sara Khan", "pass456", addr2, c2, false);

    Buyer buyer1("Ahmed Malik", "buypass1", addr2, c2, 2500000.0, "Toyota");
    Buyer buyer2("Zara Noor",   "buypass2", addr1, c1, 4000000.0, "Honda");

    Admin admin1("Admin Saad", "adminpass", adminAddr, cAdmin, "Super", true);

    InspectionReport ir1("Usman Inspector", 85, "2026-01-15", "Good condition", true);
    InspectionReport ir2("Bilal Inspector", 72, "2026-01-20", "Minor scratches", true);
    InspectionReport ir3("Kamran Inspector", 55, "2026-02-01", "Engine needs check", false);
    InspectionReport ir4("Salman Inspector", 90, "2026-02-10", "Excellent condition", true);

    CarFeatures f1(true, true, true, true, true, false);
    CarFeatures f2(true, false, false, true, true, true);
    CarFeatures f3(false, false, false, false, true, false);
    CarFeatures f4(true, true, false, true, true, true);

    CarListing car1("Toyota",  "Corolla",  2022, 3200000, 25000, "White",  "Petrol", "Auto",   "Karachi",   ir1, f1);
    CarListing car2("Honda",   "Civic",    2021, 4500000, 40000, "Black",  "Petrol", "Auto",   "Islamabad", ir2, f2);
    CarListing car3("Suzuki",  "Alto",     2023, 1800000, 10000, "Silver", "Petrol", "Manual", "Karachi",   ir3, f3);
    CarListing car4("Toyota",  "Fortuner", 2020, 8500000, 60000, "Grey",   "Diesel", "Auto",   "Lahore",    ir4, f1);
    CarListing car5("Honda",   "BRV",      2022, 5200000, 30000, "White",  "Petrol", "Auto",   "Karachi",   ir1, f4);

    cout << "--- Sellers Adding Listings (ADD) ---" << endl;
    seller1.addListing(&car1);
    seller1.addListing(&car4);
    seller2.addListing(&car2);
    seller2.addListing(&car3);
    seller2.addListing(&car5);
    cout << endl;

    cout << "--- Admin Approving / Rejecting ---" << endl;
    admin1.approveListing(car1);
    admin1.approveListing(car2);
    admin1.approveListing(car4);
    admin1.approveListing(car5);
    admin1.rejectListing(car3);
    cout << endl;

    cout << "--- Updating Listing #1 (UPDATE) ---" << endl;
    car1.updateListing(3100000, 27000, "Pearl White");
    cout << endl;

    cout << "--- Removing Listing #3 (DELETE) ---" << endl;
    seller2.removeListing(car3.getListingID());
    cout << endl;

    SearchEngine engine;
    engine.addListing(&car1);
    engine.addListing(&car2);
    engine.addListing(&car3);
    engine.addListing(&car4);
    engine.addListing(&car5);

    cout << "--- Search by Brand: Toyota ---" << endl;
    engine.searchByBrand("Toyota");

    cout << "\n--- Search by Price Range: 3M - 6M ---" << endl;
    engine.searchByPriceRange(3000000, 6000000);

    cout << "\n--- Search by Year: 2022 ---" << endl;
    engine.searchByYear(2022);

    cout << "\n--- Search by Mileage <= 30000 km ---" << endl;
    engine.searchByMileage(30000);

    cout << "\n--- Search by Model: Civic ---" << endl;
    engine.searchByModel("Civic");

    cout << "\n--- Buyer Saving Favorites ---" << endl;
    buyer1.saveFavorite(&car1);
    buyer1.saveFavorite(&car4);
    buyer2.saveFavorite(&car2);
    buyer2.saveFavorite(&car5);
    buyer1.displayFavorites();

    cout << "\n--- Messaging ---" << endl;
    buyer1.sendMessage(seller1.getSellerID(), "Is Toyota Corolla still available?", "2026-03-01 10:00");
    buyer1.sendMessage(seller1.getSellerID(), "Can you share more photos?",          "2026-03-01 10:15");
    buyer2.sendMessage(seller2.getSellerID(), "What is the lowest price for Civic?", "2026-03-01 11:30");
    buyer1.displayInbox();

    cout << "\n--- Seller Profile ---" << endl;
    seller1.displayProfile();

    cout << "\n--- Buyer Profile ---" << endl;
    buyer1.displayProfile();

    cout << "\n--- Admin Profile ---" << endl;
    admin1.displayProfile();

    cout << "\n--- System Statistics (Static Members) ---" << endl;
    cout << "Total Sellers  : " << Seller::getTotalSellers()             << endl;
    cout << "Total Buyers   : " << Buyer::getTotalBuyers()               << endl;
    cout << "Total Admins   : " << Admin::getTotalAdmins()               << endl;
    cout << "Total Listings : " << CarListing::getTotalListings()        << endl;
    cout << "Total Messages : " << Message::getTotalMessages()           << endl;
    cout << "Total Reports  : " << InspectionReport::getTotalReports()   << endl;

    cout << "\n========================================" << endl;
    cout << "           Program Ended                " << endl;
    cout << "========================================" << endl;

    return 0;
}
