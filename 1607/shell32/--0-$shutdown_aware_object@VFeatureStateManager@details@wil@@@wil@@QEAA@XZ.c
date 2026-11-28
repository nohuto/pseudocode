/*
 * XREFs of ??0?$shutdown_aware_object@VFeatureStateManager@details@wil@@@wil@@QEAA@XZ @ 0x1800DA8A8
 * Callers:
 *     wil::details::_dynamic_initializer_for__g_featureStateManager__ @ 0x180001170 (wil--details--_dynamic_initializer_for__g_featureStateManager__.c)
 * Callees:
 *     <none>
 */

void *wil::shutdown_aware_object<wil::details::FeatureStateManager>::shutdown_aware_object<wil::details::FeatureStateManager>()
{
  void *result; // rax

  qword_1806BE1E0 = 0LL;
  qword_1806BE1C8 = (__int64)"WilStaging_01";
  *(_OWORD *)&lpMem = 0LL;
  wil::details::g_featureStateManager = 0;
  InitializeCriticalSectionEx(&stru_1806BE1E8, 0, 0);
  qword_1806BE210 = 0LL;
  result = &wil::details::g_featureStateManager;
  qword_1806BE240 = 0LL;
  xmmword_1806BE220 = 0LL;
  xmmword_1806BE230 = 0LL;
  byte_1806BE218 = 0;
  wil::details::g_featureStateManager = 1;
  return result;
}
