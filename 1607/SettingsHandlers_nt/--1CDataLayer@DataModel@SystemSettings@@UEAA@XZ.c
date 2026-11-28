/*
 * XREFs of ??1CDataLayer@DataModel@SystemSettings@@UEAA@XZ @ 0x180016064
 * Callers:
 *     SystemSettings::DataModel::_dynamic_atexit_destructor_for__g_Datalayer__ @ 0x180047AA0 (SystemSettings--DataModel--_dynamic_atexit_destructor_for__g_Datalayer__.c)
 * Callees:
 *     ??1?$CSingletonHelper@I@DataModel@SystemSettings@@UEAA@XZ @ 0x180230384 (--1-$CSingletonHelper@I@DataModel@SystemSettings@@UEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall SystemSettings::DataModel::CDataLayer::~CDataLayer(SystemSettings::DataModel::CDataLayer *this)
{
  SystemSettings::DataModel::CSingletonHelper<unsigned int>::~CSingletonHelper<unsigned int>((char *)this + 528);
  CDataLayerBase::~CDataLayerBase(this);
}
