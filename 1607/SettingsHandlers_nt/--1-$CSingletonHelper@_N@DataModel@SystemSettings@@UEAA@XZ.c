/*
 * XREFs of ??1?$CSingletonHelper@_N@DataModel@SystemSettings@@UEAA@XZ @ 0x180015EE0
 * Callers:
 *     ??1CLocationSyncEnabledSingleton@DataModel@SystemSettings@@UEAA@XZ @ 0x180015F9C (--1CLocationSyncEnabledSingleton@DataModel@SystemSettings@@UEAA@XZ.c)
 *     _SystemSettings::DataModel::CLocationSyncEnabledSingleton::_CLocationSyncEnabledSingleton_::_1_::dtor$0 @ 0x180015FE3 (_SystemSettings--DataModel--CLocationSyncEnabledSingleton--_CLocationSyncEnabledSingleton_--_1_-.c)
 *     ??1CPrivacyCapabilityMasterStateSingleton@DataModel@SystemSettings@@UEAA@XZ @ 0x180015FF8 (--1CPrivacyCapabilityMasterStateSingleton@DataModel@SystemSettings@@UEAA@XZ.c)
 *     _SystemSettings::DataModel::CPrivacyCapabilityMasterStateSingleton::_CPrivacyCapabilityMasterStateSingleton_::_1_::dtor$0 @ 0x180016052 (_SystemSettings--DataModel--CPrivacyCapabilityMasterStateSingleton--_CPrivacyCapabilityMasterSta.c)
 *     _SystemSettings::DataModel::CLocationSyncEnabledSingleton::CLocationSyncEnabledSingleton_::_1_::dtor$0 @ 0x180045D67 (_SystemSettings--DataModel--CLocationSyncEnabledSingleton--CLocationSyncEnabledSingleton_--_1_--.c)
 *     _SystemSettings::DataModel::CPrivacyCapabilityMasterStateSingleton::CPrivacyCapabilityMasterStateSingleton_::_1_::dtor$0 @ 0x180045D80 (_SystemSettings--DataModel--CPrivacyCapabilityMasterStateSingleton--CPrivacyCapabilityMasterStat.c)
 *     _dynamic_atexit_destructor_for__g_LockScreenBackgroundUpdatingSingleton__ @ 0x180047A10 (_dynamic_atexit_destructor_for__g_LockScreenBackgroundUpdatingSingleton__.c)
 *     ??_G?$CSingletonHelper@_N@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800E33F0 (--_G-$CSingletonHelper@_N@DataModel@SystemSettings@@UEAAPEAXI@Z.c)
 *     ??_GCPrivacyCapabilityMasterStateSingleton@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800E35F0 (--_GCPrivacyCapabilityMasterStateSingleton@DataModel@SystemSettings@@UEAAPEAXI@Z.c)
 *     _SystemSettings::DataModel::CPrivacyCapabilityMasterStateSingleton::_scalar_deleting_destructor__::_1_::dtor$0 @ 0x1800E3669 (_SystemSettings--DataModel--CPrivacyCapabilityMasterStateSingleton--_scalar_deleting_destructor_.c)
 *     ??1?$CGetValueAsyncSingletonHandler@V?$RuntimeClass@UIInspectable@@VNil@Details@WRL@Microsoft@@V2345@V2345@V2345@V2345@V2345@V2345@V2345@V2345@@WRL@Microsoft@@_N@DataModel@SystemSettings@@UEAA@XZ @ 0x1800FCFA0 (--1-$CGetValueAsyncSingletonHandler@V-$RuntimeClass@UIInspectable@@VNil@Details@WRL_ea_1800FCFA0.c)
 *     ??_ECLocationSyncEnabledSingleton@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x18023B470 (--_ECLocationSyncEnabledSingleton@DataModel@SystemSettings@@UEAAPEAXI@Z.c)
 *     _SystemSettings::DataModel::CLocationSyncEnabledSingleton::_scalar_deleting_destructor__::_1_::dtor$0 @ 0x18023B4D6 (_SystemSettings--DataModel--CLocationSyncEnabledSingleton--_scalar_deleting_destructor__--_1_--d.c)
 * Callees:
 *     ?Release@?$CTSmartObj@PEAXV?$CAutoHandle_Policy@PEAX@@@@QEAAXXZ @ 0x180062BF0 (-Release@-$CTSmartObj@PEAXV-$CAutoHandle_Policy@PEAX@@@@QEAAXXZ.c)
 *     ?Release@AutoMTAUsageCookie@DataModel@SystemSettings@@QEAAXXZ @ 0x180062C1C (-Release@AutoMTAUsageCookie@DataModel@SystemSettings@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall SystemSettings::DataModel::CSingletonHelper<bool>::~CSingletonHelper<bool>(__int64 a1)
{
  *(_QWORD *)a1 = &SystemSettings::DataModel::CSingletonHelper<bool>::`vftable';
  SystemSettings::DataModel::AutoMTAUsageCookie::Release((SystemSettings::DataModel::AutoMTAUsageCookie *)(a1 + 152));
  CTSmartObj<void *,CAutoHandle_Policy<void *>>::Release(a1 + 136);
  DeleteCriticalSection((LPCRITICAL_SECTION)(a1 + 96));
  DeleteCriticalSection((LPCRITICAL_SECTION)(a1 + 48));
  return CTSmartObj<void *,CAutoHandle_Policy<void *>>::Release(a1 + 16);
}
