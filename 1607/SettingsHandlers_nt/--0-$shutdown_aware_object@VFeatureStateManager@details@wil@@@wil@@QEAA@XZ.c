/*
 * XREFs of ??0?$shutdown_aware_object@VFeatureStateManager@details@wil@@@wil@@QEAA@XZ @ 0x1800145E4
 * Callers:
 *     wil::details::_dynamic_initializer_for__g_featureStateManager__ @ 0x180001640 (wil--details--_dynamic_initializer_for__g_featureStateManager__.c)
 * Callees:
 *     <none>
 */

void *wil::shutdown_aware_object<wil::details::FeatureStateManager>::shutdown_aware_object<wil::details::FeatureStateManager>()
{
  void *result; // rax

  qword_1804570A0 = 0LL;
  qword_180457088 = (__int64)"WilStaging_01";
  *(_OWORD *)&xmmword_180457090 = 0LL;
  wil::details::g_featureStateManager = 0;
  InitializeCriticalSectionEx(&stru_1804570A8, 0, 0);
  qword_1804570D0 = 0LL;
  result = &wil::details::g_featureStateManager;
  qword_180457100 = 0LL;
  xmmword_1804570E0 = 0LL;
  xmmword_1804570F0 = 0LL;
  byte_1804570D8 = 0;
  wil::details::g_featureStateManager = 1;
  return result;
}
