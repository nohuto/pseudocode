/*
 * XREFs of ?ParseSingleStructure@CSettingsJsonParser@Diagnostics@Microsoft@@AEAAJAEBVJsonIterator@@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800B18B8
 * Callers:
 *     ?Parse@CSettingsJsonParser@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800B16D4 (-Parse@CSettingsJsonParser@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@GU-$char_traits@G@std@.c)
 *     ?ParseNonArray@CSettingsJsonParser@Diagnostics@Microsoft@@AEAAJAEBVJsonIterator@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAV56@@Z @ 0x1800B17B4 (-ParseNonArray@CSettingsJsonParser@Diagnostics@Microsoft@@AEAAJAEBVJsonIterator@@AEBV-$basic_str.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015920 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?length@?$char_traits@G@std@@SA_KPEBG@Z @ 0x18001D6EC (-length@-$char_traits@G@std@@SA_KPEBG@Z.c)
 *     ?at@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAG_K@Z @ 0x18002D770 (-at@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAG_K@Z.c)
 *     ?back@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAGXZ @ 0x18002D988 (-back@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAGXZ.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18002DD50 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ?find@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA_KPEBG_K1@Z @ 0x18002E0B0 (-find@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBA_KPEBG_K1@Z.c)
 *     ?substr@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA?AV12@_K0@Z @ 0x18002E4A0 (-substr@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBA-AV12@_K0@Z.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     ?find_first_of@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA_KPEBG_K@Z @ 0x18007B938 (-find_first_of@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBA_KPEBG_K@Z.c)
 *     ?erase@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@_K@Z @ 0x18007B9D0 (-erase@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@_K@Z.c)
 *     ?TrimString@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800870CC (-TrimString@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@GU-$char_traits@G@std@@V-$allocat.c)
 *     ?FindEndOfStructureInString@CSettingsJsonParser@Diagnostics@Microsoft@@AEAA_KAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@Z @ 0x1800B1424 (-FindEndOfStructureInString@CSettingsJsonParser@Diagnostics@Microsoft@@AEAA_KAEBV-$basic_string@.c)
 *     ?Parse@CSettingsJsonParser@Diagnostics@Microsoft@@AEAAJAEBVJsonIterator@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAV56@@Z @ 0x1800B14AC (-Parse@CSettingsJsonParser@Diagnostics@Microsoft@@AEAAJAEBVJsonIterator@@AEBV-$basic_string@GU-$.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::CSettingsJsonParser::ParseSingleStructure(void **a1, __int64 a2, _QWORD *a3)
{
  _WORD *v6; // rax
  __int64 v7; // rdx
  unsigned int v8; // ebx
  unsigned __int64 v9; // rbx
  __int64 v10; // rcx
  unsigned __int64 first_of; // rsi
  _WORD *v12; // rax
  _WORD *v13; // rax
  unsigned __int64 v14; // rax
  __int64 v15; // r14
  unsigned __int64 v16; // rax
  __int64 v17; // rbx
  int v18; // eax
  __int64 v19; // rdx
  _QWORD v21[4]; // [rsp+28h] [rbp-41h] BYREF
  _QWORD v22[4]; // [rsp+48h] [rbp-21h] BYREF
  _QWORD v23[4]; // [rsp+68h] [rbp-1h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+5Fh]

  Microsoft::Diagnostics::Utils::TrimString(a3);
  if ( a3[3] < 8uLL )
    v6 = a3;
  else
    v6 = (_WORD *)*a3;
  if ( *v6 != 123 )
  {
    v7 = 188LL;
LABEL_6:
    v8 = -2147023286;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v7,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsjsonparser.cpp",
      (const char *)0x8007064ALL);
    return v8;
  }
  if ( *(_WORD *)std::wstring::back(a3) != 125 )
  {
    v7 = 189LL;
    goto LABEL_6;
  }
  std::wstring::erase(a3, a3[2] - 1LL);
  Microsoft::Diagnostics::Utils::TrimString(a3);
  v9 = 1LL;
  while ( 1 )
  {
    first_of = std::wstring::find_first_of((__int64)a3, L",{");
    if ( first_of != -1LL )
    {
      v12 = a3[3] < 8uLL ? a3 : (_WORD *)*a3;
      if ( v12[first_of] == 123 )
      {
        first_of = Microsoft::Diagnostics::CSettingsJsonParser::FindEndOfStructureInString(v10, a3, first_of) + 1;
        if ( first_of >= a3[2] )
          first_of = -1LL;
      }
    }
    std::wstring::substr(a3, (__int64)v21, v9, first_of - v9);
    Microsoft::Diagnostics::Utils::TrimString(v21);
    v13 = v21;
    if ( v21[3] >= 8uLL )
      v13 = (_WORD *)v21[0];
    if ( *v13 != 34 )
      break;
    v14 = std::char_traits<unsigned short>::length(L"\":");
    v15 = std::wstring::find((char *)v21, L"\":", 0LL, v14);
    if ( v15 == -1 )
    {
      v16 = std::char_traits<unsigned short>::length(L"\" :");
      v15 = std::wstring::find((char *)v21, L"\" :", 0LL, v16);
      if ( v15 == -1 )
      {
        v19 = 241LL;
        goto LABEL_30;
      }
    }
    v17 = 2LL;
    if ( *(_WORD *)std::wstring::at(v21, v15 + 2) == 58 )
      v17 = 3LL;
    std::wstring::substr(v21, (__int64)v23, 1uLL, v15 - 1);
    std::wstring::substr(v21, (__int64)v22, v17 + v15, 0xFFFFFFFFFFFFFFFFuLL);
    v18 = Microsoft::Diagnostics::CSettingsJsonParser::Parse(a1, a2, v23, v22);
    v8 = v18;
    if ( v18 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xFD,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsjsonparser.cpp",
        (const char *)(unsigned int)v18);
      std::wstring::_Tidy(v22, 1, 0LL);
      std::wstring::_Tidy(v23, 1, 0LL);
      goto LABEL_31;
    }
    v9 = first_of + 1;
    std::wstring::_Tidy(v22, 1, 0LL);
    std::wstring::_Tidy(v23, 1, 0LL);
    std::wstring::_Tidy(v21, 1, 0LL);
    if ( first_of == -1LL )
      return 0LL;
  }
  v19 = 229LL;
LABEL_30:
  v8 = -2147023286;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v19,
    (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsjsonparser.cpp",
    (const char *)0x8007064ALL);
LABEL_31:
  std::wstring::_Tidy(v21, 1, 0LL);
  return v8;
}
