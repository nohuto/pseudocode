/*
 * XREFs of ?GetValueByInitType@?$CDynamicConfig@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Diagnostics@Microsoft@@AEBA_NW4DynamicConfigInitOrder@23@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18001AC8C
 * Callers:
 *     ?Get@?$CDynamicConfig@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Diagnostics@Microsoft@@QEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x18001ABA4 (-Get@-$CDynamicConfig@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@Diagnostics.c)
 * Callees:
 *     ?UpdateRegistryValue@?$CDynamicConfig@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Diagnostics@Microsoft@@AEBA_NXZ @ 0x18001B0C4 (-UpdateRegistryValue@-$CDynamicConfig@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@s.c)
 *     ?GetSetting@CSettingsManager@Diagnostics@Microsoft@@QEBA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAV45@@Z @ 0x180031310 (-GetSetting@CSettingsManager@Diagnostics@Microsoft@@QEBA_NAEBV-$basic_string@GU-$char_traits@G@s.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x18004660C (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800CC900 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

char __fastcall Microsoft::Diagnostics::CDynamicConfig<std::wstring>::GetValueByInitType(
        __int64 a1,
        int a2,
        __int64 a3,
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
          (void *)0x145,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\dynamicconfig.cpp",
          a4);
        __debugbreak();
      }
      if ( _InterlockedCompareExchange8((volatile signed __int8 *)(a1 + 281), 0, 1) == 1 )
        *(_BYTE *)(a1 + 282) = Microsoft::Diagnostics::CSettingsManager::GetSetting(
                                 xmmword_18024C4B0,
                                 a1 + 248,
                                 a1 + 288);
      if ( *(_BYTE *)(a1 + 282) )
        std::wstring::operator=(a3, a1 + 288);
      return *(_BYTE *)(a1 + 282);
    }
    else
    {
      if ( _InterlockedCompareExchange8((volatile signed __int8 *)(a1 + 200), 0, 1) == 1 )
        *(_BYTE *)(a1 + 201) = Microsoft::Diagnostics::CDynamicConfig<std::wstring>::UpdateRegistryValue();
      if ( *(_BYTE *)(a1 + 201) )
        std::wstring::operator=(a3, a1 + 208);
      return *(_BYTE *)(a1 + 201);
    }
  }
  else
  {
    std::wstring::operator=(a3, a1 + 104);
    return 1;
  }
}
