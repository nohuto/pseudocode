/*
 * XREFs of ??1DisplayDataSingletonBase@@UEAA@XZ @ 0x1800BAE10
 * Callers:
 *     ??1CDisplayDataSingleton@@UEAA@XZ @ 0x1800167B4 (--1CDisplayDataSingleton@@UEAA@XZ.c)
 *     _CDisplayDataSingleton::_CDisplayDataSingleton_::_1_::dtor$0 @ 0x1800168B8 (_CDisplayDataSingleton--_CDisplayDataSingleton_--_1_--dtor$0.c)
 *     ??_GDisplayDataSingletonBase@@UEAAPEAXI@Z @ 0x1800BBA20 (--_GDisplayDataSingletonBase@@UEAAPEAXI@Z.c)
 * Callees:
 *     <none>
 */

// Hidden C++ exception states: #wind=2
void __fastcall DisplayDataSingletonBase::~DisplayDataSingletonBase(DisplayDataSingletonBase *this)
{
  DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 176));
  SystemSettings::DataModel::CSingletonHelper<enum NotifyType>::~CSingletonHelper<enum NotifyType>((__int64)this);
}
