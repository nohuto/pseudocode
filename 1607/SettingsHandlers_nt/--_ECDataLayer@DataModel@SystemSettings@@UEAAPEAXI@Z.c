/*
 * XREFs of ??_ECDataLayer@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1802304F0
 * Callers:
 *     ??_ECDataLayer@DataModel@SystemSettings@@WCBA@EAAPEAXI@Z @ 0x180043300 (--_ECDataLayer@DataModel@SystemSettings@@WCBA@EAAPEAXI@Z.c)
 * Callees:
 *     ??1?$CSingletonHelper@I@DataModel@SystemSettings@@UEAA@XZ @ 0x180230384 (--1-$CSingletonHelper@I@DataModel@SystemSettings@@UEAA@XZ.c)
 *     ??1CDataLayerBase@@UEAA@XZ @ 0x180230440 (--1CDataLayerBase@@UEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=1
SystemSettings::DataModel::CDataLayer *__fastcall SystemSettings::DataModel::CDataLayer::`vector deleting destructor'(
        SystemSettings::DataModel::CDataLayer *this,
        char a2)
{
  SystemSettings::DataModel::CSingletonHelper<unsigned int>::~CSingletonHelper<unsigned int>((__int64)this + 528);
  CDataLayerBase::~CDataLayerBase(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
