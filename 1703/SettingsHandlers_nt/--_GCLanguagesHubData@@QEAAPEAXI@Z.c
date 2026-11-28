/*
 * XREFs of ??_GCLanguagesHubData@@QEAAPEAXI@Z @ 0x1801100A0
 * Callers:
 *     ??1?$CAutoMemPtr@VCLanguagesHubData@@@@QEAA@XZ @ 0x18010F818 (--1-$CAutoMemPtr@VCLanguagesHubData@@@@QEAA@XZ.c)
 *     ?EnumerateInstalledLanguages@CLanguageLogicSingleton@@QEAAJPEAVCCallback@?$CSingletonHelper@AEAU_LanguageSettingNotificationItem@@@DataModel@SystemSettings@@@Z @ 0x180110990 (-EnumerateInstalledLanguages@CLanguageLogicSingleton@@QEAAJPEAVCCallback@-$CSingletonHelper@AEAU.c)
 *     ?RemoveLanguageProfile@CLanguageLogicSingleton@@QEAAJPEBG@Z @ 0x180112444 (-RemoveLanguageProfile@CLanguageLogicSingleton@@QEAAJPEBG@Z.c)
 * Callees:
 *     ?_Tidy@?$vector@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@IEAAXXZ @ 0x1800FCE7C (-_Tidy@-$vector@$$CBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$allocator@$.c)
 */

CLanguagesHubData *__fastcall CLanguagesHubData::`scalar deleting destructor'(CLanguagesHubData *this)
{
  std::vector<std::wstring const>::_Tidy((__int64)this);
  operator delete(this);
  return this;
}
