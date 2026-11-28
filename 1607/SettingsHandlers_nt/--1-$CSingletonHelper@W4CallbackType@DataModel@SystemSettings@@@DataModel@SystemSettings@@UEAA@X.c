/*
 * XREFs of ??1?$CSingletonHelper@W4CallbackType@DataModel@SystemSettings@@@DataModel@SystemSettings@@UEAA@XZ @ 0x1801B3740
 * Callers:
 *     ??1CMeteredSettingSingleton@DataModel@SystemSettings@@UEAA@XZ @ 0x180016F68 (--1CMeteredSettingSingleton@DataModel@SystemSettings@@UEAA@XZ.c)
 *     ??_E?$CSingletonHelper@W4CallbackType@DataModel@SystemSettings@@@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1801B37A0 (--_E-$CSingletonHelper@W4CallbackType@DataModel@SystemSettings@@@DataModel@SystemSettings@@UEAAP.c)
 * Callees:
 *     ?Release@?$CTSmartObj@PEAXV?$CAutoHandle_Policy@PEAX@@@@QEAAXXZ @ 0x180062BF0 (-Release@-$CTSmartObj@PEAXV-$CAutoHandle_Policy@PEAX@@@@QEAAXXZ.c)
 *     ?Release@AutoMTAUsageCookie@DataModel@SystemSettings@@QEAAXXZ @ 0x180062C1C (-Release@AutoMTAUsageCookie@DataModel@SystemSettings@@QEAAXXZ.c)
 */

int __fastcall SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::CallbackType>::~CSingletonHelper<enum SystemSettings::DataModel::CallbackType>(
        __int64 a1)
{
  *(_QWORD *)a1 = &SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::CallbackType>::`vftable';
  SystemSettings::DataModel::AutoMTAUsageCookie::Release((CO_MTA_USAGE_COOKIE *)(a1 + 152));
  CTSmartObj<void *,CAutoHandle_Policy<void *>>::Release((void **)(a1 + 136));
  DeleteCriticalSection((LPCRITICAL_SECTION)(a1 + 96));
  DeleteCriticalSection((LPCRITICAL_SECTION)(a1 + 48));
  return CTSmartObj<void *,CAutoHandle_Policy<void *>>::Release((void **)(a1 + 16));
}
