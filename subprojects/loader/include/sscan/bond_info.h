#ifndef SECURITIES_SCANNER_BOND_INFO_H
#define SECURITIES_SCANNER_BOND_INFO_H

#include <string>
#include <boost/uuid/uuid.hpp>

class BondInfo {
    public:
        std::string isin;
        boost::uuids::uuid uid;
        std::string name;
        long accured_interest;
        long nominal;
        long cash_flow;
        int dtm;
};

#endif // SECURITIES_SCANNER_BOND_INFO_H