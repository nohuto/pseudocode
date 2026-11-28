/*
 * XREFs of ?WilApiImpl_RecordFeatureError@details@wil@@YAXIPEBUFEATURE_ERROR@@@Z @ 0x1801A1160
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall wil::details::WilApiImpl_RecordFeatureError(unsigned int featureId, const FEATURE_ERROR *error)
{
  wil::details::FeatureStateManager::RecordFeatureError(
    (wil::details::FeatureStateManager *)&wil::details::g_featureStateManager,
    featureId,
    error);
}
