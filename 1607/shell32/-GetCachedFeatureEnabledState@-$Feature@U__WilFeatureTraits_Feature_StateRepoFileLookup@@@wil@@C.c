/*
 * XREFs of ?GetCachedFeatureEnabledState@?$Feature@U__WilFeatureTraits_Feature_StateRepoFileLookup@@@wil@@CA?AW4CachedFeatureEnabledState@details@2@_N@Z @ 0x18003C604
 * Callers:
 *     ?__private_IsEnabled@?$Feature@U__WilFeatureTraits_Feature_StateRepoFileLookup@@@wil@@SA_NXZ @ 0x18003C32C (-__private_IsEnabled@-$Feature@U__WilFeatureTraits_Feature_StateRepoFileLookup@@@wil@@SA_NXZ.c)
 * Callees:
 *     ?SubscribeToEnabledStateChanges@FeatureStateManager@details@wil@@QEAAXPEAPEAUFEATURE_STATE_CHANGE_SUBSCRIPTION__@@P6AXPEAX@Z1@Z @ 0x18003AE8C (-SubscribeToEnabledStateChanges@FeatureStateManager@details@wil@@QEAAXPEAPEAUFEATURE_STATE_CHANG.c)
 *     ?lock_exclusive@srwlock@wil@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x18003B1B0 (-lock_exclusive@srwlock@wil@@QEAA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL.c)
 *     ?push_back@heap_buffer@details_abi@wil@@QEAA_NPEBX_K@Z @ 0x18003C1C0 (-push_back@heap_buffer@details_abi@wil@@QEAA_NPEBX_K@Z.c)
 *     ?WilApi_GetFeatureEnabledState@details@wil@@YA?AW4FEATURE_ENABLED_STATE@@IW4FEATURE_CHANGE_TIME@@@Z @ 0x18003EA48 (-WilApi_GetFeatureEnabledState@details@wil@@YA-AW4FEATURE_ENABLED_STATE@@IW4FEATURE_CHANGE_TIME@.c)
 *     ?SetEnabledStateProperty@details@wil@@YAXAEATFeaturePropertyCache@12@W4CachedFeatureEnabledState@12@@Z @ 0x18003EC08 (-SetEnabledStateProperty@details@wil@@YAXAEATFeaturePropertyCache@12@W4CachedFeatureEnabledState.c)
 */

char __fastcall wil::Feature<__WilFeatureTraits_Feature_StateRepoFileLookup>::GetCachedFeatureEnabledState(
        __int64 a1,
        unsigned int a2,
        enum FEATURE_CHANGE_TIME a3)
{
  char v3; // bl
  __int64 v5; // rdx
  int *v6; // [rsp+38h] [rbp+10h] BYREF
  PSRWLOCK SRWLock; // [rsp+40h] [rbp+18h] BYREF

  v3 = ((unsigned int)`wil::Feature<__WilFeatureTraits_Feature_StateRepoFileLookup>::GetFeaturePropertyCache'::`2'::data >> 13) & 3;
  if ( !v3 )
  {
    LOBYTE(v5) = (wil::details::WilApi_GetFeatureEnabledState((wil::details *)0x4E956C, a2, a3) == FEATURE_ENABLED_STATE_ENABLED)
               + 1;
    v3 = v5;
    wil::details::SetEnabledStateProperty(
      &`wil::Feature<__WilFeatureTraits_Feature_StateRepoFileLookup>::GetFeaturePropertyCache'::`2'::data,
      v5);
    if ( wil::details::g_enabledStateManager )
    {
      wil::srwlock::lock_exclusive((RTL_SRWLOCK *)&qword_1806BE258, &SRWLock);
      v6 = &`wil::Feature<__WilFeatureTraits_Feature_StateRepoFileLookup>::GetFeaturePropertyCache'::`2'::data;
      wil::details_abi::heap_buffer::push_back(
        (wil::details_abi::heap_buffer *)((char *)&xmmword_1806BE290 + 8),
        &v6,
        8uLL);
      if ( !xmmword_1806BE270 )
      {
        xmmword_1806BE270 = 0LL;
        wil::details::FeatureStateManager::SubscribeToEnabledStateChanges(
          (wil::details::FeatureStateManager *)&wil::details::g_featureStateManager,
          &xmmword_1806BE270,
          lambda_42ed7cb8e6cd03c5242b9a63c40e80d6_::_lambda_invoker_cdecl_,
          &wil::details::g_enabledStateManager);
      }
      if ( SRWLock )
        ReleaseSRWLockExclusive(SRWLock);
    }
  }
  return v3;
}
