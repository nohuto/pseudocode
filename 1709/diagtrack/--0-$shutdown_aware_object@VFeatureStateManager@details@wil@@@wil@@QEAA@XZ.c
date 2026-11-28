/*
 * XREFs of ??0?$shutdown_aware_object@VFeatureStateManager@details@wil@@@wil@@QEAA@XZ @ 0x180002A40
 * Callers:
 *     wil::details::_dynamic_initializer_for__g_featureStateManager__ @ 0x180001170 (wil--details--_dynamic_initializer_for__g_featureStateManager__.c)
 * Callees:
 *     <none>
 */

void *wil::shutdown_aware_object<wil::details::FeatureStateManager>::shutdown_aware_object<wil::details::FeatureStateManager>()
{
  wil::details::g_featureStateManager = 0;
  *(_OWORD *)&xmmword_18026E020 = 0LL;
  qword_18026E018 = (__int64)"WilStaging_02";
  *(_OWORD *)&SRWLock.Ptr = 0LL;
  qword_18026E048 = 0LL;
  xmmword_18026E050 = 0LL;
  byte_18026E040 = 0;
  InitializeCriticalSectionEx(&CriticalSection, 0, 0);
  qword_18026E088 = 0LL;
  xmmword_18026E090 = 0LL;
  qword_18026E0A0 = 0LL;
  InitializeCriticalSectionEx(&stru_18026E0A8, 0, 0);
  wil::details::g_featureStateManager = 1;
  xmmword_18026E0D0 = 0LL;
  xmmword_18026E0E0 = 0LL;
  return &wil::details::g_featureStateManager;
}
