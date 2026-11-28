/*
 * XREFs of ??0?$shutdown_aware_object@VFeatureStateManager@details@wil@@@wil@@QEAA@XZ @ 0x1800472A4
 * Callers:
 *     wil::details::_dynamic_initializer_for__g_featureStateManager__ @ 0x180001150 (wil--details--_dynamic_initializer_for__g_featureStateManager__.c)
 * Callees:
 *     <none>
 */

void *wil::shutdown_aware_object<wil::details::FeatureStateManager>::shutdown_aware_object<wil::details::FeatureStateManager>()
{
  qword_1805F22B8 = 0LL;
  qword_1805F2288 = (__int64)"WilStaging_02";
  *(_OWORD *)&lpMem = 0LL;
  *(_OWORD *)&stru_1805F22A0.Ptr = 0LL;
  xmmword_1805F22C0 = 0LL;
  wil::details::g_featureStateManager = 0;
  byte_1805F22B0 = 0;
  InitializeCriticalSectionEx(&stru_1805F22D0, 0, 0);
  qword_1805F22F8 = 0LL;
  qword_1805F2310 = 0LL;
  xmmword_1805F2300 = 0LL;
  InitializeCriticalSectionEx(&stru_1805F2318, 0, 0);
  wil::details::g_featureStateManager = 1;
  xmmword_1805F2340 = 0LL;
  xmmword_1805F2350 = 0LL;
  return &wil::details::g_featureStateManager;
}
