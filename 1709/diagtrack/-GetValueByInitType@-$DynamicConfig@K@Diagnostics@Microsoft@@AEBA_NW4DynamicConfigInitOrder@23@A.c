/*
 * XREFs of ?GetValueByInitType@?$DynamicConfig@K@Diagnostics@Microsoft@@AEBA_NW4DynamicConfigInitOrder@23@AEAK@Z @ 0x18002A5B0
 * Callers:
 *     ?Get@?$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ @ 0x18002A7E0 (-Get@-$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ.c)
 * Callees:
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180007AD4 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?UpdateRegistryValue@?$DynamicConfig@K@Diagnostics@Microsoft@@AEBA_NXZ @ 0x18002A55C (-UpdateRegistryValue@-$DynamicConfig@K@Diagnostics@Microsoft@@AEBA_NXZ.c)
 *     ?UpdateOneSettingsValue@?$DynamicConfig@K@Diagnostics@Microsoft@@AEBA_NXZ @ 0x180093E28 (-UpdateOneSettingsValue@-$DynamicConfig@K@Diagnostics@Microsoft@@AEBA_NXZ.c)
 */

char __fastcall Microsoft::Diagnostics::DynamicConfig<unsigned long>::GetValueByInitType(
        __int64 a1,
        int a2,
        _DWORD *a3,
        const char *a4)
{
  __int64 v6; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( a2 )
  {
    v6 = (unsigned int)(a2 - 1);
    if ( (_DWORD)v6 )
    {
      if ( (_DWORD)v6 != 1 )
      {
        wil::details::in1diag3::_FailFast_Unexpected(
          retaddr,
          314LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\dynamicconfig.cpp",
          a4);
        __debugbreak();
      }
      if ( _InterlockedCompareExchange8((volatile signed __int8 *)(a1 + 217), 0, 1) == 1 )
        *(_BYTE *)(a1 + 218) = Microsoft::Diagnostics::DynamicConfig<unsigned long>::UpdateOneSettingsValue(
                                 a1,
                                 v6,
                                 a3,
                                 a4);
      if ( *(_BYTE *)(a1 + 218) )
        *a3 = *(_DWORD *)(a1 + 220);
      return *(_BYTE *)(a1 + 218);
    }
    else
    {
      if ( _InterlockedCompareExchange8((volatile signed __int8 *)(a1 + 168), 0, 1) == 1 )
        *(_BYTE *)(a1 + 169) = Microsoft::Diagnostics::DynamicConfig<unsigned long>::UpdateRegistryValue(a1);
      if ( *(_BYTE *)(a1 + 169) )
        *a3 = *(_DWORD *)(a1 + 172);
      return *(_BYTE *)(a1 + 169);
    }
  }
  else
  {
    *a3 = *(_DWORD *)(a1 + 100);
    return 1;
  }
}
