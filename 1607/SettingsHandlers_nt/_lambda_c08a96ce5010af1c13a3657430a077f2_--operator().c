/*
 * XREFs of _lambda_c08a96ce5010af1c13a3657430a077f2_::operator() @ 0x180172A9C
 * Callers:
 *     ??$_Transform@PEAPEAVUDPEntry@@V?$back_insert_iterator@V?$vector@VUDPEntry@@V?$allocator@VUDPEntry@@@std@@@std@@@std@@V_lambda_c08a96ce5010af1c13a3657430a077f2_@@@std@@YA?AV?$back_insert_iterator@V?$vector@VUDPEntry@@V?$allocator@VUDPEntry@@@std@@@std@@@0@PEAPEAVUDPEntry@@0V10@V_lambda_c08a96ce5010af1c13a3657430a077f2_@@@Z @ 0x180171F40 (--$_Transform@PEAPEAVUDPEntry@@V-$back_insert_iterator@V-$vector@VUDPEntry@@V-$allocator@VUDPEnt.c)
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x180011DB4 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     __security_check_cookie @ 0x1800193A0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x1800BB0E4 (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@$$QEAV12@@Z @ 0x1802743D4 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@$$QEAV12@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall lambda_c08a96ce5010af1c13a3657430a077f2_::operator()(_QWORD *a1, __int64 a2, __int64 a3)
{
  __int64 v6; // rax
  _QWORD v8[4]; // [rsp+40h] [rbp-48h] BYREF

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
  std::wstring::operator=(a2 + 32, a3 + 32);
  std::wstring::operator=(a2, a3);
  v6 = (*(__int64 (__fastcall **)(_QWORD, _QWORD *, __int64))(*(_QWORD *)*a1 + 64LL))(*a1, v8, a3 + 64);
  std::wstring::assign(a2 + 64, v6);
  std::wstring::_Tidy(v8, 1, 0LL);
  *(_DWORD *)(a2 + 96) = *(_DWORD *)(a3 + 96);
  *(_DWORD *)(a2 + 100) = *(_DWORD *)(a3 + 100);
  return a2;
}
