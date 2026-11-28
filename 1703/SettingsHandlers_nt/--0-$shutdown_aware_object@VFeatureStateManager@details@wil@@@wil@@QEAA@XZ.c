/*
 * XREFs of ??0?$shutdown_aware_object@VFeatureStateManager@details@wil@@@wil@@QEAA@XZ @ 0x180017044
 * Callers:
 *     wil::details::_dynamic_initializer_for__g_featureStateManager__ @ 0x180001940 (wil--details--_dynamic_initializer_for__g_featureStateManager__.c)
 * Callees:
 *     <none>
 */

void *wil::shutdown_aware_object<wil::details::FeatureStateManager>::shutdown_aware_object<wil::details::FeatureStateManager>()
{
  void *result; // rax

  qword_18040F710 = 0LL;
  qword_18040F6F8 = (__int64)"WilStaging_01";
  *(_OWORD *)&xmmword_18040F700 = 0LL;
  wil::details::g_featureStateManager = 0;
  InitializeCriticalSectionEx(&stru_18040F718, 0, 0);
  qword_18040F740 = 0LL;
  result = &wil::details::g_featureStateManager;
  byte_18040F748 = 0;
  xmmword_18040F750 = 0LL;
  xmmword_18040F760 = 0LL;
  xmmword_18040F770 = 0LL;
  wil::details::g_featureStateManager = 1;
  return result;
}
