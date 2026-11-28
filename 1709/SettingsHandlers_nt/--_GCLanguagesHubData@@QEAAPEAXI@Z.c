/*
 * XREFs of ??_GCLanguagesHubData@@QEAAPEAXI@Z @ 0x1800BA20C
 * Callers:
 *     ??1?$unique_ptr@VCLanguagesHubData@@U?$default_delete@VCLanguagesHubData@@@std@@@std@@QEAA@XZ @ 0x1800B9EC4 (--1-$unique_ptr@VCLanguagesHubData@@U-$default_delete@VCLanguagesHubData@@@std@@@std@@QEAA@XZ.c)
 *     ??1?$CAutoMemPtr@VCLanguagesHubData@@@@QEAA@XZ @ 0x180121AF4 (--1-$CAutoMemPtr@VCLanguagesHubData@@@@QEAA@XZ.c)
 *     ?EnumerateInstalledLanguages@CLanguageLogicSingleton@@QEAAJPEAVCCallback@?$CSingletonHelper@AEAU_LanguageSettingNotificationItem@@@DataModel@SystemSettings@@@Z @ 0x180122EB4 (-EnumerateInstalledLanguages@CLanguageLogicSingleton@@QEAAJPEAVCCallback@-$CSingletonHelper@AEAU.c)
 *     ?RemoveLanguageProfile@CLanguageLogicSingleton@@QEAAJPEBG@Z @ 0x1801247EC (-RemoveLanguageProfile@CLanguageLogicSingleton@@QEAAJPEBG@Z.c)
 * Callees:
 *     ?_Tidy@?$vector@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@IEAAXXZ @ 0x180067E40 (-_Tidy@-$vector@$$CBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$allocator@$.c)
 */

CLanguagesHubData *__fastcall CLanguagesHubData::`scalar deleting destructor'(CLanguagesHubData *this)
{
  std::vector<std::wstring const>::_Tidy((__int64)this);
  operator delete(this);
  return this;
}
