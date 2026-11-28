/*
 * XREFs of ?ToString@CbsLanguageFeature@@QEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x1802469C0
 * Callers:
 *     <none>
 * Callees:
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@$$QEAV10@PEBG@Z @ 0x180010268 (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_traits@G@std@@V-.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x1800104E4 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     __security_check_cookie @ 0x18001B5E0 (__security_check_cookie.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@$$QEAV10@AEBV10@@Z @ 0x180057890 (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_tra_ea_180057890.c)
 *     ?PayloadNameFromType@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4PayloadType@@@Z @ 0x18011A918 (-PayloadNameFromType@@YA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@W4Payloa.c)
 */

// Hidden C++ exception states: #wind=2
_QWORD *__fastcall CbsLanguageFeature::ToString(__int64 a1, _QWORD *a2)
{
  void **v4; // rax
  __int64 v5; // rax
  void *v7[4]; // [rsp+30h] [rbp-58h] BYREF
  void *v8[4]; // [rsp+50h] [rbp-38h] BYREF

  v4 = PayloadNameFromType(v8, *(_DWORD *)(a1 + 40));
  v5 = std::operator+<unsigned short>((__int64)v7, (__int64)v4, L" ");
  std::operator+<unsigned short>(a2, v5, a1 + 8);
  std::wstring::_Tidy(v7, 1, 0LL);
  std::wstring::_Tidy(v8, 1, 0LL);
  return a2;
}
