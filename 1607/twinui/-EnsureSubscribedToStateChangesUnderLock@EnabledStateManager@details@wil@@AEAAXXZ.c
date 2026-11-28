/*
 * XREFs of ?EnsureSubscribedToStateChangesUnderLock@EnabledStateManager@details@wil@@AEAAXXZ @ 0x1800D89B4
 * Callers:
 *     ?GetCachedFeatureEnabledState@?$Feature@U__WilFeatureTraits_Feature_AlwaysFailFastOnXamlFailure@@@wil@@CA?AW4CachedFeatureEnabledState@details@2@_N@Z @ 0x1801327A0 (-GetCachedFeatureEnabledState@-$Feature@U__WilFeatureTraits_Feature_AlwaysFailFastOnXamlFailure@.c)
 *     ?IsFeatureConfigured@details@wil@@YA_NIPEAUSerializedStagingControl@12@@Z @ 0x1801328A0 (-IsFeatureConfigured@details@wil@@YA_NIPEAUSerializedStagingControl@12@@Z.c)
 * Callees:
 *     ?SubscribeToEnabledStateChanges@FeatureStateManager@details@wil@@QEAAXPEAPEAUFEATURE_STATE_CHANGE_SUBSCRIPTION__@@P6AXPEAX@Z1@Z @ 0x1800D8428 (-SubscribeToEnabledStateChanges@FeatureStateManager@details@wil@@QEAAXPEAPEAUFEATURE_STATE_CHANG.c)
 *     ?UnsubscribeToEnabledStateChanges@FeatureStateManager@details@wil@@QEAAXPEAUFEATURE_STATE_CHANGE_SUBSCRIPTION__@@@Z @ 0x1802A88C8 (-UnsubscribeToEnabledStateChanges@FeatureStateManager@details@wil@@QEAAXPEAUFEATURE_STATE_CHANGE.c)
 */

void __fastcall wil::details::EnabledStateManager::EnsureSubscribedToStateChangesUnderLock(
        wil::details::EnabledStateManager *this)
{
  struct FEATURE_STATE_CHANGE_SUBSCRIPTION__ **v1; // rdi

  v1 = (struct FEATURE_STATE_CHANGE_SUBSCRIPTION__ **)((char *)this + 32);
  if ( !*((_QWORD *)this + 4) )
  {
    *v1 = 0LL;
    wil::details::FeatureStateManager::SubscribeToEnabledStateChanges(
      (wil::details::FeatureStateManager *)&wil::details::g_featureStateManager,
      v1,
      lambda_42ed7cb8e6cd03c5242b9a63c40e80d6_::_lambda_invoker_cdecl_,
      this);
  }
}
