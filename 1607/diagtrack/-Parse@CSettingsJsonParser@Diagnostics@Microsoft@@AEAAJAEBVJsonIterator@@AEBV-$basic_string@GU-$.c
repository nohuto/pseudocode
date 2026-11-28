/*
 * XREFs of ?Parse@CSettingsJsonParser@Diagnostics@Microsoft@@AEAAJAEBVJsonIterator@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAV56@@Z @ 0x1800B14AC
 * Callers:
 *     ?Parse@CSettingsJsonParser@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800B16D4 (-Parse@CSettingsJsonParser@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@GU-$char_traits@G@std@.c)
 *     ?ParseSingleStructure@CSettingsJsonParser@Diagnostics@Microsoft@@AEAAJAEBVJsonIterator@@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800B18B8 (-ParseSingleStructure@CSettingsJsonParser@Diagnostics@Microsoft@@AEAAJAEBVJsonIterator@@AEAV-$ba.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015920 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x18001B390 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@GU-.c)
 *     ?back@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAGXZ @ 0x18002D988 (-back@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAGXZ.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18002DD50 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ?find@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA_KPEBG_K1@Z @ 0x18002E0B0 (-find@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBA_KPEBG_K1@Z.c)
 *     ?substr@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA?AV12@_K0@Z @ 0x18002E4A0 (-substr@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBA-AV12@_K0@Z.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     ?find_first_of@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA_KPEBG_K@Z @ 0x18007B938 (-find_first_of@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBA_KPEBG_K@Z.c)
 *     ?erase@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@_K@Z @ 0x18007B9D0 (-erase@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@_K@Z.c)
 *     ?TrimString@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800870CC (-TrimString@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@GU-$char_traits@G@std@@V-$allocat.c)
 *     ?FindEndOfStructureInString@CSettingsJsonParser@Diagnostics@Microsoft@@AEAA_KAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@Z @ 0x1800B1424 (-FindEndOfStructureInString@CSettingsJsonParser@Diagnostics@Microsoft@@AEAA_KAEBV-$basic_string@.c)
 *     ?ParseNonArray@CSettingsJsonParser@Diagnostics@Microsoft@@AEAAJAEBVJsonIterator@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAV56@@Z @ 0x1800B17B4 (-ParseNonArray@CSettingsJsonParser@Diagnostics@Microsoft@@AEAAJAEBVJsonIterator@@AEBV-$basic_str.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::CSettingsJsonParser::Parse(void **a1, __int64 a2, _QWORD *a3, _QWORD *a4)
{
  _WORD *v8; // rax
  unsigned int v9; // ebx
  __int64 v10; // r9
  __int64 v11; // rdx
  __int64 v13; // rax
  unsigned __int64 v14; // r14
  __int64 v15; // rcx
  __int64 first_of; // rdi
  _QWORD *v17; // rax
  unsigned __int64 EndOfStructureInString; // rax
  unsigned __int64 v19; // r9
  int v20; // eax
  unsigned int v21; // r14d
  int v22; // eax
  __int16 v23; // [rsp+40h] [rbp-29h] BYREF
  __int64 v24; // [rsp+48h] [rbp-21h]
  __int128 v25; // [rsp+50h] [rbp-19h] BYREF
  __int64 v26[4]; // [rsp+60h] [rbp-9h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+5Fh]

  v24 = -2LL;
  Microsoft::Diagnostics::Utils::TrimString(a4);
  if ( a4[3] < 8uLL )
    v8 = a4;
  else
    v8 = (_WORD *)*a4;
  if ( *v8 == 91 )
  {
    if ( *(_WORD *)std::wstring::back(a4) != 93 )
    {
      v9 = -2147023286;
      v10 = 2147944010LL;
      v11 = 53LL;
LABEL_7:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v11,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsjsonparser.cpp",
        (const char *)v10);
      return v9;
    }
    if ( a3[3] >= 8uLL )
      a3 = (_QWORD *)*a3;
    v26[0] = (__int64)a3;
    v13 = -1LL;
    do
      ++v13;
    while ( *((_WORD *)a3 + v13) );
    v26[1] = v13;
    JsonBuilder::AddValue(a1, &v25, 0, a2, (char **)v26, 0xFEu, 0, 0LL);
    std::wstring::erase(a4, a4[2] - 1LL);
    v14 = 1LL;
    while ( 1 )
    {
      first_of = std::wstring::find_first_of((__int64)a4, L",{");
      if ( first_of == -1 )
        goto LABEL_21;
      v17 = a4[3] < 8uLL ? a4 : (_QWORD *)*a4;
      if ( *((_WORD *)v17 + first_of) == 123 )
      {
        v23 = 44;
        EndOfStructureInString = Microsoft::Diagnostics::CSettingsJsonParser::FindEndOfStructureInString(
                                   v15,
                                   a4,
                                   first_of);
        first_of = std::wstring::find((char *)a4, &v23, EndOfStructureInString, 1uLL);
      }
      if ( first_of == -1 )
LABEL_21:
        v19 = first_of;
      else
        v19 = first_of - v14;
      std::wstring::substr(a4, (__int64)v26, v14, v19);
      v20 = Microsoft::Diagnostics::CSettingsJsonParser::ParseNonArray((int)a1, (int)&v25);
      v21 = v20;
      if ( v20 < 0 )
        break;
      v14 = first_of + 1;
      std::wstring::_Tidy(v26, 1, 0LL);
      if ( first_of == -1 )
        return 0LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x4F,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsjsonparser.cpp",
      (const char *)(unsigned int)v20);
    std::wstring::_Tidy(v26, 1, 0LL);
    return v21;
  }
  else
  {
    v22 = Microsoft::Diagnostics::CSettingsJsonParser::ParseNonArray((int)a1, a2);
    v9 = v22;
    if ( v22 < 0 )
    {
      v10 = (unsigned int)v22;
      v11 = 87LL;
      goto LABEL_7;
    }
    return 0LL;
  }
}
