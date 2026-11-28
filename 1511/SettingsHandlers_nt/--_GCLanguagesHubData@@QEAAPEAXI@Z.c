/*
 * XREFs of ??_GCLanguagesHubData@@QEAAPEAXI@Z @ 0x18011B888
 * Callers:
 *     ??1?$CAutoMemPtr@VCLanguagesHubData@@@@QEAA@XZ @ 0x18011AB1C (--1-$CAutoMemPtr@VCLanguagesHubData@@@@QEAA@XZ.c)
 *     ?EnumerateInstalledLanguages@CLanguageLogicSingleton@@QEAAJPEAVCCallback@?$CSingletonHelper@AEAU_LanguageSettingNotificationItem@@@DataModel@SystemSettings@@@Z @ 0x18011C440 (-EnumerateInstalledLanguages@CLanguageLogicSingleton@@QEAAJPEAVCCallback@-$CSingletonHelper@AEAU.c)
 *     ?RemoveLanguageProfile@CLanguageLogicSingleton@@QEAAJPEBG@Z @ 0x18011E7B8 (-RemoveLanguageProfile@CLanguageLogicSingleton@@QEAAJPEBG@Z.c)
 * Callees:
 *     ?_Tidy@?$vector@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@IEAAXXZ @ 0x1801753F0 (-_Tidy@-$vector@$$CBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$allocator@$.c)
 */

CLanguagesHubData *__fastcall CLanguagesHubData::`scalar deleting destructor'(CLanguagesHubData *this)
{
  std::vector<std::wstring const>::_Tidy(this);
  operator delete(this);
  return this;
}
