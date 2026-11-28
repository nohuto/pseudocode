/*
 * XREFs of ??0?$shutdown_aware_object@VFeatureStateManager@details@wil@@@wil@@QEAA@XZ @ 0x18000A364
 * Callers:
 *     wil::details::_dynamic_initializer_for__g_featureStateManager__ @ 0x1800016A0 (wil--details--_dynamic_initializer_for__g_featureStateManager__.c)
 * Callees:
 *     <none>
 */

void *wil::shutdown_aware_object<wil::details::FeatureStateManager>::shutdown_aware_object<wil::details::FeatureStateManager>()
{
  qword_1803C0648 = 0LL;
  qword_1803C0618 = (__int64)"WilStaging_02";
  *(_OWORD *)&xmmword_1803C0620 = 0LL;
  *(_OWORD *)&stru_1803C0630.Ptr = 0LL;
  xmmword_1803C0650 = 0LL;
  wil::details::g_featureStateManager = 0;
  byte_1803C0640 = 0;
  InitializeCriticalSectionEx(&stru_1803C0660, 0, 0);
  qword_1803C0688 = 0LL;
  qword_1803C06A0 = 0LL;
  xmmword_1803C0690 = 0LL;
  InitializeCriticalSectionEx(&stru_1803C06A8, 0, 0);
  wil::details::g_featureStateManager = 1;
  xmmword_1803C06D0 = 0LL;
  xmmword_1803C06E0 = 0LL;
  return &wil::details::g_featureStateManager;
}
