/*
 * XREFs of ?GetCachedFeatureEnabledState@?$Feature@U__WilFeatureTraits_Feature_AlwaysFailFastOnXamlFailure@@@wil@@CA?AW4CachedFeatureEnabledState@details@2@_N@Z @ 0x1801327A0
 * Callers:
 *     ?__private_IsEnabled@?$Feature@U__WilFeatureTraits_Feature_AlwaysFailFastOnXamlFailure@@@wil@@SA_NXZ @ 0x1801326D0 (-__private_IsEnabled@-$Feature@U__WilFeatureTraits_Feature_AlwaysFailFastOnXamlFailure@@@wil@@SA.c)
 * Callees:
 *     ?EnsureSubscribedToStateChangesUnderLock@EnabledStateManager@details@wil@@AEAAXXZ @ 0x1800D89B4 (-EnsureSubscribedToStateChangesUnderLock@EnabledStateManager@details@wil@@AEAAXXZ.c)
 *     ?push_back@heap_buffer@details_abi@wil@@QEAA_NPEBX_K@Z @ 0x1800D9A38 (-push_back@heap_buffer@details_abi@wil@@QEAA_NPEBX_K@Z.c)
 *     ?lock_exclusive@srwlock@wil@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x18011ECAC (-lock_exclusive@srwlock@wil@@QEAA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL.c)
 *     ?WilApi_GetFeatureEnabledState@details@wil@@YA?AW4FEATURE_ENABLED_STATE@@IW4FEATURE_CHANGE_TIME@@@Z @ 0x180132844 (-WilApi_GetFeatureEnabledState@details@wil@@YA-AW4FEATURE_ENABLED_STATE@@IW4FEATURE_CHANGE_TIME@.c)
 *     ?SetEnabledStateProperty@details@wil@@YAXAEATFeaturePropertyCache@12@W4CachedFeatureEnabledState@12@@Z @ 0x180132A2C (-SetEnabledStateProperty@details@wil@@YAXAEATFeaturePropertyCache@12@W4CachedFeatureEnabledState.c)
 */

char __fastcall wil::Feature<__WilFeatureTraits_Feature_AlwaysFailFastOnXamlFailure>::GetCachedFeatureEnabledState(
        __int64 a1,
        unsigned int a2,
        enum FEATURE_CHANGE_TIME a3)
{
  char v3; // bl
  __int64 v4; // rdx
  int *v6; // [rsp+38h] [rbp+10h] BYREF
  PSRWLOCK SRWLock; // [rsp+40h] [rbp+18h] BYREF

  v3 = ((unsigned int)`wil::Feature<__WilFeatureTraits_Feature_AlwaysFailFastOnXamlFailure>::GetFeaturePropertyCache'::`2'::data >> 13) & 3;
  if ( !v3 )
  {
    LOBYTE(v4) = (wil::details::WilApi_GetFeatureEnabledState((wil::details *)0x62FED0, a2, a3) == FEATURE_ENABLED_STATE_ENABLED)
               + 1;
    v3 = v4;
    wil::details::SetEnabledStateProperty(
      &`wil::Feature<__WilFeatureTraits_Feature_AlwaysFailFastOnXamlFailure>::GetFeaturePropertyCache'::`2'::data,
      v4);
    if ( wil::details::g_enabledStateManager )
    {
      wil::srwlock::lock_exclusive((RTL_SRWLOCK *)&qword_180787BC8, &SRWLock);
      v6 = &`wil::Feature<__WilFeatureTraits_Feature_AlwaysFailFastOnXamlFailure>::GetFeaturePropertyCache'::`2'::data;
      wil::details_abi::heap_buffer::push_back((wil::details_abi::heap_buffer *)(&xmmword_180787C00 + 1), &v6, 8uLL);
      wil::details::EnabledStateManager::EnsureSubscribedToStateChangesUnderLock((wil::details::EnabledStateManager *)&wil::details::g_enabledStateManager);
      if ( SRWLock )
        ReleaseSRWLockExclusive(SRWLock);
    }
  }
  return v3;
}
