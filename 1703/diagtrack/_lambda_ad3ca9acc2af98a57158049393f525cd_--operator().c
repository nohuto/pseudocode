/*
 * XREFs of _lambda_ad3ca9acc2af98a57158049393f525cd_::operator() @ 0x18007B7D0
 * Callers:
 *     ?ValidatePathStartsWith@FileSystem@Utils@Diagnostics@Microsoft@@SA_NAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0@Z @ 0x18007CC40 (-ValidatePathStartsWith@FileSystem@Utils@Diagnostics@Microsoft@@SA_NAEAV-$basic_string@GU-$char_.c)
 * Callees:
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@_KG@Z @ 0x180046D64 (-append@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@_KG@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@_KG@Z @ 0x180046E40 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@_KG@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x180047218 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006E034 (-_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall lambda_ad3ca9acc2af98a57158049393f525cd_::operator()(__int64 a1, __int64 a2, const void **a3)
{
  const void **v5; // rax
  WCHAR *v6; // rcx
  HRESULT v7; // eax
  const wchar_t *v8; // rcx
  size_t v9; // rax
  _WORD *v10; // rcx
  const void *v12[4]; // [rsp+38h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  std::wstring::wstring((const void **)a2, 0x8000uLL, 0);
  v5 = std::wstring::wstring(v12, a3);
  if ( (unsigned __int64)v5[3] >= 8 )
    v5 = (const void **)*v5;
  if ( *(_QWORD *)(a2 + 24) < 8uLL )
    v6 = (WCHAR *)a2;
  else
    v6 = *(WCHAR **)a2;
  v7 = PathCchCanonicalizeEx(v6, *(_QWORD *)(a2 + 16), (PCWSTR)v5, 0x10u);
  if ( v7 < 0 )
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      794LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\FileSystemUtils.h",
      (const char *)(unsigned int)v7);
  std::wstring::_Tidy_deallocate_only((__int64)v12);
  if ( *(_QWORD *)(a2 + 24) < 8uLL )
    v8 = (const wchar_t *)a2;
  else
    v8 = *(const wchar_t **)a2;
  v9 = wcsnlen(v8, *(_QWORD *)(a2 + 16));
  if ( v9 > *(_QWORD *)(a2 + 16) )
  {
    std::wstring::append((_WORD **)a2, v9 - *(_QWORD *)(a2 + 16), 0);
  }
  else
  {
    *(_QWORD *)(a2 + 16) = v9;
    if ( *(_QWORD *)(a2 + 24) < 8uLL )
      v10 = (_WORD *)a2;
    else
      v10 = *(_WORD **)a2;
    v10[v9] = 0;
  }
  return a2;
}
