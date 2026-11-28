/*
 * XREFs of ??1?$CSingletonHelper@_N@DataModel@SystemSettings@@UEAA@XZ @ 0x18000AC8C
 * Callers:
 *     ??1CLocationSyncEnabledSingleton@DataModel@SystemSettings@@UEAA@XZ @ 0x18000AD48 (--1CLocationSyncEnabledSingleton@DataModel@SystemSettings@@UEAA@XZ.c)
 *     _SystemSettings::DataModel::CLocationSyncEnabledSingleton::_CLocationSyncEnabledSingleton_::_1_::dtor$0 @ 0x18000AD8F (_SystemSettings--DataModel--CLocationSyncEnabledSingleton--_CLocationSyncEnabledSingleton_--_1_-.c)
 *     ??1CPrivacyCapabilityMasterStateSingleton@DataModel@SystemSettings@@UEAA@XZ @ 0x18000ADA4 (--1CPrivacyCapabilityMasterStateSingleton@DataModel@SystemSettings@@UEAA@XZ.c)
 *     _SystemSettings::DataModel::CPrivacyCapabilityMasterStateSingleton::_CPrivacyCapabilityMasterStateSingleton_::_1_::dtor$0 @ 0x18000ADFE (_SystemSettings--DataModel--CPrivacyCapabilityMasterStateSingleton--_CPrivacyCapabilityMasterSta.c)
 *     _SystemSettings::DataModel::CLocationSyncEnabledSingleton::CLocationSyncEnabledSingleton_::_1_::dtor$0 @ 0x180017A70 (_SystemSettings--DataModel--CLocationSyncEnabledSingleton--CLocationSyncEnabledSingleton_--_1_--.c)
 *     _SystemSettings::DataModel::CPrivacyCapabilityMasterStateSingleton::CPrivacyCapabilityMasterStateSingleton_::_1_::dtor$0 @ 0x180017A90 (_SystemSettings--DataModel--CPrivacyCapabilityMasterStateSingleton--CPrivacyCapabilityMasterStat.c)
 *     _dynamic_atexit_destructor_for__g_LockScreenBackgroundUpdatingSingleton__ @ 0x180018A90 (_dynamic_atexit_destructor_for__g_LockScreenBackgroundUpdatingSingleton__.c)
 *     ??_G?$CSingletonHelper@_N@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800DDA60 (--_G-$CSingletonHelper@_N@DataModel@SystemSettings@@UEAAPEAXI@Z.c)
 *     ??_GCPrivacyCapabilityMasterStateSingleton@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800DDC60 (--_GCPrivacyCapabilityMasterStateSingleton@DataModel@SystemSettings@@UEAAPEAXI@Z.c)
 *     _SystemSettings::DataModel::CPrivacyCapabilityMasterStateSingleton::_scalar_deleting_destructor__::_1_::dtor$0 @ 0x1800DDCD9 (_SystemSettings--DataModel--CPrivacyCapabilityMasterStateSingleton--_scalar_deleting_destructor_.c)
 *     ??1?$CGetValueAsyncSingletonHandler@V?$RuntimeClass@UIInspectable@@VNil@Details@WRL@Microsoft@@V2345@V2345@V2345@V2345@V2345@V2345@V2345@V2345@@WRL@Microsoft@@_N@DataModel@SystemSettings@@UEAA@XZ @ 0x1800F5B04 (--1-$CGetValueAsyncSingletonHandler@V-$RuntimeClass@UIInspectable@@VNil@Details@WRL@Microsoft@@V.c)
 *     ??_ECLocationSyncEnabledSingleton@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180205EE0 (--_ECLocationSyncEnabledSingleton@DataModel@SystemSettings@@UEAAPEAXI@Z.c)
 *     _SystemSettings::DataModel::CLocationSyncEnabledSingleton::_scalar_deleting_destructor__::_1_::dtor$0 @ 0x180205F46 (_SystemSettings--DataModel--CLocationSyncEnabledSingleton--_scalar_deleting_destructor__--_1_--d.c)
 * Callees:
 *     ?Release@?$CTSmartObj@PEAXV?$CAutoHandle_Policy@PEAX@@@@QEAAXXZ @ 0x18002D854 (-Release@-$CTSmartObj@PEAXV-$CAutoHandle_Policy@PEAX@@@@QEAAXXZ.c)
 *     ?Release@AutoMTAUsageCookie@DataModel@SystemSettings@@QEAAXXZ @ 0x18002DA6C (-Release@AutoMTAUsageCookie@DataModel@SystemSettings@@QEAAXXZ.c)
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
