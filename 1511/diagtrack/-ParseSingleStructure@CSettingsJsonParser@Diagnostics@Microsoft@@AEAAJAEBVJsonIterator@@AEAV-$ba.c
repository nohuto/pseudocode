/*
 * XREFs of ?ParseSingleStructure@CSettingsJsonParser@Diagnostics@Microsoft@@AEAAJAEBVJsonIterator@@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800338B4
 * Callers:
 *     ?ParseSettings@CSettingsManager@Diagnostics@Microsoft@@AEAAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_N@Z @ 0x180031C04 (-ParseSettings@CSettingsManager@Diagnostics@Microsoft@@AEAAJAEAV-$basic_string@GU-$char_traits@G.c)
 *     ?ParseNonArray@CSettingsJsonParser@Diagnostics@Microsoft@@AEAAJAEBVJsonIterator@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAV56@@Z @ 0x1800337D0 (-ParseNonArray@CSettingsJsonParser@Diagnostics@Microsoft@@AEAAJAEBVJsonIterator@@AEBV-$basic_str.c)
 * Callees:
 *     ?erase@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@_K@Z @ 0x18000B84C (-erase@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@_K@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002C690 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?back@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAGXZ @ 0x18003378C (-back@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAGXZ.c)
 *     ?Parse@CSettingsJsonParser@Diagnostics@Microsoft@@AEAAJAEBVJsonIterator@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAV56@@Z @ 0x180033AB8 (-Parse@CSettingsJsonParser@Diagnostics@Microsoft@@AEAAJAEBVJsonIterator@@AEBV-$basic_string@GU-$.c)
 *     ?find_first_of@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA_KPEBG_K1@Z @ 0x180033B50 (-find_first_of@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBA_KPEBG_K1@Z.c)
 *     ?find@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA_KPEBG_K1@Z @ 0x1800423D0 (-find@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBA_KPEBG_K1@Z.c)
 *     ?TrimString@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180044100 (-TrimString@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@GU-$char_traits@G@std@@V-$allocat.c)
 *     ?length@?$char_traits@G@std@@SA_KPEBG@Z @ 0x180044B58 (-length@-$char_traits@G@std@@SA_KPEBG@Z.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18004EAB0 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ?substr@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA?AV12@_K0@Z @ 0x1800594D4 (-substr@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBA-AV12@_K0@Z.c)
 *     ?FindEndOfStructureInString@CSettingsJsonParser@Diagnostics@Microsoft@@AEAA_KAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@Z @ 0x180084804 (-FindEndOfStructureInString@CSettingsJsonParser@Diagnostics@Microsoft@@AEAA_KAEBV-$basic_string@.c)
 *     __security_check_cookie @ 0x180089D40 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::CSettingsJsonParser::ParseSingleStructure(int a1, int a2, _QWORD *Src)
{
  _WORD *v6; // rax
  __int64 v7; // rbx
  __int64 v8; // rax
  __int64 v9; // rcx
  unsigned __int64 first_of; // rsi
  _WORD *v11; // rax
  _WORD *v12; // rax
  __int64 v13; // rax
  __int64 v14; // rax
  __int64 v15; // rbx
  int v16; // eax
  __int64 v17; // rdx
  unsigned int v18; // ebx
  __int64 v19; // rdx
  __int64 v20; // rdx
  __int64 v22; // rdx
  __int64 v23; // rdx
  __int64 v24; // rdx
  __int64 v25; // rdx
  __int64 v26; // rdx
  __int64 v27; // [rsp+20h] [rbp-49h]
  _QWORD Srca[4]; // [rsp+28h] [rbp-41h] BYREF
  _BYTE v29[32]; // [rsp+48h] [rbp-21h] BYREF
  _BYTE v30[32]; // [rsp+68h] [rbp-1h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+5Fh]

  v27 = -2LL;
  Microsoft::Diagnostics::Utils::TrimString(Src);
  if ( Src[3] < 8uLL )
    v6 = Src;
  else
    v6 = (_WORD *)*Src;
  if ( *v6 != 123 )
  {
    v22 = 182LL;
LABEL_24:
    v18 = -2147023286;
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v22,
      (__int64)"base\\diagnosis\\diagtrack\\engine\\settingsjsonparser.cpp",
      (const char *)0x8007064ALL);
    return v18;
  }
  if ( *(_WORD *)std::wstring::back((__int64)Src) != 125 )
  {
    v22 = 183LL;
    goto LABEL_24;
  }
  std::wstring::erase(Src, Src[2] - 1LL);
  Microsoft::Diagnostics::Utils::TrimString(Src);
  v7 = 1LL;
  while ( 1 )
  {
    v8 = std::char_traits<unsigned short>::length(L",{");
    first_of = std::wstring::find_first_of(Src, L",{", v7, v8, v27);
    if ( first_of != -1LL )
    {
      v11 = Src[3] >= 8uLL ? (_WORD *)*Src : Src;
      if ( v11[first_of] == 123 )
      {
        first_of = Microsoft::Diagnostics::CSettingsJsonParser::FindEndOfStructureInString(v9, Src, first_of) + 1;
        if ( first_of >= Src[2] )
          first_of = -1LL;
      }
    }
    std::wstring::substr(Src, Srca, v7, first_of - v7);
    Microsoft::Diagnostics::Utils::TrimString(Srca);
    v12 = Srca;
    if ( Srca[3] >= 8uLL )
      v12 = (_WORD *)Srca[0];
    if ( *v12 != 34 )
      break;
    v13 = std::char_traits<unsigned short>::length(L"\":");
    v14 = std::wstring::find(Srca, L"\":", 0LL, v13);
    v15 = v14;
    if ( v14 == -1 )
    {
      v26 = 231LL;
      goto LABEL_28;
    }
    std::wstring::substr(Srca, v30, 1LL, v14 - 1);
    std::wstring::substr(Srca, v29, v15 + 2, -1LL);
    v16 = Microsoft::Diagnostics::CSettingsJsonParser::Parse(a1, a2);
    v18 = v16;
    if ( v16 < 0 )
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0xED,
        (__int64)"base\\diagnosis\\diagtrack\\engine\\settingsjsonparser.cpp",
        (const char *)(unsigned int)v16);
      LOBYTE(v23) = 1;
      std::wstring::_Tidy(v29, v23, 0LL);
      LOBYTE(v24) = 1;
      std::wstring::_Tidy(v30, v24, 0LL);
      goto LABEL_29;
    }
    v7 = first_of + 1;
    LOBYTE(v17) = 1;
    std::wstring::_Tidy(v29, v17, 0LL);
    LOBYTE(v19) = 1;
    std::wstring::_Tidy(v30, v19, 0LL);
    LOBYTE(v20) = 1;
    std::wstring::_Tidy(Srca, v20, 0LL);
    if ( first_of == -1LL )
      return 0LL;
  }
  v26 = 223LL;
LABEL_28:
  v18 = -2147023286;
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)v26,
    (__int64)"base\\diagnosis\\diagtrack\\engine\\settingsjsonparser.cpp",
    (const char *)0x8007064ALL);
LABEL_29:
  LOBYTE(v25) = 1;
  std::wstring::_Tidy(Srca, v25, 0LL);
  return v18;
}
