/*
 * XREFs of ?GetValueByInitType@?$CDynamicConfig@K@Diagnostics@Microsoft@@AEBA_NW4DynamicConfigInitOrder@23@AEAK@Z @ 0x18001B7BC
 * Callers:
 *     ?Get@?$CDynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ @ 0x18001B528 (-Get@-$CDynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ.c)
 * Callees:
 *     ?UpdateRegistryValue@?$CDynamicConfig@K@Diagnostics@Microsoft@@AEBA_NXZ @ 0x18001B734 (-UpdateRegistryValue@-$CDynamicConfig@K@Diagnostics@Microsoft@@AEBA_NXZ.c)
 *     ?UpdateOneSettingsValue@?$CDynamicConfig@K@Diagnostics@Microsoft@@AEBA_NXZ @ 0x18001B788 (-UpdateOneSettingsValue@-$CDynamicConfig@K@Diagnostics@Microsoft@@AEBA_NXZ.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800CC900 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

char __fastcall Microsoft::Diagnostics::CDynamicConfig<unsigned long>::GetValueByInitType(
        __int64 a1,
        int a2,
        _DWORD *a3,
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
      if ( _InterlockedCompareExchange8((volatile signed __int8 *)(a1 + 217), 0, 1) == 1 )
        *(_BYTE *)(a1 + 218) = Microsoft::Diagnostics::CDynamicConfig<unsigned long>::UpdateOneSettingsValue(a1);
      if ( *(_BYTE *)(a1 + 218) )
        *a3 = *(_DWORD *)(a1 + 220);
      return *(_BYTE *)(a1 + 218);
    }
    else
    {
      if ( _InterlockedCompareExchange8((volatile signed __int8 *)(a1 + 168), 0, 1) == 1 )
        *(_BYTE *)(a1 + 169) = Microsoft::Diagnostics::CDynamicConfig<unsigned long>::UpdateRegistryValue(a1);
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
