/*
 * XREFs of ??0?$shutdown_aware_object@VFeatureStateManager@details@wil@@@wil@@QEAA@XZ @ 0x140018C14
 * Callers:
 *     wil::details::_dynamic_initializer_for__g_featureStateManager__ @ 0x1400010E0 (wil--details--_dynamic_initializer_for__g_featureStateManager__.c)
 * Callees:
 *     <none>
 */

void *wil::shutdown_aware_object<wil::details::FeatureStateManager>::shutdown_aware_object<wil::details::FeatureStateManager>()
{
  void *result; // rax

  qword_1400975A0 = 0LL;
  qword_140097588 = (__int64)"WilStaging_01";
  *(_OWORD *)&xmmword_140097590 = 0LL;
  wil::details::g_featureStateManager = 0;
  InitializeCriticalSectionEx(&stru_1400975A8, 0, 0);
  qword_1400975D0 = 0LL;
  result = &wil::details::g_featureStateManager;
  byte_1400975D8 = 0;
  xmmword_1400975E0 = 0LL;
  xmmword_1400975F0 = 0LL;
  xmmword_140097600 = 0LL;
  wil::details::g_featureStateManager = 1;
  return result;
}
