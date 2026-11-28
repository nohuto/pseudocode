/*
 * XREFs of ??1?$CSingletonHelper@UMbnEventData@DataModel@SystemSettings@@@DataModel@SystemSettings@@UEAA@XZ @ 0x1800B4D88
 * Callers:
 *     ??1CMbnEventListener@DataModel@SystemSettings@@UEAA@XZ @ 0x180016F34 (--1CMbnEventListener@DataModel@SystemSettings@@UEAA@XZ.c)
 *     ??_E?$CSingletonHelper@UMbnEventData@DataModel@SystemSettings@@@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800B4F00 (--_E-$CSingletonHelper@UMbnEventData@DataModel@SystemSettings@@@DataModel@SystemSettings@@UEAAPE.c)
 *     ??_ECMbnEventListener@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800B4F80 (--_ECMbnEventListener@DataModel@SystemSettings@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?Release@?$CTSmartObj@PEAXV?$CAutoHandle_Policy@PEAX@@@@QEAAXXZ @ 0x180062BF0 (-Release@-$CTSmartObj@PEAXV-$CAutoHandle_Policy@PEAX@@@@QEAAXXZ.c)
 *     ?Release@AutoMTAUsageCookie@DataModel@SystemSettings@@QEAAXXZ @ 0x180062C1C (-Release@AutoMTAUsageCookie@DataModel@SystemSettings@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=5
int __fastcall SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::MbnEventData>::~CSingletonHelper<SystemSettings::DataModel::MbnEventData>(
        __int64 a1)
{
  *(_QWORD *)a1 = &SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::MbnEventData>::`vftable';
  SystemSettings::DataModel::AutoMTAUsageCookie::Release((CO_MTA_USAGE_COOKIE *)(a1 + 152));
  CTSmartObj<void *,CAutoHandle_Policy<void *>>::Release((void **)(a1 + 136));
  DeleteCriticalSection((LPCRITICAL_SECTION)(a1 + 96));
  DeleteCriticalSection((LPCRITICAL_SECTION)(a1 + 48));
  return CTSmartObj<void *,CAutoHandle_Policy<void *>>::Release((void **)(a1 + 16));
}
