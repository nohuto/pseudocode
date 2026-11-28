/*
 * XREFs of ?GetLanguageFromUserLanguageList@CLanguagesHubData@@QEAAJHPEAULANGITEMTYPE@@@Z @ 0x1801FE0B8
 * Callers:
 *     ?GetSettingsCollection@CKeyboardInstalledProfilesCollectionSetting@DataModel@SystemSettings@@MEAAJXZ @ 0x1800BAE10 (-GetSettingsCollection@CKeyboardInstalledProfilesCollectionSetting@DataModel@SystemSettings@@MEA.c)
 *     ?EnumerateInstalledLanguages@CLanguageLogicSingleton@@QEAAJPEAVCCallback@?$CSingletonHelper@AEAU_LanguageSettingNotificationItem@@@DataModel@SystemSettings@@@Z @ 0x180122EB4 (-EnumerateInstalledLanguages@CLanguageLogicSingleton@@QEAAJPEAVCCallback@-$CSingletonHelper@AEAU.c)
 *     ?RemoveLanguageProfile@CLanguageLogicSingleton@@QEAAJPEBG@Z @ 0x1801247EC (-RemoveLanguageProfile@CLanguageLogicSingleton@@QEAAJPEBG@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CLanguagesHubData::GetLanguageFromUserLanguageList(
        CLanguagesHubData *this,
        int a2,
        struct LANGITEMTYPE *a3)
{
  __int64 v3; // rax

  v3 = *(_QWORD *)this + 32LL * a2;
  if ( *(_QWORD *)(v3 + 24) >= 8uLL )
    v3 = *(_QWORD *)v3;
  return GetLanguageProperties((const unsigned __int16 *)v3, a3);
}
