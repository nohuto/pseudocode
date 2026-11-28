/*
 * XREFs of ??1?$shutdown_aware_object@VFeatureStateManager@details@wil@@@wil@@QEAA@XZ @ 0x1800638C8
 * Callers:
 *     wil::details::_dynamic_atexit_destructor_for__g_featureStateManager__ @ 0x1801154B0 (wil--details--_dynamic_atexit_destructor_for__g_featureStateManager__.c)
 * Callees:
 *     ?ProcessShutdownInProgress@wil@@YA_NXZ @ 0x180061C0C (-ProcessShutdownInProgress@wil@@YA_NXZ.c)
 */

void __fastcall wil::shutdown_aware_object<wil::details::FeatureStateManager>::~shutdown_aware_object<wil::details::FeatureStateManager>(
        wil::shutdown_aware_object<wil::details::FeatureStateManager> *this)
{
  if ( wil::ProcessShutdownInProgress() )
  {
    wil::details::g_featureStateManager.m_raw[0] = 0;
    if ( *(_QWORD *)&wil::details::g_featureStateManager.m_raw[16] )
      wil::details_abi::ProcessLocalStorageData<wil::details_abi::FeatureStateData>::Release(*(wil::details_abi::ProcessLocalStorageData<wil::details_abi::FeatureStateData> **)&wil::details::g_featureStateManager.m_raw[16]);
  }
  else
  {
    wil::details::FeatureStateManager::~FeatureStateManager((wil::details::FeatureStateManager *)&wil::details::g_featureStateManager);
  }
}
