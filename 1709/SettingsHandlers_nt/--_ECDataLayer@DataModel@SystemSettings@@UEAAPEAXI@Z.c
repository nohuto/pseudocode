/*
 * XREFs of ??_ECDataLayer@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1801B9C20
 * Callers:
 *     ??_ECDataLayer@DataModel@SystemSettings@@WCBA@EAAPEAXI@Z @ 0x180042BE0 (--_ECDataLayer@DataModel@SystemSettings@@WCBA@EAAPEAXI@Z.c)
 * Callees:
 *     ??1CDataLayerBase@@UEAA@XZ @ 0x1800134BC (--1CDataLayerBase@@UEAA@XZ.c)
 *     ??1?$CSingletonHelper@UMbnSimPinEventData@DataModel@SystemSettings@@@DataModel@SystemSettings@@UEAA@XZ @ 0x180013ADC (--1-$CSingletonHelper@UMbnSimPinEventData@DataModel@SystemSettings@@@DataModel@SystemSettings@@U.c)
 */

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
