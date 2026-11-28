/*
 * XREFs of ?ToString@CbsLanguageFeature@@QEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x1802321A0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x180003BF0 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     __security_check_cookie @ 0x18000DFF0 (__security_check_cookie.c)
 *     ?PayloadNameFromType@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4PayloadType@@@Z @ 0x1801283AC (-PayloadNameFromType@@YA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@W4Payloa.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@$$QEAV10@PEBG@Z @ 0x1801462B8 (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_tra_ea_1801462B8.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@$$QEAV10@AEBV10@@Z @ 0x180228C14 (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_tra_ea_180228C14.c)
 */

// Hidden C++ exception states: #wind=2
_QWORD *__fastcall CbsLanguageFeature::ToString(__int64 a1, _QWORD *a2)
{
  __int64 v4; // rax
  _QWORD *v5; // rax
  _QWORD v7[4]; // [rsp+30h] [rbp-58h] BYREF
  _QWORD v8[4]; // [rsp+50h] [rbp-38h] BYREF

  v4 = PayloadNameFromType((__int64)v8, *(_DWORD *)(a1 + 40));
  v5 = std::operator+<unsigned short>(v7, v4, (__int64)L" ");
  std::operator+<unsigned short>(a2, v5, (_QWORD *)(a1 + 8));
  std::wstring::_Tidy(v7, 1, 0LL);
  std::wstring::_Tidy(v8, 1, 0LL);
  return a2;
}
