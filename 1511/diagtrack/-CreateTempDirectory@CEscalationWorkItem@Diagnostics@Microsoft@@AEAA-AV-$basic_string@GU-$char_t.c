/*
 * XREFs of ?CreateTempDirectory@CEscalationWorkItem@Diagnostics@Microsoft@@AEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x1800CDF54
 * Callers:
 *     ?ExecuteImpl@CEscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEBU_GUID@@AEBV?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@std@@@Z @ 0x1800CE074 (-ExecuteImpl@CEscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEBU_GUID@@AEBV-$shared_ptr@VIScena.c)
 * Callees:
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z @ 0x1800365C4 (-append@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z.c)
 *     ?StringFromGUID@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBU_GUID@@_N@Z @ 0x180045530 (-StringFromGUID@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@GU-$char_traits@G@std@@V-$alloc.c)
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z @ 0x18004E200 (-append@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18004EAB0 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ?RecursivelyDeleteDirectory@Utils@Diagnostics@Microsoft@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180088D10 (-RecursivelyDeleteDirectory@Utils@Diagnostics@Microsoft@@SAJAEBV-$basic_string@GU-$char_traits@G.c)
 *     __security_check_cookie @ 0x180089D40 (__security_check_cookie.c)
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800B8664 (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?GetTemporaryPath@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x1800CF590 (-GetTemporaryPath@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@GU-$char_traits@G@std@@V-$all.c)
 *     ?PrependLongPathUnicodePrefix@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800CF65C (-PrependLongPathUnicodePrefix@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@GU-$char_traits.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::CEscalationWorkItem::CreateTempDirectory(__int64 a1, __int64 a2)
{
  _QWORD *v4; // rax
  const WCHAR *v5; // rcx
  const char *v6; // r9
  void *Src[4]; // [rsp+38h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  Microsoft::Diagnostics::Utils::GetTemporaryPath((LPWSTR)a2);
  std::wstring::append((void *)a2, L"DiagTrack_");
  v4 = Microsoft::Diagnostics::Utils::StringFromGUID(Src, (unsigned __int8 *)(a1 + 8), 1);
  std::wstring::append((_QWORD *)a2, v4, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
  std::wstring::_Tidy(Src, 1, 0LL);
  Microsoft::Diagnostics::Utils::PrependLongPathUnicodePrefix((void *)a2);
  Microsoft::Diagnostics::Utils::RecursivelyDeleteDirectory((WCHAR *)a2);
  if ( *(_QWORD *)(a2 + 24) < 8uLL )
    v5 = (const WCHAR *)a2;
  else
    v5 = *(const WCHAR **)a2;
  if ( !CreateDirectoryW(v5, 0LL) )
  {
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x180,
      (__int64)"base\\diagnosis\\diagtrack\\engine\\escalationworkitem.cpp",
      v6);
    __debugbreak();
  }
  return a2;
}
