/*
 * XREFs of ?ParseSingleValue@CSettingsJsonParser@Diagnostics@Microsoft@@AEAAJAEBVJsonIterator@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAV56@@Z @ 0x1800B1B94
 * Callers:
 *     ?ParseNonArray@CSettingsJsonParser@Diagnostics@Microsoft@@AEAAJAEBVJsonIterator@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAV56@@Z @ 0x1800B17B4 (-ParseNonArray@CSettingsJsonParser@Diagnostics@Microsoft@@AEAAJAEBVJsonIterator@@AEBV-$basic_str.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015920 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x18001B390 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@GU-.c)
 *     ?back@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAGXZ @ 0x18002D988 (-back@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAGXZ.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18002DD50 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ?find@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA_KPEBG_K1@Z @ 0x18002E0B0 (-find@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBA_KPEBG_K1@Z.c)
 *     ?substr@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA?AV12@_K0@Z @ 0x18002E4A0 (-substr@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBA-AV12@_K0@Z.c)
 *     ??$StringToUIntT@E@Utils@Diagnostics@Microsoft@@SAEAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800471CC (--$StringToUIntT@E@Utils@Diagnostics@Microsoft@@SAEAEBV-$basic_string@GU-$char_traits@G@std@@V-$.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     ?erase@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@_K@Z @ 0x18007B9D0 (-erase@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@_K@Z.c)
 *     ?TrimString@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800870CC (-TrimString@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@GU-$char_traits@G@std@@V-$allocat.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::CSettingsJsonParser::ParseSingleValue(
        void **a1,
        __int64 a2,
        _QWORD *a3,
        _QWORD *a4)
{
  _QWORD *v4; // rsi
  _QWORD *v8; // rcx
  __int64 v9; // rdi
  char **v10; // rax
  __int128 *v11; // rdx
  _QWORD *v12; // rcx
  _QWORD *v13; // rcx
  _WORD *v14; // rax
  __int64 v16; // rdi
  __int64 v17; // rax
  char *v18; // rcx
  __int64 v19; // rax
  __int64 v20; // rdi
  unsigned int v21; // [rsp+28h] [rbp-51h]
  unsigned int v22; // [rsp+30h] [rbp-49h]
  __int64 *Src; // [rsp+38h] [rbp-41h]
  __int16 v24; // [rsp+40h] [rbp-39h] BYREF
  __int64 v25; // [rsp+48h] [rbp-31h] BYREF
  __int64 v26; // [rsp+50h] [rbp-29h]
  __int128 v27; // [rsp+58h] [rbp-21h] BYREF
  __int64 v28; // [rsp+68h] [rbp-11h]
  _QWORD v29[4]; // [rsp+70h] [rbp-9h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+5Fh]

  v28 = -2LL;
  v4 = a4;
  Microsoft::Diagnostics::Utils::TrimString(a4);
  if ( v4[3] < 8uLL )
    v8 = v4;
  else
    v8 = (_QWORD *)*v4;
  if ( !(unsigned int)_o__wcsicmp(v8) )
  {
    if ( a3[3] >= 8uLL )
      a3 = (_QWORD *)*a3;
    v25 = (__int64)a3;
    v9 = -1LL;
    do
      ++v9;
    while ( *((_WORD *)a3 + v9) );
    Src = 0LL;
    v22 = 0;
    v21 = 252;
    goto LABEL_10;
  }
  if ( v4[3] < 8uLL )
    v12 = v4;
  else
    v12 = (_QWORD *)*v4;
  if ( !(unsigned int)_o__wcsicmp(v12) )
  {
    LOBYTE(v24) = 1;
    if ( a3[3] >= 8uLL )
      a3 = (_QWORD *)*a3;
    v25 = (__int64)a3;
    v9 = -1LL;
    do
      ++v9;
    while ( *((_WORD *)a3 + v9) );
LABEL_19:
    Src = (__int64 *)&v24;
    v22 = 1;
    v21 = 249;
LABEL_10:
    v26 = v9;
    v10 = (char **)&v25;
    v11 = &v27;
LABEL_58:
    JsonBuilder::AddValue(a1, v11, 0, a2, v10, v21, v22, (char *)Src);
    return 0LL;
  }
  if ( v4[3] < 8uLL )
    v13 = v4;
  else
    v13 = (_QWORD *)*v4;
  if ( !(unsigned int)_o__wcsicmp(v13) )
  {
    LOBYTE(v24) = 0;
    if ( a3[3] >= 8uLL )
      a3 = (_QWORD *)*a3;
    v25 = (__int64)a3;
    v9 = -1LL;
    do
      ++v9;
    while ( *((_WORD *)a3 + v9) );
    goto LABEL_19;
  }
  if ( v4[3] < 8uLL )
    v14 = v4;
  else
    v14 = (_WORD *)*v4;
  if ( *v14 != 34 )
  {
    v24 = 46;
    v20 = -1LL;
    if ( std::wstring::find((char *)v4, &v24, 0LL, 1uLL) == -1 )
    {
      v25 = Microsoft::Diagnostics::Utils::StringToUIntT<unsigned char>(v4);
      if ( a3[3] >= 8uLL )
        a3 = (_QWORD *)*a3;
      *(_QWORD *)&v27 = a3;
      do
        ++v20;
      while ( *((_WORD *)a3 + v20) );
      Src = &v25;
      v22 = 8;
      v21 = 246;
    }
    else
    {
      if ( v4[3] >= 8uLL )
        v4 = (_QWORD *)*v4;
      v25 = _wtof((const wchar_t *)v4);
      if ( a3[3] >= 8uLL )
        a3 = (_QWORD *)*a3;
      *(_QWORD *)&v27 = a3;
      do
        ++v20;
      while ( *((_WORD *)a3 + v20) );
      Src = &v25;
      v22 = 8;
      v21 = 248;
    }
    v11 = (__int128 *)v29;
    v10 = (char **)&v27;
    *((_QWORD *)&v27 + 1) = v20;
    goto LABEL_58;
  }
  if ( *(_WORD *)std::wstring::back(v4) != 34 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x97,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsjsonparser.cpp",
      (const char *)0x8007064ALL);
    return 2147944010LL;
  }
  std::wstring::erase(v4, v4[2] - 1LL);
  v16 = -1LL;
  v17 = std::wstring::substr(v4, (__int64)v29, 1uLL, 0xFFFFFFFFFFFFFFFFuLL);
  v18 = (char *)v17;
  if ( *(_QWORD *)(v17 + 24) >= 8uLL )
    v18 = *(char **)v17;
  if ( a3[3] >= 8uLL )
    a3 = (_QWORD *)*a3;
  v25 = (__int64)a3;
  v19 = -1LL;
  do
    ++v19;
  while ( *((_WORD *)a3 + v19) );
  v26 = v19;
  do
    ++v16;
  while ( *(_WORD *)&v18[2 * v16] );
  JsonBuilder::AddValue(a1, &v27, 0, a2, (char **)&v25, 0xF5u, 2 * v16, v18);
  std::wstring::_Tidy(v29, 1, 0LL);
  return 0LL;
}
