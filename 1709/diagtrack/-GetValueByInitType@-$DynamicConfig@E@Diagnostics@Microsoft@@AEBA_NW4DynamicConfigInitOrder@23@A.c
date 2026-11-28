/*
 * XREFs of ?GetValueByInitType@?$DynamicConfig@E@Diagnostics@Microsoft@@AEBA_NW4DynamicConfigInitOrder@23@AEAE@Z @ 0x180093B54
 * Callers:
 *     ?Get@?$DynamicConfig@E@Diagnostics@Microsoft@@QEBAEXZ @ 0x1800938DC (-Get@-$DynamicConfig@E@Diagnostics@Microsoft@@QEBAEXZ.c)
 * Callees:
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180007AD4 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?UpdateOneSettingsValue@?$DynamicConfig@E@Diagnostics@Microsoft@@AEBA_NXZ @ 0x180093DEC (-UpdateOneSettingsValue@-$DynamicConfig@E@Diagnostics@Microsoft@@AEBA_NXZ.c)
 *     ?UpdateRegistryValue@?$DynamicConfig@E@Diagnostics@Microsoft@@AEBA_NXZ @ 0x180093EA8 (-UpdateRegistryValue@-$DynamicConfig@E@Diagnostics@Microsoft@@AEBA_NXZ.c)
 */

char __fastcall Microsoft::Diagnostics::DynamicConfig<unsigned char>::GetValueByInitType(
        __int64 a1,
        int a2,
        _BYTE *a3,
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
      if ( _InterlockedCompareExchange8((volatile signed __int8 *)(a1 + 217), 0, 1) == 1 )
        *(_BYTE *)(a1 + 218) = Microsoft::Diagnostics::DynamicConfig<unsigned char>::UpdateOneSettingsValue(a1);
      if ( *(_BYTE *)(a1 + 218) )
        *a3 = *(_BYTE *)(a1 + 219);
      return *(_BYTE *)(a1 + 218);
    }
    else
    {
      if ( _InterlockedCompareExchange8((volatile signed __int8 *)(a1 + 168), 0, 1) == 1 )
        *(_BYTE *)(a1 + 169) = Microsoft::Diagnostics::DynamicConfig<unsigned char>::UpdateRegistryValue(a1);
      if ( *(_BYTE *)(a1 + 169) )
        *a3 = *(_BYTE *)(a1 + 170);
      return *(_BYTE *)(a1 + 169);
    }
  }
  else
  {
    *a3 = *(_BYTE *)(a1 + 100);
    return 1;
  }
}
