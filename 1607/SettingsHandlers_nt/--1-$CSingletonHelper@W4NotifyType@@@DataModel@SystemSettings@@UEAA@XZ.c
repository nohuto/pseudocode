/*
 * XREFs of ??1?$CSingletonHelper@W4NotifyType@@@DataModel@SystemSettings@@UEAA@XZ @ 0x1800BA54C
 * Callers:
 *     ??1DisplayDataSingletonBase@@UEAA@XZ @ 0x1800BAE10 (--1DisplayDataSingletonBase@@UEAA@XZ.c)
 *     _DisplayDataSingletonBase::_DisplayDataSingletonBase_::_1_::dtor$0 @ 0x1800BAE41 (_DisplayDataSingletonBase--_DisplayDataSingletonBase_--_1_--dtor$0.c)
 *     ??_E?$CSingletonHelper@W4NotifyType@@@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800BB490 (--_E-$CSingletonHelper@W4NotifyType@@@DataModel@SystemSettings@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?Release@?$CTSmartObj@PEAXV?$CAutoHandle_Policy@PEAX@@@@QEAAXXZ @ 0x180062BF0 (-Release@-$CTSmartObj@PEAXV-$CAutoHandle_Policy@PEAX@@@@QEAAXXZ.c)
 *     ?Release@AutoMTAUsageCookie@DataModel@SystemSettings@@QEAAXXZ @ 0x180062C1C (-Release@AutoMTAUsageCookie@DataModel@SystemSettings@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=5
int __fastcall SystemSettings::DataModel::CSingletonHelper<enum NotifyType>::~CSingletonHelper<enum NotifyType>(
        __int64 a1)
{
  *(_QWORD *)a1 = &SystemSettings::DataModel::CSingletonHelper<enum NotifyType>::`vftable';
  SystemSettings::DataModel::AutoMTAUsageCookie::Release((CO_MTA_USAGE_COOKIE *)(a1 + 152));
  CTSmartObj<void *,CAutoHandle_Policy<void *>>::Release((void **)(a1 + 136));
  DeleteCriticalSection((LPCRITICAL_SECTION)(a1 + 96));
  DeleteCriticalSection((LPCRITICAL_SECTION)(a1 + 48));
  return CTSmartObj<void *,CAutoHandle_Policy<void *>>::Release((void **)(a1 + 16));
}
