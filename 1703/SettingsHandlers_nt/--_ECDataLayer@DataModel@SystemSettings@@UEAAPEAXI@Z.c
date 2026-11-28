/*
 * XREFs of ??_ECDataLayer@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1801E6460
 * Callers:
 *     ??_ECDataLayer@DataModel@SystemSettings@@WCBA@EAAPEAXI@Z @ 0x180046640 (--_ECDataLayer@DataModel@SystemSettings@@WCBA@EAAPEAXI@Z.c)
 * Callees:
 *     ??1?$CSingletonHelper@UMbnSimPinEventData@DataModel@SystemSettings@@@DataModel@SystemSettings@@UEAA@XZ @ 0x180019518 (--1-$CSingletonHelper@UMbnSimPinEventData@DataModel@SystemSettings@@@DataModel@SystemSettings@@U.c)
 *     ??1CDataLayerBase@@UEAA@XZ @ 0x1801E63F4 (--1CDataLayerBase@@UEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=1
SystemSettings::DataModel::CDataLayer *__fastcall SystemSettings::DataModel::CDataLayer::`vector deleting destructor'(
        SystemSettings::DataModel::CDataLayer *this,
        char a2)
{
  SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::MbnSimPinEventData>::~CSingletonHelper<SystemSettings::DataModel::MbnSimPinEventData>((__int64)this + 528);
  CDataLayerBase::~CDataLayerBase(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
