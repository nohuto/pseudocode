/*
 * XREFs of ??1?$shutdown_aware_object@VFeatureStateManager@details@wil@@@wil@@QEAA@XZ @ 0x180008880
 * Callers:
 *     wil::details::_dynamic_atexit_destructor_for__g_featureStateManager__ @ 0x1801424A0 (wil--details--_dynamic_atexit_destructor_for__g_featureStateManager__.c)
 * Callees:
 *     ??1FeatureStateManager@details@wil@@QEAA@XZ @ 0x180008938 (--1FeatureStateManager@details@wil@@QEAA@XZ.c)
 *     ?ProcessShutdownInProgress@wil@@YA_NXZ @ 0x180008A88 (-ProcessShutdownInProgress@wil@@YA_NXZ.c)
 */

void __fastcall wil::shutdown_aware_object<wil::details::FeatureStateManager>::~shutdown_aware_object<wil::details::FeatureStateManager>(
        wil::shutdown_aware_object<wil::details::FeatureStateManager> *this)
{
  __int64 v1; // rdx
  unsigned int *v2; // r8
  unsigned int v3; // r9d

  if ( wil::ProcessShutdownInProgress() )
  {
    wil::details::g_featureStateManager.m_raw[0] = 0;
    if ( *(_QWORD *)&wil::details::g_featureStateManager.m_raw[16] )
      wil::details_abi::ProcessLocalStorageData<wil::details_abi::FeatureStateData>::Release(
        *(wil::details_abi::ProcessLocalStorageData<wil::details_abi::FeatureStateData> **)&wil::details::g_featureStateManager.m_raw[16],
        v1,
        v2,
        v3);
  }
  else
  {
    wil::details::FeatureStateManager::~FeatureStateManager((wil::details::FeatureStateManager *)&wil::details::g_featureStateManager);
  }
}
