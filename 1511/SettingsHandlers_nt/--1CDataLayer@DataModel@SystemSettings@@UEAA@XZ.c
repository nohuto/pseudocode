/*
 * XREFs of ??1CDataLayer@DataModel@SystemSettings@@UEAA@XZ @ 0x18000AE10
 * Callers:
 *     SystemSettings::DataModel::_dynamic_atexit_destructor_for__g_Datalayer__ @ 0x180018B00 (SystemSettings--DataModel--_dynamic_atexit_destructor_for__g_Datalayer__.c)
 * Callees:
 *     ??1?$CSingletonHelper@UMbnSimPinEventData@DataModel@SystemSettings@@@DataModel@SystemSettings@@UEAA@XZ @ 0x180179ACC (--1-$CSingletonHelper@UMbnSimPinEventData@DataModel@SystemSettings@@@DataModel@SystemSettings@@U.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall SystemSettings::DataModel::CDataLayer::~CDataLayer(SystemSettings::DataModel::CDataLayer *this)
{
  SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::MbnSimPinEventData>::~CSingletonHelper<SystemSettings::DataModel::MbnSimPinEventData>((char *)this + 496);
  CDataLayerBase::~CDataLayerBase(this);
}
