/*
 * XREFs of ?WilApiImpl_GetFeatureEnabledState@details@wil@@YA?AW4FEATURE_ENABLED_STATE@@IW4FEATURE_CHANGE_TIME@@@Z @ 0x18003A3F0
 * Callers:
 *     ?WilApi_GetFeatureEnabledState@details@wil@@YA?AW4FEATURE_ENABLED_STATE@@IW4FEATURE_CHANGE_TIME@@@Z @ 0x18003A3B0 (-WilApi_GetFeatureEnabledState@details@wil@@YA-AW4FEATURE_ENABLED_STATE@@IW4FEATURE_CHANGE_TIME@.c)
 * Callees:
 *     ?IsFeatureConfigured@details@wil@@YA_NPEAUwil_FeatureState@@I_NW4wil_FeatureStore@@@Z @ 0x18003A448 (-IsFeatureConfigured@details@wil@@YA_NPEAUwil_FeatureState@@I_NW4wil_FeatureStore@@@Z.c)
 */

__int64 __fastcall wil::details::WilApiImpl_GetFeatureEnabledState(unsigned int featureId, unsigned int changeTime)
{
  bool IsFeatureConfigured; // al
  wil_FeatureEnabledState enabledState; // ecx
  wil_FeatureState state; // [rsp+20h] [rbp-28h] BYREF

  memset(&state, 0, sizeof(state));
  IsFeatureConfigured = wil::details::IsFeatureConfigured(
                          &state,
                          featureId,
                          (changeTime & 0xFFFFFF7F) - 2 <= 1,
                          (wil_FeatureStore)((changeTime >> 7) & 1));
  enabledState = wil_FeatureEnabledState_Default;
  if ( IsFeatureConfigured )
    enabledState = state.enabledState;
  if ( state.hasNotification )
    enabledState |= 0x80u;
  return (unsigned int)enabledState;
}
