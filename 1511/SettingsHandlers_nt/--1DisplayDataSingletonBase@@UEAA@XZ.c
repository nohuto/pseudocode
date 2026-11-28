/*
 * XREFs of ??1DisplayDataSingletonBase@@UEAA@XZ @ 0x1800BD3C8
 * Callers:
 *     ??1CDisplayDataSingleton@@UEAA@XZ @ 0x18000B290 (--1CDisplayDataSingleton@@UEAA@XZ.c)
 *     _CDisplayDataSingleton::_CDisplayDataSingleton_::_1_::dtor$0 @ 0x18000B3AD (_CDisplayDataSingleton--_CDisplayDataSingleton_--_1_--dtor$0.c)
 *     ??_GDisplayDataSingletonBase@@UEAAPEAXI@Z @ 0x1800BE270 (--_GDisplayDataSingletonBase@@UEAAPEAXI@Z.c)
 * Callees:
 *     <none>
 */

// Hidden C++ exception states: #wind=2
void __fastcall DisplayDataSingletonBase::~DisplayDataSingletonBase(DisplayDataSingletonBase *this)
{
  DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 176));
  SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::MbnSimPinEventData>::~CSingletonHelper<SystemSettings::DataModel::MbnSimPinEventData>(this);
}
