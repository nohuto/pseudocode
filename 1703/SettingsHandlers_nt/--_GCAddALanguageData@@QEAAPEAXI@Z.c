/*
 * XREFs of ??_GCAddALanguageData@@QEAAPEAXI@Z @ 0x180110010
 * Callers:
 *     ??1CLanguageLogicSingleton@@UEAA@XZ @ 0x180019F34 (--1CLanguageLogicSingleton@@UEAA@XZ.c)
 *     ??1?$CAutoMemPtr@VCAddALanguageData@@@@QEAA@XZ @ 0x18010F7AC (--1-$CAutoMemPtr@VCAddALanguageData@@@@QEAA@XZ.c)
 *     ?OnSingletonDeinit@CLanguageLogicSingleton@@MEAAXXZ @ 0x180111D40 (-OnSingletonDeinit@CLanguageLogicSingleton@@MEAAXXZ.c)
 *     ?CreateInstance@CAddALanguageData@@SAJPEAPEAV1@@Z @ 0x180241CBC (-CreateInstance@CAddALanguageData@@SAJPEAPEAV1@@Z.c)
 * Callees:
 *     ?_Tidy@?$vector@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@IEAAXXZ @ 0x1800FCE7C (-_Tidy@-$vector@$$CBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$allocator@$.c)
 */

CAddALanguageData *__fastcall CAddALanguageData::`scalar deleting destructor'(CAddALanguageData *this)
{
  std::vector<std::wstring const>::_Tidy((__int64)this + 1064);
  std::vector<std::wstring const>::_Tidy((__int64)this + 1040);
  operator delete(this);
  return this;
}
