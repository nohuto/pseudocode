/*
 * XREFs of _lambda_fd85a9d5a02ca8e64cc935e7215b1e82_::operator() @ 0x18017293C
 * Callers:
 *     ??$_Transform@PEAPEAUUDPLexTerm@@V?$back_insert_iterator@V?$vector@VUDPEntry@@V?$allocator@VUDPEntry@@@std@@@std@@@std@@V_lambda_fd85a9d5a02ca8e64cc935e7215b1e82_@@@std@@YA?AV?$back_insert_iterator@V?$vector@VUDPEntry@@V?$allocator@VUDPEntry@@@std@@@std@@@0@PEAPEAUUDPLexTerm@@0V10@V_lambda_fd85a9d5a02ca8e64cc935e7215b1e82_@@@Z @ 0x180171E90 (--$_Transform@PEAPEAUUDPLexTerm@@V-$back_insert_iterator@V-$vector@VUDPEntry@@V-$allocator@VUDPE.c)
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x180011DB4 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     __security_check_cookie @ 0x1800193A0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z @ 0x1800C6918 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x1800D8214 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@$$QEAV12@@Z @ 0x1802743D4 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@$$QEAV12@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall lambda_fd85a9d5a02ca8e64cc935e7215b1e82_::operator()(_QWORD *a1, __int64 a2, unsigned __int16 *a3)
{
  __int64 v6; // rax
  _QWORD v8[4]; // [rsp+40h] [rbp-68h] BYREF
  _QWORD v9[4]; // [rsp+60h] [rbp-48h] BYREF

  *(_QWORD *)(a2 + 24) = 7LL;
  *(_QWORD *)(a2 + 16) = 0LL;
  *(_WORD *)a2 = 0;
  *(_QWORD *)(a2 + 56) = 7LL;
  *(_QWORD *)(a2 + 48) = 0LL;
  *(_WORD *)(a2 + 32) = 0;
  *(_QWORD *)(a2 + 88) = 7LL;
  *(_QWORD *)(a2 + 80) = 0LL;
  *(_WORD *)(a2 + 64) = 0;
  *(_DWORD *)(a2 + 96) = 0;
  *(_DWORD *)(a2 + 100) = -1;
  std::wstring::assign(a2 + 32, (__int64)a3 + a3[1]);
  std::wstring::assign(a2, (__int64)a3 + *a3);
  std::wstring::wstring((__int64)v8, (__int64)a3 + a3[2]);
  v6 = (*(__int64 (__fastcall **)(_QWORD, _QWORD *, _QWORD *))(*(_QWORD *)*a1 + 64LL))(*a1, v9, v8);
  std::wstring::assign(a2 + 64, v6);
  std::wstring::_Tidy(v9, 1, 0LL);
  std::wstring::_Tidy(v8, 1, 0LL);
  *(_DWORD *)(a2 + 96) = *((unsigned __int8 *)a3 + 6);
  *(_DWORD *)(a2 + 100) = *((unsigned __int8 *)a3 + 7);
  return a2;
}
