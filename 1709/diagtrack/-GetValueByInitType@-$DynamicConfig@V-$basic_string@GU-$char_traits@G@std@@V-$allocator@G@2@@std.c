/*
 * XREFs of ?GetValueByInitType@?$DynamicConfig@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Diagnostics@Microsoft@@AEBA_NW4DynamicConfigInitOrder@23@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180093C10
 * Callers:
 *     ?Get@?$DynamicConfig@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Diagnostics@Microsoft@@QEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x180093988 (-Get@-$DynamicConfig@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@Diagnostics@.c)
 * Callees:
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180007AD4 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x18003AF88 (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ?GetSetting@SettingsManager@Diagnostics@Microsoft@@QEBA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAV45@@Z @ 0x180083D70 (-GetSetting@SettingsManager@Diagnostics@Microsoft@@QEBA_NAEBV-$basic_string@GU-$cha_ea_180083D70.c)
 *     ?UpdateRegistryValue@?$DynamicConfig@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Diagnostics@Microsoft@@AEBA_NXZ @ 0x180093EFC (-UpdateRegistryValue@-$DynamicConfig@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@st.c)
 */

char __fastcall Microsoft::Diagnostics::DynamicConfig<std::wstring>::GetValueByInitType(
        __int64 a1,
        int a2,
        char *a3,
        const char *a4)
{
  int v6; // edx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( a2 )
  {
    v6 = a2 - 1;
    if ( v6 )
    {
      if ( v6 != 1 )
      {
        wil::details::in1diag3::_FailFast_Unexpected(
          retaddr,
          314LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\dynamicconfig.cpp",
          a4);
        __debugbreak();
      }
      if ( _InterlockedCompareExchange8((volatile signed __int8 *)(a1 + 281), 0, 1) == 1 )
        *(_BYTE *)(a1 + 282) = Microsoft::Diagnostics::SettingsManager::GetSetting(
                                 (__int64)xmmword_18026EA80,
                                 a1 + 248,
                                 (char *)(a1 + 288));
      if ( *(_BYTE *)(a1 + 282) )
        std::wstring::operator=(a3, (unsigned __int64 *)(a1 + 288));
      return *(_BYTE *)(a1 + 282);
    }
    else
    {
      if ( _InterlockedCompareExchange8((volatile signed __int8 *)(a1 + 200), 0, 1) == 1 )
        *(_BYTE *)(a1 + 201) = Microsoft::Diagnostics::DynamicConfig<std::wstring>::UpdateRegistryValue(a1);
      if ( *(_BYTE *)(a1 + 201) )
        std::wstring::operator=(a3, (unsigned __int64 *)(a1 + 208));
      return *(_BYTE *)(a1 + 201);
    }
  }
  else
  {
    std::wstring::operator=(a3, (unsigned __int64 *)(a1 + 104));
    return 1;
  }
}
