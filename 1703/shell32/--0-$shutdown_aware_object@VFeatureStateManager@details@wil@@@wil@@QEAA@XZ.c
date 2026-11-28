/*
 * XREFs of ??0?$shutdown_aware_object@VFeatureStateManager@details@wil@@@wil@@QEAA@XZ @ 0x180069290
 * Callers:
 *     wil::details::_dynamic_initializer_for__g_featureStateManager__ @ 0x180001140 (wil--details--_dynamic_initializer_for__g_featureStateManager__.c)
 * Callees:
 *     <none>
 */

void *wil::shutdown_aware_object<wil::details::FeatureStateManager>::shutdown_aware_object<wil::details::FeatureStateManager>()
{
  void *result; // rax

  stru_1805EF830.Ptr = 0LL;
  qword_1805EF818 = (__int64)"WilStaging_01";
  *(_OWORD *)&lpMem = 0LL;
  wil::details::g_featureStateManager = 0;
  InitializeCriticalSectionEx(&stru_1805EF838, 0, 0);
  qword_1805EF860 = 0LL;
  result = &wil::details::g_featureStateManager;
  byte_1805EF868 = 0;
  xmmword_1805EF870 = 0LL;
  xmmword_1805EF880 = 0LL;
  xmmword_1805EF890 = 0LL;
  wil::details::g_featureStateManager = 1;
  return result;
}
