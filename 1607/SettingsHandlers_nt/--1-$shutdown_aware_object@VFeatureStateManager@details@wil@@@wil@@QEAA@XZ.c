/*
 * XREFs of ??1?$shutdown_aware_object@VFeatureStateManager@details@wil@@@wil@@QEAA@XZ @ 0x180016E2C
 * Callers:
 *     wil::details::_dynamic_atexit_destructor_for__g_featureStateManager__ @ 0x180047280 (wil--details--_dynamic_atexit_destructor_for__g_featureStateManager__.c)
 * Callees:
 *     ?ProcessShutdownInProgress@wil@@YA_NXZ @ 0x180051708 (-ProcessShutdownInProgress@wil@@YA_NXZ.c)
 *     ??_GFeatureStateManager@details@wil@@QEAAPEAXI@Z @ 0x18007AFE0 (--_GFeatureStateManager@details@wil@@QEAAPEAXI@Z.c)
 */

unsigned __int8 __fastcall wil::shutdown_aware_object<wil::details::FeatureStateManager>::~shutdown_aware_object<wil::details::FeatureStateManager>(
        wil *a1)
{
  unsigned __int8 result; // al
  unsigned int v2; // edx

  result = wil::ProcessShutdownInProgress(a1);
  if ( !result )
    return (unsigned __int8)wil::details::FeatureStateManager::`scalar deleting destructor'(
                              (wil::details::FeatureStateManager *)&wil::details::g_featureStateManager,
                              v2);
  wil::details::g_featureStateManager = 0;
  if ( xmmword_180457090 )
    return wil::details_abi::ProcessLocalStorageData<wil::details_abi::FeatureStateData>::Release(xmmword_180457090);
  return result;
}
