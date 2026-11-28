/*
 * XREFs of ??1?$CSingletonHelper@UListenerCallbackEventData@DataModel@SystemSettings@@@DataModel@SystemSettings@@UEAA@XZ @ 0x1800ADEF4
 * Callers:
 *     ??1CConnectionWcmListener@DataModel@SystemSettings@@UEAA@XZ @ 0x1800163D8 (--1CConnectionWcmListener@DataModel@SystemSettings@@UEAA@XZ.c)
 *     _SystemSettings::DataModel::CConnectionWcmListener::_CConnectionWcmListener_::_1_::dtor$0 @ 0x180016430 (_SystemSettings--DataModel--CConnectionWcmListener--_CConnectionWcmListener_--_1_--dtor$0.c)
 *     ??_G?$CSingletonHelper@UListenerCallbackEventData@DataModel@SystemSettings@@@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800ADFB0 (--_G-$CSingletonHelper@UListenerCallbackEventData@DataModel@SystemSettings@@@DataModel@SystemSet.c)
 *     ??_GCConnectionWcmListener@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800ADFF0 (--_GCConnectionWcmListener@DataModel@SystemSettings@@UEAAPEAXI@Z.c)
 *     _SystemSettings::DataModel::CConnectionWcmListener::_scalar_deleting_destructor__::_1_::dtor$0 @ 0x1800AE067 (_SystemSettings--DataModel--CConnectionWcmListener--_scalar_deleting_destructor__--_1_--dtor$0.c)
 * Callees:
 *     ?Release@?$CTSmartObj@PEAXV?$CAutoHandle_Policy@PEAX@@@@QEAAXXZ @ 0x180062BF0 (-Release@-$CTSmartObj@PEAXV-$CAutoHandle_Policy@PEAX@@@@QEAAXXZ.c)
 *     ?Release@AutoMTAUsageCookie@DataModel@SystemSettings@@QEAAXXZ @ 0x180062C1C (-Release@AutoMTAUsageCookie@DataModel@SystemSettings@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=5
int __fastcall SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::ListenerCallbackEventData>::~CSingletonHelper<SystemSettings::DataModel::ListenerCallbackEventData>(
        __int64 a1)
{
  *(_QWORD *)a1 = &SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::ListenerCallbackEventData>::`vftable';
  SystemSettings::DataModel::AutoMTAUsageCookie::Release((CO_MTA_USAGE_COOKIE *)(a1 + 152));
  CTSmartObj<void *,CAutoHandle_Policy<void *>>::Release((void **)(a1 + 136));
  DeleteCriticalSection((LPCRITICAL_SECTION)(a1 + 96));
  DeleteCriticalSection((LPCRITICAL_SECTION)(a1 + 48));
  return CTSmartObj<void *,CAutoHandle_Policy<void *>>::Release((void **)(a1 + 16));
}
