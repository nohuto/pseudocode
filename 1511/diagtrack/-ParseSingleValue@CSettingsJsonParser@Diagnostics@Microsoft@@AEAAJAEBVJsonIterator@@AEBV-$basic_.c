/*
 * XREFs of ?ParseSingleValue@CSettingsJsonParser@Diagnostics@Microsoft@@AEAAJAEBVJsonIterator@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAV56@@Z @ 0x1800335D4
 * Callers:
 *     ?ParseNonArray@CSettingsJsonParser@Diagnostics@Microsoft@@AEAAJAEBVJsonIterator@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAV56@@Z @ 0x1800337D0 (-ParseNonArray@CSettingsJsonParser@Diagnostics@Microsoft@@AEAAJAEBVJsonIterator@@AEBV-$basic_str.c)
 * Callees:
 *     ?erase@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@_K@Z @ 0x18000B84C (-erase@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@_K@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002C690 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$StringToUIntT@E@Utils@Diagnostics@Microsoft@@SAEAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180032BE4 (--$StringToUIntT@E@Utils@Diagnostics@Microsoft@@SAEAEBV-$basic_string@GU-$char_traits@G@std@@V-$.c)
 *     ?back@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAGXZ @ 0x18003378C (-back@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAGXZ.c)
 *     ?find@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA_KPEBG_K1@Z @ 0x1800423D0 (-find@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBA_KPEBG_K1@Z.c)
 *     ?TrimString@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180044100 (-TrimString@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@GU-$char_traits@G@std@@V-$allocat.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18004EAB0 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ?substr@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA?AV12@_K0@Z @ 0x1800594D4 (-substr@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBA-AV12@_K0@Z.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x18005B170 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@GU-.c)
 *     __security_check_cookie @ 0x180089D40 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::CSettingsJsonParser::ParseSingleValue(
        int a1,
        int a2,
        _QWORD *a3,
        wchar_t *a4)
{
  wchar_t *v4; // rsi
  const wchar_t *v8; // rcx
  const wchar_t *v9; // rcx
  const wchar_t *v10; // rcx
  wchar_t *v11; // rax
  __int64 v12; // rdi
  __int64 v13; // rax
  _WORD *v14; // rcx
  __int64 v15; // rax
  __int64 v16; // rdx
  __int64 v18; // rdi
  void *v19; // rax
  int *v20; // rdx
  __int64 v21; // rdi
  int v22; // [rsp+28h] [rbp-51h]
  int v23; // [rsp+30h] [rbp-49h]
  __int64 *Src; // [rsp+38h] [rbp-41h]
  __int16 v25; // [rsp+40h] [rbp-39h] BYREF
  __int64 v26; // [rsp+48h] [rbp-31h] BYREF
  __int64 v27; // [rsp+50h] [rbp-29h]
  int v28[2]; // [rsp+58h] [rbp-21h] BYREF
  __int64 v29; // [rsp+60h] [rbp-19h]
  __int64 v30; // [rsp+68h] [rbp-11h]
  int v31[8]; // [rsp+70h] [rbp-9h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+5Fh]

  v30 = -2LL;
  v4 = a4;
  Microsoft::Diagnostics::Utils::TrimString(a4);
  if ( *((_QWORD *)v4 + 3) < 8uLL )
    v8 = v4;
  else
    v8 = *(const wchar_t **)v4;
  if ( !_wcsicmp(v8, L"null") )
  {
    if ( a3[3] >= 8uLL )
      a3 = (_QWORD *)*a3;
    v26 = (__int64)a3;
    v18 = -1LL;
    do
      ++v18;
    while ( *((_WORD *)a3 + v18) );
    Src = 0LL;
    v23 = 0;
    v22 = 252;
    goto LABEL_34;
  }
  if ( *((_QWORD *)v4 + 3) < 8uLL )
    v9 = v4;
  else
    v9 = *(const wchar_t **)v4;
  if ( !_wcsicmp(v9, L"true") )
  {
    LOBYTE(v25) = 1;
    if ( a3[3] >= 8uLL )
      a3 = (_QWORD *)*a3;
    v26 = (__int64)a3;
    v18 = -1LL;
    do
      ++v18;
    while ( *((_WORD *)a3 + v18) );
    goto LABEL_33;
  }
  if ( *((_QWORD *)v4 + 3) < 8uLL )
    v10 = v4;
  else
    v10 = *(const wchar_t **)v4;
  if ( !_wcsicmp(v10, L"false") )
  {
    LOBYTE(v25) = 0;
    if ( a3[3] >= 8uLL )
      a3 = (_QWORD *)*a3;
    v26 = (__int64)a3;
    v18 = -1LL;
    do
      ++v18;
    while ( *((_WORD *)a3 + v18) );
LABEL_33:
    Src = (__int64 *)&v25;
    v23 = 1;
    v22 = 251;
LABEL_34:
    v27 = v18;
    v19 = &v26;
    v20 = v28;
LABEL_60:
    JsonBuilder::AddValue(a1, (int)v20, 0, a2, (__int64)v19, v22, v23, Src);
    return 0LL;
  }
  if ( *((_QWORD *)v4 + 3) < 8uLL )
    v11 = v4;
  else
    v11 = *(wchar_t **)v4;
  if ( *v11 != 34 )
  {
    v25 = 46;
    v21 = -1LL;
    if ( std::wstring::find(v4, &v25, 0LL, 1LL) == -1 )
    {
      v26 = Microsoft::Diagnostics::Utils::StringToUIntT<unsigned char>(v4);
      if ( a3[3] >= 8uLL )
        a3 = (_QWORD *)*a3;
      *(_QWORD *)v28 = a3;
      do
        ++v21;
      while ( *((_WORD *)a3 + v21) );
      Src = &v26;
      v23 = 8;
      v22 = 248;
    }
    else
    {
      if ( *((_QWORD *)v4 + 3) >= 8uLL )
        v4 = *(wchar_t **)v4;
      v26 = _wtof(v4);
      if ( a3[3] >= 8uLL )
        a3 = (_QWORD *)*a3;
      *(_QWORD *)v28 = a3;
      do
        ++v21;
      while ( *((_WORD *)a3 + v21) );
      Src = &v26;
      v23 = 8;
      v22 = 250;
    }
    v20 = v31;
    v19 = v28;
    v29 = v21;
    goto LABEL_60;
  }
  if ( *(_WORD *)std::wstring::back(v4) == 34 )
  {
    std::wstring::erase(v4, *((_QWORD *)v4 + 2) - 1LL);
    v12 = -1LL;
    v13 = std::wstring::substr(v4, v31, 1LL, -1LL);
    v14 = (_WORD *)v13;
    if ( *(_QWORD *)(v13 + 24) >= 8uLL )
      v14 = *(_WORD **)v13;
    if ( a3[3] >= 8uLL )
      a3 = (_QWORD *)*a3;
    v26 = (__int64)a3;
    v15 = -1LL;
    do
      ++v15;
    while ( *((_WORD *)a3 + v15) );
    v27 = v15;
    do
      ++v12;
    while ( v14[v12] );
    JsonBuilder::AddValue(a1, (int)v28, 0, a2, (__int64)&v26, 247, 2 * v12, v14);
    LOBYTE(v16) = 1;
    std::wstring::_Tidy(v31, v16, 0LL);
    return 0LL;
  }
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)0x91,
    (__int64)"base\\diagnosis\\diagtrack\\engine\\settingsjsonparser.cpp",
    (const char *)0x8007064ALL);
  return 2147944010LL;
}
