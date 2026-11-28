/*
 * XREFs of ??0?$shutdown_aware_object@VFeatureStateManager@details@wil@@@wil@@QEAA@XZ @ 0x140010AC8
 * Callers:
 *     wil::details::_dynamic_initializer_for__g_featureStateManager__ @ 0x140001020 (wil--details--_dynamic_initializer_for__g_featureStateManager__.c)
 * Callees:
 *     <none>
 */

void *wil::shutdown_aware_object<wil::details::FeatureStateManager>::shutdown_aware_object<wil::details::FeatureStateManager>()
{
  void *result; // rax

  qword_1400901D0 = 0LL;
  qword_1400901B8 = (__int64)"WilStaging_01";
  *(_OWORD *)&xmmword_1400901C0 = 0LL;
  wil::details::g_featureStateManager = 0;
  InitializeCriticalSectionEx(&stru_1400901D8, 0, 0);
  qword_140090200 = 0LL;
  result = &wil::details::g_featureStateManager;
  qword_140090230 = 0LL;
  *(_OWORD *)&xmmword_140090210 = 0LL;
  xmmword_140090220 = 0LL;
  byte_140090208 = 0;
  wil::details::g_featureStateManager = 1;
  return result;
}
