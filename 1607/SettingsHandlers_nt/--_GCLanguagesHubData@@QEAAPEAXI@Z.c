/*
 * XREFs of ??_GCLanguagesHubData@@QEAAPEAXI@Z @ 0x180128538
 * Callers:
 *     ??1?$CAutoMemPtr@VCLanguagesHubData@@@@QEAA@XZ @ 0x1801277E8 (--1-$CAutoMemPtr@VCLanguagesHubData@@@@QEAA@XZ.c)
 *     ?EnumerateInstalledLanguages@CLanguageLogicSingleton@@QEAAJPEAVCCallback@?$CSingletonHelper@AEAU_LanguageSettingNotificationItem@@@DataModel@SystemSettings@@@Z @ 0x180129230 (-EnumerateInstalledLanguages@CLanguageLogicSingleton@@QEAAJPEAVCCallback@-$CSingletonHelper@AEAU.c)
 *     ?RemoveLanguageProfile@CLanguageLogicSingleton@@QEAAJPEBG@Z @ 0x18012B508 (-RemoveLanguageProfile@CLanguageLogicSingleton@@QEAAJPEBG@Z.c)
 * Callees:
 *     ?_Tidy@?$vector@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@IEAAXXZ @ 0x18013082C (-_Tidy@-$vector@$$CBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$allocator@$.c)
 */

CLanguagesHubData *__fastcall CLanguagesHubData::`scalar deleting destructor'(CLanguagesHubData *this)
{
  std::vector<std::wstring const>::_Tidy(this);
  operator delete(this);
  return this;
}
