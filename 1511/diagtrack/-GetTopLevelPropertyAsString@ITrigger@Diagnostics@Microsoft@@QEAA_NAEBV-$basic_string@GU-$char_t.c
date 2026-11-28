/*
 * XREFs of ?GetTopLevelPropertyAsString@ITrigger@Diagnostics@Microsoft@@QEAA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAV45@@Z @ 0x180107684
 * Callers:
 *     ?ExpandPropertyIdentifiers@CInFlightScenario@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800D3B64 (-ExpandPropertyIdentifiers@CInFlightScenario@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@GU-$.c)
 * Callees:
 *     ?ConvertJsonValueToValueTypePair@ITrigger@Diagnostics@Microsoft@@SA?AUValueTypePair@@AEBVJsonValue@@@Z @ 0x180030314 (-ConvertJsonValueToValueTypePair@ITrigger@Diagnostics@Microsoft@@SA-AUValueTypePair@@AEBVJsonVal.c)
 *     ?_Reserve@?$vector@UPropertyKey@@V?$allocator@UPropertyKey@@@std@@@std@@IEAAX_K@Z @ 0x18003BAB0 (-_Reserve@-$vector@UPropertyKey@@V-$allocator@UPropertyKey@@@std@@@std@@IEAAX_K@Z.c)
 *     ?DetermineSelectorRoute@ITrigger@Diagnostics@Microsoft@@SA?AW4SelectorRoute@23@AEBV?$vector@UPropertyKey@@V?$allocator@UPropertyKey@@@std@@@std@@@Z @ 0x18003BCC0 (-DetermineSelectorRoute@ITrigger@Diagnostics@Microsoft@@SA-AW4SelectorRoute@23@AEBV-$vector@UPro.c)
 *     ?GetPropertyFromSelector@ITrigger@Diagnostics@Microsoft@@QEAA?AVJsonConstIterator@@AEBV?$vector@UPropertyKey@@V?$allocator@UPropertyKey@@@std@@@std@@@Z @ 0x18003CBE4 (-GetPropertyFromSelector@ITrigger@Diagnostics@Microsoft@@QEAA-AVJsonConstIterator@@AEBV-$vector@.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18004EAB0 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x1800595D0 (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?GetRoutedProperty@ITrigger@Diagnostics@Microsoft@@QEAA_NW4SelectorRoute@23@AEAUValueTypePair@@@Z @ 0x180066DA0 (-GetRoutedProperty@ITrigger@Diagnostics@Microsoft@@QEAA_NW4SelectorRoute@23@AEAUValueTypePair@@@.c)
 *     ?_Tidy@?$vector@UPropertyKey@@V?$allocator@UPropertyKey@@@std@@@std@@IEAAXXZ @ 0x180076E20 (-_Tidy@-$vector@UPropertyKey@@V-$allocator@UPropertyKey@@@std@@@std@@IEAAXXZ.c)
 *     __security_check_cookie @ 0x180089D40 (__security_check_cookie.c)
 *     ??0PropertyKey@@QEAA@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@Z @ 0x1800DEF24 (--0PropertyKey@@QEAA@AEBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@_K@Z.c)
 */

// Hidden C++ exception states: #wind=3
char __fastcall Microsoft::Diagnostics::ITrigger::GetTopLevelPropertyAsString(__int64 a1, _QWORD *a2, void **a3)
{
  char v6; // bl
  __int64 v7; // rdi
  int v8; // eax
  void **v9; // rax
  __int128 v11; // [rsp+28h] [rbp-39h] BYREF
  __int64 v12; // [rsp+38h] [rbp-29h]
  __int128 v13; // [rsp+40h] [rbp-21h] BYREF
  __int64 v14; // [rsp+50h] [rbp-11h]
  __int64 v15; // [rsp+58h] [rbp-9h]
  void *Src[4]; // [rsp+60h] [rbp-1h] BYREF
  int v17; // [rsp+80h] [rbp+1Fh]

  v15 = -2LL;
  v11 = 0LL;
  v6 = 0;
  v12 = 0LL;
  std::vector<PropertyKey>::_Reserve(&v11);
  v7 = *((_QWORD *)&v11 + 1);
  v14 = *((_QWORD *)&v11 + 1);
  *(_QWORD *)&v13 = *((_QWORD *)&v11 + 1);
  if ( *((_QWORD *)&v11 + 1) )
    PropertyKey::PropertyKey(*((_QWORD **)&v11 + 1), a2, 0LL);
  *((_QWORD *)&v11 + 1) = v7 + 40;
  v8 = Microsoft::Diagnostics::ITrigger::DetermineSelectorRoute((const wchar_t **)&v11);
  if ( v8 )
  {
    Src[3] = (void *)7;
    Src[2] = 0LL;
    LOWORD(Src[0]) = 0;
    v17 = 0;
    if ( Microsoft::Diagnostics::ITrigger::GetRoutedProperty(a1, v8, (__int64)Src) )
    {
      std::wstring::operator=(a3, Src);
      v6 = 1;
    }
    std::wstring::_Tidy(Src, 1, 0LL);
  }
  else
  {
    Microsoft::Diagnostics::ITrigger::GetPropertyFromSelector(a1, &v13, &v11);
    if ( DWORD2(v13) )
    {
      v9 = (void **)Microsoft::Diagnostics::ITrigger::ConvertJsonValueToValueTypePair(
                      Src,
                      *(_QWORD *)v13 + 4LL * DWORD2(v13));
      std::wstring::operator=(a3, v9);
      std::wstring::_Tidy(Src, 1, 0LL);
      v6 = 1;
    }
  }
  std::vector<PropertyKey>::_Tidy((__int64)&v11);
  return v6;
}
