/*
 * XREFs of ??1?$CSingletonHelper@AEAU_LanguageSettingNotificationItem@@@DataModel@SystemSettings@@UEAA@XZ @ 0x180127818
 * Callers:
 *     ??1CLanguageLogicSingleton@@UEAA@XZ @ 0x180016550 (--1CLanguageLogicSingleton@@UEAA@XZ.c)
 *     _CLanguageLogicSingleton::_CLanguageLogicSingleton_::_1_::dtor$0 @ 0x180016640 (_CLanguageLogicSingleton--_CLanguageLogicSingleton_--_1_--dtor$0.c)
 *     ??_G?$CSingletonHelper@AEAU_LanguageSettingNotificationItem@@@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180128290 (--_G-$CSingletonHelper@AEAU_LanguageSettingNotificationItem@@@DataModel@SystemSettings@@UEAAPEAX.c)
 * Callees:
 *     ?Release@?$CTSmartObj@PEAXV?$CAutoHandle_Policy@PEAX@@@@QEAAXXZ @ 0x180062BF0 (-Release@-$CTSmartObj@PEAXV-$CAutoHandle_Policy@PEAX@@@@QEAAXXZ.c)
 *     ?Release@AutoMTAUsageCookie@DataModel@SystemSettings@@QEAAXXZ @ 0x180062C1C (-Release@AutoMTAUsageCookie@DataModel@SystemSettings@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=5
int __fastcall SystemSettings::DataModel::CSingletonHelper<_LanguageSettingNotificationItem &>::~CSingletonHelper<_LanguageSettingNotificationItem &>(
        __int64 a1)
{
  *(_QWORD *)a1 = &SystemSettings::DataModel::CSingletonHelper<_LanguageSettingNotificationItem &>::`vftable';
  SystemSettings::DataModel::AutoMTAUsageCookie::Release((CO_MTA_USAGE_COOKIE *)(a1 + 152));
  CTSmartObj<void *,CAutoHandle_Policy<void *>>::Release((void **)(a1 + 136));
  DeleteCriticalSection((LPCRITICAL_SECTION)(a1 + 96));
  DeleteCriticalSection((LPCRITICAL_SECTION)(a1 + 48));
  return CTSmartObj<void *,CAutoHandle_Policy<void *>>::Release((void **)(a1 + 16));
}
