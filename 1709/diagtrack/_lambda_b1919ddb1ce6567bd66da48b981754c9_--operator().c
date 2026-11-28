/*
 * XREFs of _lambda_b1919ddb1ce6567bd66da48b981754c9_::operator() @ 0x180009620
 * Callers:
 *     ?ValidatePathStartsWith@FileSystem@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@GU?$char_traits@G@std@@@std@@0@Z @ 0x18000A4EC (-ValidatePathStartsWith@FileSystem@Utils@Diagnostics@Microsoft@@SA_NV-$basic_string_view@GU-$cha.c)
 * Callees:
 *     ??1?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ @ 0x1800034C0 (--1-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@XZ.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@_KG@Z @ 0x180003598 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@_KG@Z.c)
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     ?_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180007FE8 (-_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@V?$basic_string_view@GU?$char_traits@G@std@@@1@AEBV?$allocator@G@1@@Z @ 0x1800092A0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@V-$basic_string_view@GU-$ch.c)
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@_KG@Z @ 0x180033AC0 (-append@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@_KG@Z.c)
 */

// Hidden C++ exception states: #wind=2
WCHAR *__fastcall lambda_b1919ddb1ce6567bd66da48b981754c9_::operator()(__int64 a1, WCHAR *a2)
{
  const WCHAR *v3; // rax
  WCHAR *v4; // rcx
  HRESULT v5; // eax
  const wchar_t *v6; // rcx
  size_t v7; // rax
  WCHAR *v8; // rcx
  unsigned __int64 v10[4]; // [rsp+50h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  std::wstring::wstring((__int64)a2, 0x8000uLL, 0LL);
  v3 = (const WCHAR *)std::wstring::wstring(v10);
  if ( *((_QWORD *)v3 + 3) >= 8uLL )
    v3 = *(const WCHAR **)v3;
  v4 = a2;
  if ( *((_QWORD *)a2 + 3) >= 8uLL )
    v4 = *(WCHAR **)a2;
  v5 = PathCchCanonicalizeEx(v4, *((_QWORD *)a2 + 2), v3, 0x10u);
  if ( v5 < 0 )
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      800LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\FileSystemUtils.h",
      (const char *)(unsigned int)v5);
  std::wstring::~wstring(v10);
  v6 = (const wchar_t *)a2;
  if ( *((_QWORD *)a2 + 3) >= 8uLL )
    v6 = *(const wchar_t **)a2;
  v7 = wcsnlen(v6, *((_QWORD *)a2 + 2));
  v8 = a2;
  if ( v7 > *((_QWORD *)a2 + 2) )
  {
    std::wstring::append(a2, v7 - *((_QWORD *)a2 + 2), 0LL);
  }
  else
  {
    *((_QWORD *)a2 + 2) = v7;
    if ( *((_QWORD *)a2 + 3) >= 8uLL )
      v8 = *(WCHAR **)a2;
    v8[v7] = 0;
  }
  return a2;
}
