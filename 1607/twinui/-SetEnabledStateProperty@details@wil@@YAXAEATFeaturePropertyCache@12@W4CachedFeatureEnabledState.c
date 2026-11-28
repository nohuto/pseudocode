/*
 * XREFs of ?SetEnabledStateProperty@details@wil@@YAXAEATFeaturePropertyCache@12@W4CachedFeatureEnabledState@12@@Z @ 0x180132A2C
 * Callers:
 *     ?__private_IsEnabled@?$Feature@U__WilFeatureTraits_Feature_WnsUserService@@@wil@@SA_NXZ @ 0x180132720 (-__private_IsEnabled@-$Feature@U__WilFeatureTraits_Feature_WnsUserService@@@wil@@SA_NXZ.c)
 *     ?GetCachedFeatureEnabledState@?$Feature@U__WilFeatureTraits_Feature_AlwaysFailFastOnXamlFailure@@@wil@@CA?AW4CachedFeatureEnabledState@details@2@_N@Z @ 0x1801327A0 (-GetCachedFeatureEnabledState@-$Feature@U__WilFeatureTraits_Feature_AlwaysFailFastOnXamlFailure@.c)
 *     ?IsFeatureConfigured@details@wil@@YA_NIPEAUSerializedStagingControl@12@@Z @ 0x1801328A0 (-IsFeatureConfigured@details@wil@@YA_NIPEAUSerializedStagingControl@12@@Z.c)
 *     ?OnStateChange@EnabledStateManager@details@wil@@QEAAXXZ @ 0x1803FC23C (-OnStateChange@EnabledStateManager@details@wil@@QEAAXXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall wil::details::SetEnabledStateProperty(volatile signed __int32 *a1, unsigned __int8 a2)
{
  __int64 result; // rax
  volatile signed __int32 v3; // ett

  do
  {
    result = *(unsigned int *)a1;
    if ( (((unsigned __int32)*a1 >> 13) & 3) == a2 )
      break;
    v3 = *a1;
    result = (unsigned int)_InterlockedCompareExchange(
                             a1,
                             ((unsigned __int16)*a1 ^ (unsigned __int16)(a2 << 13)) & 0x6000 ^ *a1,
                             result);
  }
  while ( v3 != (_DWORD)result );
  return result;
}
