/*
 * XREFs of ??_ECDataLayer@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1801FE490
 * Callers:
 *     ??_ECDataLayer@DataModel@SystemSettings@@WBPA@EAAPEAXI@Z @ 0x180016370 (--_ECDataLayer@DataModel@SystemSettings@@WBPA@EAAPEAXI@Z.c)
 * Callees:
 *     ??1?$CSingletonHelper@UMbnSimPinEventData@DataModel@SystemSettings@@@DataModel@SystemSettings@@UEAA@XZ @ 0x180179ACC (--1-$CSingletonHelper@UMbnSimPinEventData@DataModel@SystemSettings@@@DataModel@SystemSettings@@U.c)
 *     ??1CDataLayerBase@@UEAA@XZ @ 0x1801FE428 (--1CDataLayerBase@@UEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=1
SystemSettings::DataModel::CDataLayer *__fastcall SystemSettings::DataModel::CDataLayer::`vector deleting destructor'(
        SystemSettings::DataModel::CDataLayer *this,
        char a2)
{
  SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::MbnSimPinEventData>::~CSingletonHelper<SystemSettings::DataModel::MbnSimPinEventData>((__int64)this + 496);
  CDataLayerBase::~CDataLayerBase(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
