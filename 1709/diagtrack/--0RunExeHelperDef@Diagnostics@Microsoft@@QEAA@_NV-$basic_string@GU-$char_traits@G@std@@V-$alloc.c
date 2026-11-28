/*
 * XREFs of ??0RunExeHelperDef@Diagnostics@Microsoft@@QEAA@_NV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1801A3BEC
 * Callers:
 *     ??$make_unique@VRunExeWithArgsActionDef@Diagnostics@Microsoft@@AEA_NX@std@@YA?AV?$unique_ptr@VRunExeWithArgsActionDef@Diagnostics@Microsoft@@U?$default_delete@VRunExeWithArgsActionDef@Diagnostics@Microsoft@@@std@@@0@AEA_N@Z @ 0x1800E6B0C (--$make_unique@VRunExeWithArgsActionDef@Diagnostics@Microsoft@@AEA_NX@std@@YA-AV-$unique_ptr@VRu.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003710 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x180029F14 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::RunExeHelperDef::RunExeHelperDef(__int64 a1, char a2, __int64 a3)
{
  *(_QWORD *)a1 = &Microsoft::Diagnostics::IActionDef::`vftable';
  *(_BYTE *)(a1 + 8) = a2;
  *(_DWORD *)(a1 + 12) = 128;
  *(GUID *)(a1 + 16) = GUID_NULL;
  *(_QWORD *)(a1 + 48) = 0LL;
  *(_QWORD *)(a1 + 56) = 7LL;
  *(_WORD *)(a1 + 32) = 0;
  *(_BYTE *)(a1 + 64) = 0;
  *(_QWORD *)a1 = &Microsoft::Diagnostics::RunExeHelperDef::`vftable';
  std::wstring::wstring(a1 + 72);
  *(_QWORD *)(a1 + 104) = 600000LL;
  std::wstring::_Tidy_deallocate(a3);
  return a1;
}
