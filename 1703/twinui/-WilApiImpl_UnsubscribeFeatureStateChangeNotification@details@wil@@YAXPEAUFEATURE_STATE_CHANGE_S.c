/*
 * XREFs of ?WilApiImpl_UnsubscribeFeatureStateChangeNotification@details@wil@@YAXPEAUFEATURE_STATE_CHANGE_SUBSCRIPTION__@@@Z @ 0x180008870
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall wil::details::WilApiImpl_UnsubscribeFeatureStateChangeNotification(
        FEATURE_STATE_CHANGE_SUBSCRIPTION__ *subscription)
{
  wil::details::FeatureStateManager::UnsubscribeToEnabledStateChanges(
    (wil::details::FeatureStateManager *)&wil::details::g_featureStateManager,
    subscription);
}
