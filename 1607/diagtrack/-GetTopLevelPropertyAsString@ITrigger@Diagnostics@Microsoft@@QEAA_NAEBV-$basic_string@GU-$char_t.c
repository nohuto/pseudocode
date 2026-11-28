/*
 * XREFs of ?GetTopLevelPropertyAsString@ITrigger@Diagnostics@Microsoft@@QEAA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAV45@@Z @ 0x180101F28
 * Callers:
 *     ?ExpandPropertyIdentifiers@CInFlightScenario@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800C3ADC (-ExpandPropertyIdentifiers@CInFlightScenario@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@GU-$.c)
 *     ?GenerateNewInFlightScenario@CMatchEngine@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@VCInFlightScenario@Diagnostics@Microsoft@@@std@@AEBV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@5@AEBV?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@5@@Z @ 0x1800C7C24 (-GenerateNewInFlightScenario@CMatchEngine@Diagnostics@Microsoft@@AEAA-AV-$shared_ptr@VCInFlightS.c)
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18002DD50 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18002DE1C (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     ?_Tidy@?$vector@UPropertyKey@@V?$allocator@UPropertyKey@@@std@@@std@@IEAAXXZ @ 0x1800E253C (-_Tidy@-$vector@UPropertyKey@@V-$allocator@UPropertyKey@@@std@@@std@@IEAAXXZ.c)
 *     ??0PropertyKey@@QEAA@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@Z @ 0x1800E315C (--0PropertyKey@@QEAA@AEBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@_K@Z.c)
 *     ?_Reserve@?$vector@UPropertyKey@@V?$allocator@UPropertyKey@@@std@@@std@@IEAAX_K@Z @ 0x1800E5E14 (-_Reserve@-$vector@UPropertyKey@@V-$allocator@UPropertyKey@@@std@@@std@@IEAAX_K@Z.c)
 *     ?ConvertJsonValueToValueTypePair@ITrigger@Diagnostics@Microsoft@@SA?AUValueTypePair@@AEBVJsonValue@@@Z @ 0x180101260 (-ConvertJsonValueToValueTypePair@ITrigger@Diagnostics@Microsoft@@SA-AUValueTypePair@@AEBVJsonVal.c)
 *     ?DetermineSelectorRoute@ITrigger@Diagnostics@Microsoft@@SA?AW4SelectorRoute@23@AEBV?$vector@UPropertyKey@@V?$allocator@UPropertyKey@@@std@@@std@@@Z @ 0x180101640 (-DetermineSelectorRoute@ITrigger@Diagnostics@Microsoft@@SA-AW4SelectorRoute@23@AEBV-$vector@UPro.c)
 *     ?GetPropertyFromSelector@ITrigger@Diagnostics@Microsoft@@QEAA?AVJsonConstIterator@@AEBV?$vector@UPropertyKey@@V?$allocator@UPropertyKey@@@std@@@std@@@Z @ 0x180101958 (-GetPropertyFromSelector@ITrigger@Diagnostics@Microsoft@@QEAA-AVJsonConstIterator@@AEBV-$vector@.c)
 *     ?GetRoutedProperty@ITrigger@Diagnostics@Microsoft@@QEAA_NW4SelectorRoute@23@AEAUValueTypePair@@@Z @ 0x180101B04 (-GetRoutedProperty@ITrigger@Diagnostics@Microsoft@@QEAA_NW4SelectorRoute@23@AEAUValueTypePair@@@.c)
 */

// Hidden C++ exception states: #wind=3
char __fastcall Microsoft::Diagnostics::ITrigger::GetTopLevelPropertyAsString(__int64 a1, _QWORD *a2, _QWORD *a3)
{
  char v6; // bl
  __int64 v7; // rdi
  int v8; // eax
  _QWORD *v9; // rax
  __int128 v11; // [rsp+28h] [rbp-39h] BYREF
  __int64 v12; // [rsp+38h] [rbp-29h]
  __m128i v13; // [rsp+40h] [rbp-21h] BYREF
  __int64 v14; // [rsp+50h] [rbp-11h]
  __int64 v15; // [rsp+58h] [rbp-9h]
  _QWORD Src[4]; // [rsp+60h] [rbp-1h] BYREF
  int v17; // [rsp+80h] [rbp+1Fh]

  v14 = -2LL;
  v11 = 0LL;
  v6 = 0;
  v12 = 0LL;
  std::vector<PropertyKey>::_Reserve((__int64)&v11);
  v7 = *((_QWORD *)&v11 + 1);
  v15 = *((_QWORD *)&v11 + 1);
  v13.m128i_i64[0] = *((_QWORD *)&v11 + 1);
  if ( *((_QWORD *)&v11 + 1) )
    PropertyKey::PropertyKey(*((__int64 *)&v11 + 1), a2, 0LL);
  *((_QWORD *)&v11 + 1) = v7 + 40;
  v8 = Microsoft::Diagnostics::ITrigger::DetermineSelectorRoute((__int64 *)&v11);
  if ( v8 )
  {
    Src[3] = 7LL;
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
    Microsoft::Diagnostics::ITrigger::GetPropertyFromSelector(a1, &v13, (__int64 *)&v11);
    if ( v13.m128i_i32[2] )
    {
      v9 = (_QWORD *)Microsoft::Diagnostics::ITrigger::ConvertJsonValueToValueTypePair(
                       (__int64)Src,
                       *(_QWORD *)v13.m128i_i64[0] + 4LL * v13.m128i_u32[2]);
      std::wstring::operator=(a3, v9);
      std::wstring::_Tidy(Src, 1, 0LL);
      v6 = 1;
    }
  }
  std::vector<PropertyKey>::_Tidy(&v11);
  return v6;
}
