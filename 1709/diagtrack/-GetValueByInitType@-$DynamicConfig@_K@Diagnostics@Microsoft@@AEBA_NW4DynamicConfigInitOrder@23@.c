/*
 * XREFs of ?GetValueByInitType@?$DynamicConfig@_K@Diagnostics@Microsoft@@AEBA_NW4DynamicConfigInitOrder@23@AEA_K@Z @ 0x180093CF4
 * Callers:
 *     ?Get@?$DynamicConfig@_K@Diagnostics@Microsoft@@QEBA_KXZ @ 0x180093AA4 (-Get@-$DynamicConfig@_K@Diagnostics@Microsoft@@QEBA_KXZ.c)
 * Callees:
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180007AD4 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?UpdateOneSettingsValue@?$DynamicConfig@_K@Diagnostics@Microsoft@@AEBA_NXZ @ 0x180093E64 (-UpdateOneSettingsValue@-$DynamicConfig@_K@Diagnostics@Microsoft@@AEBA_NXZ.c)
 *     ?UpdateRegistryValue@?$DynamicConfig@_K@Diagnostics@Microsoft@@AEBA_NXZ @ 0x180093F40 (-UpdateRegistryValue@-$DynamicConfig@_K@Diagnostics@Microsoft@@AEBA_NXZ.c)
 */

char __fastcall Microsoft::Diagnostics::DynamicConfig<unsigned __int64>::GetValueByInitType(
        __int64 a1,
        int a2,
        _QWORD *a3,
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
      if ( _InterlockedCompareExchange8((volatile signed __int8 *)(a1 + 233), 0, 1) == 1 )
        *(_BYTE *)(a1 + 234) = Microsoft::Diagnostics::DynamicConfig<unsigned __int64>::UpdateOneSettingsValue(a1);
      if ( *(_BYTE *)(a1 + 234) )
        *a3 = *(_QWORD *)(a1 + 240);
      return *(_BYTE *)(a1 + 234);
    }
    else
    {
      if ( _InterlockedCompareExchange8((volatile signed __int8 *)(a1 + 176), 0, 1) == 1 )
        *(_BYTE *)(a1 + 177) = Microsoft::Diagnostics::DynamicConfig<unsigned __int64>::UpdateRegistryValue(a1);
      if ( *(_BYTE *)(a1 + 177) )
        *a3 = *(_QWORD *)(a1 + 184);
      return *(_BYTE *)(a1 + 177);
    }
  }
  else
  {
    *a3 = *(_QWORD *)(a1 + 104);
    return 1;
  }
}
