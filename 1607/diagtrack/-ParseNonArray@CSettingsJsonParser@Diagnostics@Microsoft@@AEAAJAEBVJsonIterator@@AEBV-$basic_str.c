/*
 * XREFs of ?ParseNonArray@CSettingsJsonParser@Diagnostics@Microsoft@@AEAAJAEBVJsonIterator@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAV56@@Z @ 0x1800B17B4
 * Callers:
 *     ?Parse@CSettingsJsonParser@Diagnostics@Microsoft@@AEAAJAEBVJsonIterator@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAV56@@Z @ 0x1800B14AC (-Parse@CSettingsJsonParser@Diagnostics@Microsoft@@AEAAJAEBVJsonIterator@@AEBV-$basic_string@GU-$.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015920 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x18001B390 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@GU-.c)
 *     ?back@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAGXZ @ 0x18002D988 (-back@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAGXZ.c)
 *     ?TrimString@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800870CC (-TrimString@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@GU-$char_traits@G@std@@V-$allocat.c)
 *     ?ParseSingleStructure@CSettingsJsonParser@Diagnostics@Microsoft@@AEAAJAEBVJsonIterator@@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800B18B8 (-ParseSingleStructure@CSettingsJsonParser@Diagnostics@Microsoft@@AEAAJAEBVJsonIterator@@AEAV-$ba.c)
 *     ?ParseSingleValue@CSettingsJsonParser@Diagnostics@Microsoft@@AEAAJAEBVJsonIterator@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAV56@@Z @ 0x1800B1B94 (-ParseSingleValue@CSettingsJsonParser@Diagnostics@Microsoft@@AEAAJAEBVJsonIterator@@AEBV-$basic_.c)
 */

__int64 __fastcall Microsoft::Diagnostics::CSettingsJsonParser::ParseNonArray(
        void **a1,
        __int64 a2,
        _QWORD *a3,
        _QWORD *a4)
{
  _WORD *v8; // rax
  __int64 v10; // rax
  __int64 v11[2]; // [rsp+40h] [rbp-28h] BYREF
  __int128 v12; // [rsp+50h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  Microsoft::Diagnostics::Utils::TrimString(a4);
  if ( a4[3] < 8uLL )
    v8 = a4;
  else
    v8 = (_WORD *)*a4;
  if ( *v8 != 123 )
    return Microsoft::Diagnostics::CSettingsJsonParser::ParseSingleValue((int)a1, a2);
  if ( *(_WORD *)std::wstring::back(a4) == 125 )
  {
    if ( a3[3] >= 8uLL )
      a3 = (_QWORD *)*a3;
    v10 = -1LL;
    v11[0] = (__int64)a3;
    do
      ++v10;
    while ( *((_WORD *)a3 + v10) );
    v11[1] = v10;
    JsonBuilder::AddValue(a1, &v12, 0, a2, (char **)v11, 0xFFu, 0, 0LL);
    return Microsoft::Diagnostics::CSettingsJsonParser::ParseSingleStructure((int)a1, (int)&v12, a4);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x6E,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsjsonparser.cpp",
      (const char *)0x8007064ALL);
    return 2147944010LL;
  }
}
