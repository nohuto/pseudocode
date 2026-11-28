/*
 * XREFs of ?Parse@CSettingsJsonParser@Diagnostics@Microsoft@@AEAAJAEBVJsonIterator@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAV56@@Z @ 0x180033AB8
 * Callers:
 *     ?ParseSingleStructure@CSettingsJsonParser@Diagnostics@Microsoft@@AEAAJAEBVJsonIterator@@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800338B4 (-ParseSingleStructure@CSettingsJsonParser@Diagnostics@Microsoft@@AEAAJAEBVJsonIterator@@AEAV-$ba.c)
 * Callees:
 *     ?erase@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@_K@Z @ 0x18000B84C (-erase@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@_K@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002C690 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?back@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAGXZ @ 0x18003378C (-back@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAGXZ.c)
 *     ?ParseNonArray@CSettingsJsonParser@Diagnostics@Microsoft@@AEAAJAEBVJsonIterator@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAV56@@Z @ 0x1800337D0 (-ParseNonArray@CSettingsJsonParser@Diagnostics@Microsoft@@AEAAJAEBVJsonIterator@@AEBV-$basic_str.c)
 *     ?find_first_of@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA_KPEBG_K1@Z @ 0x180033B50 (-find_first_of@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBA_KPEBG_K1@Z.c)
 *     ?find@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA_KPEBG_K1@Z @ 0x1800423D0 (-find@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBA_KPEBG_K1@Z.c)
 *     ?TrimString@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180044100 (-TrimString@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@GU-$char_traits@G@std@@V-$allocat.c)
 *     ?length@?$char_traits@G@std@@SA_KPEBG@Z @ 0x180044B58 (-length@-$char_traits@G@std@@SA_KPEBG@Z.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18004EAB0 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ?substr@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA?AV12@_K0@Z @ 0x1800594D4 (-substr@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBA-AV12@_K0@Z.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x18005B170 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@GU-.c)
 *     ?FindEndOfStructureInString@CSettingsJsonParser@Diagnostics@Microsoft@@AEAA_KAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@Z @ 0x180084804 (-FindEndOfStructureInString@CSettingsJsonParser@Diagnostics@Microsoft@@AEAA_KAEBV-$basic_string@.c)
 *     __security_check_cookie @ 0x180089D40 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::CSettingsJsonParser::Parse(int a1, int a2, _QWORD *a3, _QWORD *a4)
{
  _WORD *v8; // rax
  int v9; // eax
  unsigned int v10; // ebx
  __int64 v12; // r9
  __int64 v13; // rdx
  __int64 v14; // rax
  __int64 v15; // r14
  __int64 v16; // rax
  __int64 v17; // rcx
  __int64 first_of; // rdi
  _QWORD *v19; // rax
  __int64 EndOfStructureInString; // rax
  __int64 v21; // r9
  int v22; // eax
  __int64 v23; // rdx
  unsigned int v24; // r14d
  __int64 v25; // rdx
  __int64 v26; // [rsp+20h] [rbp-49h]
  __int16 v27; // [rsp+40h] [rbp-29h] BYREF
  __int64 v28; // [rsp+48h] [rbp-21h]
  int v29[4]; // [rsp+50h] [rbp-19h] BYREF
  __int64 v30[4]; // [rsp+60h] [rbp-9h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+5Fh]

  v28 = -2LL;
  Microsoft::Diagnostics::Utils::TrimString(a4);
  if ( a4[3] < 8uLL )
    v8 = a4;
  else
    v8 = (_WORD *)*a4;
  if ( *v8 != 91 )
  {
    v9 = Microsoft::Diagnostics::CSettingsJsonParser::ParseNonArray(a1, a2, a3, a4);
    v10 = v9;
    if ( v9 >= 0 )
      return 0LL;
    v12 = (unsigned int)v9;
    v13 = 81LL;
    goto LABEL_10;
  }
  if ( *(_WORD *)std::wstring::back((__int64)a4) != 93 )
  {
    v10 = -2147023286;
    v12 = 2147944010LL;
    v13 = 47LL;
LABEL_10:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v13,
      (__int64)"base\\diagnosis\\diagtrack\\engine\\settingsjsonparser.cpp",
      (const char *)v12);
    return v10;
  }
  if ( a3[3] >= 8uLL )
    a3 = (_QWORD *)*a3;
  v30[0] = (__int64)a3;
  v14 = -1LL;
  do
    ++v14;
  while ( *((_WORD *)a3 + v14) );
  v30[1] = v14;
  JsonBuilder::AddValue(a1, (int)v29, 0, a2, (__int64)v30, 254, 0, 0LL);
  std::wstring::erase(a4, a4[2] - 1LL);
  v15 = 1LL;
  while ( 1 )
  {
    v16 = std::char_traits<unsigned short>::length(L",{");
    first_of = std::wstring::find_first_of(a4, L",{", v15, v16, v26);
    if ( first_of == -1 )
      goto LABEL_24;
    v19 = a4[3] < 8uLL ? a4 : (_QWORD *)*a4;
    if ( *((_WORD *)v19 + first_of) == 123 )
    {
      v27 = 44;
      EndOfStructureInString = Microsoft::Diagnostics::CSettingsJsonParser::FindEndOfStructureInString(
                                 v17,
                                 a4,
                                 first_of);
      first_of = std::wstring::find(a4, &v27, EndOfStructureInString, 1LL);
    }
    if ( first_of == -1 )
LABEL_24:
      v21 = first_of;
    else
      v21 = first_of - v15;
    std::wstring::substr(a4, v30, v15, v21);
    v22 = Microsoft::Diagnostics::CSettingsJsonParser::ParseNonArray(a1, (int)v29, qword_180176DA0, v30);
    v24 = v22;
    if ( v22 < 0 )
      break;
    v15 = first_of + 1;
    LOBYTE(v23) = 1;
    std::wstring::_Tidy(v30, v23, 0LL);
    if ( first_of == -1 )
      return 0LL;
  }
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)0x49,
    (__int64)"base\\diagnosis\\diagtrack\\engine\\settingsjsonparser.cpp",
    (const char *)(unsigned int)v22);
  LOBYTE(v25) = 1;
  std::wstring::_Tidy(v30, v25, 0LL);
  return v24;
}
