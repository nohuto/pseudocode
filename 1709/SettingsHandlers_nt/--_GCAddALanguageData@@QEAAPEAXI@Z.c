/*
 * XREFs of ??_GCAddALanguageData@@QEAAPEAXI@Z @ 0x1800BA114
 * Callers:
 *     ??1CLanguageLogicSingleton@@UEAA@XZ @ 0x1800144B8 (--1CLanguageLogicSingleton@@UEAA@XZ.c)
 *     ??1?$unique_ptr@VCAddALanguageData@@U?$default_delete@VCAddALanguageData@@@std@@@std@@QEAA@XZ @ 0x1800205C0 (--1-$unique_ptr@VCAddALanguageData@@U-$default_delete@VCAddALanguageData@@@std@@@std@@QEAA@XZ.c)
 *     ??1?$CAutoMemPtr@VCAddALanguageData@@@@QEAA@XZ @ 0x180121A68 (--1-$CAutoMemPtr@VCAddALanguageData@@@@QEAA@XZ.c)
 *     ?OnSingletonDeinit@CLanguageLogicSingleton@@MEAAXXZ @ 0x1801241C0 (-OnSingletonDeinit@CLanguageLogicSingleton@@MEAAXXZ.c)
 *     ?CreateInstance@CAddALanguageData@@SAJPEAPEAV1@@Z @ 0x1801FF15C (-CreateInstance@CAddALanguageData@@SAJPEAPEAV1@@Z.c)
 * Callees:
 *     ?_Tidy@?$vector@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@IEAAXXZ @ 0x180067E40 (-_Tidy@-$vector@$$CBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$allocator@$.c)
 */

CAddALanguageData *__fastcall CAddALanguageData::`scalar deleting destructor'(CAddALanguageData *this)
{
  std::vector<std::wstring const>::_Tidy((__int64)this + 1064);
  std::vector<std::wstring const>::_Tidy((__int64)this + 1040);
  operator delete(this);
  return this;
}
