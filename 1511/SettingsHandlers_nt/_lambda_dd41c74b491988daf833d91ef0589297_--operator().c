/*
 * XREFs of _lambda_dd41c74b491988daf833d91ef0589297_::operator() @ 0x1802297D0
 * Callers:
 *     ??$_ApplyX@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV12@@?$_Callable_obj@V_lambda_dd41c74b491988daf833d91ef0589297_@@$0A@@std@@QEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@AEBV21@@Z @ 0x180228C54 (--$_ApplyX@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEBV12@@-$_Callable_obj.c)
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x180003BF0 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     __security_check_cookie @ 0x18000DFF0 (__security_check_cookie.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x18008944C (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@$$QEAV10@PEBG@Z @ 0x1801462B8 (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_tra_ea_1801462B8.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@$$QEAV10@AEBV10@@Z @ 0x180228C14 (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_tra_ea_180228C14.c)
 */

// Hidden C++ exception states: #wind=2
_QWORD *__fastcall lambda_dd41c74b491988daf833d91ef0589297_::operator()(__int64 a1, _QWORD *a2, _QWORD *a3)
{
  _QWORD *v5; // rax
  _QWORD *v6; // rax
  _QWORD v8[4]; // [rsp+30h] [rbp-58h] BYREF
  _QWORD v9[4]; // [rsp+50h] [rbp-38h] BYREF

  v5 = (_QWORD *)std::wstring::wstring((__int64)v9);
  v6 = std::operator+<unsigned short>(v8, v5, a3);
  std::operator+<unsigned short>(a2, (__int64)v6, (__int64)L"')");
  std::wstring::_Tidy(v8, 1, 0LL);
  std::wstring::_Tidy(v9, 1, 0LL);
  return a2;
}
