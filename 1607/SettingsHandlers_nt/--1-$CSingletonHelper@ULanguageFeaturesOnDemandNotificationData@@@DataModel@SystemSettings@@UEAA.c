/*
 * XREFs of ??1?$CSingletonHelper@ULanguageFeaturesOnDemandNotificationData@@@DataModel@SystemSettings@@UEAA@XZ @ 0x180134004
 * Callers:
 *     ??1CLanguageFeaturesOnDemandSingleton@@UEAA@XZ @ 0x180016378 (--1CLanguageFeaturesOnDemandSingleton@@UEAA@XZ.c)
 *     _CLanguageFeaturesOnDemandSingleton::_CLanguageFeaturesOnDemandSingleton_::_1_::dtor$0 @ 0x1800163B2 (_CLanguageFeaturesOnDemandSingleton--_CLanguageFeaturesOnDemandSingleton_--_1_--dtor$0.c)
 *     _CLanguageFeaturesOnDemandSingleton::CLanguageFeaturesOnDemandSingleton_::_1_::dtor$0 @ 0x180045DCA (_CLanguageFeaturesOnDemandSingleton--CLanguageFeaturesOnDemandSingleton_--_1_--dtor$0.c)
 *     ??_G?$CSingletonHelper@ULanguageFeaturesOnDemandNotificationData@@@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180134440 (--_G-$CSingletonHelper@ULanguageFeaturesOnDemandNotificationData@@@DataModel@SystemSettings@@UEA.c)
 * Callees:
 *     ?Release@?$CTSmartObj@PEAXV?$CAutoHandle_Policy@PEAX@@@@QEAAXXZ @ 0x180062BF0 (-Release@-$CTSmartObj@PEAXV-$CAutoHandle_Policy@PEAX@@@@QEAAXXZ.c)
 *     ?Release@AutoMTAUsageCookie@DataModel@SystemSettings@@QEAAXXZ @ 0x180062C1C (-Release@AutoMTAUsageCookie@DataModel@SystemSettings@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=5
int __fastcall SystemSettings::DataModel::CSingletonHelper<LanguageFeaturesOnDemandNotificationData>::~CSingletonHelper<LanguageFeaturesOnDemandNotificationData>(
        __int64 a1)
{
  *(_QWORD *)a1 = &SystemSettings::DataModel::CSingletonHelper<LanguageFeaturesOnDemandNotificationData>::`vftable';
  SystemSettings::DataModel::AutoMTAUsageCookie::Release((CO_MTA_USAGE_COOKIE *)(a1 + 152));
  CTSmartObj<void *,CAutoHandle_Policy<void *>>::Release((void **)(a1 + 136));
  DeleteCriticalSection((LPCRITICAL_SECTION)(a1 + 96));
  DeleteCriticalSection((LPCRITICAL_SECTION)(a1 + 48));
  return CTSmartObj<void *,CAutoHandle_Policy<void *>>::Release((void **)(a1 + 16));
}
