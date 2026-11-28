/*
 * XREFs of _lambda_06653416beda8471684d9b41c311a961_::operator() @ 0x18007F9D0
 * Callers:
 *     ?Execute@CGetFileActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEBVCScenarioInst@23@PEAVCWideStringStream@23@AEAVEscalationWorkItemState@23@@Z @ 0x18007FAB0 (-Execute@CGetFileActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string@GU-$char_traits@G@std@@V-.c)
 * Callees:
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ?substr@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA?AV12@_K0@Z @ 0x180047140 (-substr@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBA-AV12@_K0@Z.c)
 *     ??$_Traits_rfind_ch@U?$char_traits@G@std@@_K@std@@YA_KQEBG_K1G@Z @ 0x18005BB48 (--$_Traits_rfind_ch@U-$char_traits@G@std@@_K@std@@YA_KQEBG_K1G@Z.c)
 *     ?CopyFiles@FileSystem@Utils@Diagnostics@Microsoft@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAV56@1PEAVCWideStringStream@34@_N@Z @ 0x18005D044 (-CopyFiles@FileSystem@Utils@Diagnostics@Microsoft@@SAJAEBV-$basic_string@GU-$char_traits@G@std@@.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005D828 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall lambda_06653416beda8471684d9b41c311a961_::operator()(__int64 a1, _QWORD *a2, __int64 a3)
{
  char v3; // si
  _WORD *v6; // rcx
  __int64 v7; // rax
  unsigned int v8; // ebx
  _QWORD v10[4]; // [rsp+38h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v3 = a3;
  if ( a2[3] < 8uLL )
    v6 = a2;
  else
    v6 = (_WORD *)*a2;
  v7 = std::_Traits_rfind_ch<std::char_traits<unsigned short>,unsigned __int64>(v6, a2[2], a3, 92);
  if ( v7 == -1 )
  {
    v8 = -2147467259;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x5E,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getfileaction.cpp",
      (const char *)0x80004005LL);
  }
  else
  {
    std::wstring::substr(a2, v10, 0LL, v7 + 1);
    v8 = Microsoft::Diagnostics::Utils::FileSystem::CopyFiles(
           (const WCHAR *)a2,
           (__int64)v10,
           *(_QWORD *)a1,
           **(Microsoft::Diagnostics::CWideStringStream ***)(a1 + 8),
           v3);
    std::wstring::_Tidy_deallocate_only((__int64)v10);
  }
  return v8;
}
