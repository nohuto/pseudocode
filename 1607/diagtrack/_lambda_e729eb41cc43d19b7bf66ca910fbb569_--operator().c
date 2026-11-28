/*
 * XREFs of _lambda_e729eb41cc43d19b7bf66ca910fbb569_::operator() @ 0x18009439C
 * Callers:
 *     ?ValidatePathStartsWith@Utils@Diagnostics@Microsoft@@SA_NAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0@Z @ 0x1800972D4 (-ValidatePathStartsWith@Utils@Diagnostics@Microsoft@@SA_NAEAV-$basic_string@GU-$char_traits@G@st.c)
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18002DD50 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@_KG@Z @ 0x18002DEF4 (-append@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@_KG@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@_KG@Z @ 0x18002DFB0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@_KG@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x18002E574 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180040214 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
WCHAR *__fastcall lambda_e729eb41cc43d19b7bf66ca910fbb569_::operator()(__int64 a1, WCHAR *a2, _QWORD *a3, __int64 a4)
{
  __int64 v6; // rax
  WCHAR *v7; // rcx
  HRESULT v8; // eax
  const wchar_t *v9; // rcx
  size_t v10; // rax
  WCHAR *v11; // rcx
  WCHAR *v12; // rcx
  HRESULT v13; // eax
  const wchar_t *v14; // rcx
  size_t v15; // rax
  WCHAR *v16; // rcx
  _QWORD v18[4]; // [rsp+38h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  std::wstring::wstring((__int64)a2, 0x8000LL, 0LL, a4);
  v6 = std::wstring::wstring((__int64)v18, a3);
  if ( *(_QWORD *)(v6 + 24) >= 8uLL )
    v6 = *(_QWORD *)v6;
  if ( *((_QWORD *)a2 + 3) < 8uLL )
    v7 = a2;
  else
    v7 = *(WCHAR **)a2;
  v8 = PathCchCanonicalizeEx(v7, *((_QWORD *)a2 + 2), (PCWSTR)v6, 1u);
  if ( v8 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      2886LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\Utils.h",
      (const char *)(unsigned int)v8);
  std::wstring::_Tidy(v18, 1, 0LL);
  if ( *((_QWORD *)a2 + 3) < 8uLL )
    v9 = (const wchar_t *)a2;
  else
    v9 = *(const wchar_t **)a2;
  v10 = wcsnlen(v9, *((_QWORD *)a2 + 2));
  if ( v10 > *((_QWORD *)a2 + 2) )
  {
    std::wstring::append(a2, v10 - *((_QWORD *)a2 + 2), 0);
  }
  else
  {
    *((_QWORD *)a2 + 2) = v10;
    if ( *((_QWORD *)a2 + 3) < 8uLL )
      v11 = a2;
    else
      v11 = *(WCHAR **)a2;
    v11[v10] = 0;
  }
  if ( *((_QWORD *)a2 + 3) < 8uLL )
    v12 = a2;
  else
    v12 = *(WCHAR **)a2;
  v13 = PathCchStripPrefix(v12, *((_QWORD *)a2 + 2));
  if ( v13 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      2897LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\Utils.h",
      (const char *)(unsigned int)v13);
    __debugbreak();
  }
  if ( !v13 )
  {
    if ( *((_QWORD *)a2 + 3) < 8uLL )
      v14 = (const wchar_t *)a2;
    else
      v14 = *(const wchar_t **)a2;
    v15 = wcsnlen(v14, *((_QWORD *)a2 + 2));
    if ( v15 > *((_QWORD *)a2 + 2) )
    {
      std::wstring::append(a2, v15 - *((_QWORD *)a2 + 2), 0);
    }
    else
    {
      *((_QWORD *)a2 + 2) = v15;
      if ( *((_QWORD *)a2 + 3) < 8uLL )
        v16 = a2;
      else
        v16 = *(WCHAR **)a2;
      v16[v15] = 0;
    }
  }
  return a2;
}
