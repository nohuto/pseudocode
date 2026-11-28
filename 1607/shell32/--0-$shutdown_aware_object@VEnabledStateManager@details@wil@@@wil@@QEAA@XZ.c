/*
 * XREFs of ??0?$shutdown_aware_object@VEnabledStateManager@details@wil@@@wil@@QEAA@XZ @ 0x1800DA9CC
 * Callers:
 *     wil::details::_dynamic_initializer_for__g_enabledStateManager__ @ 0x180001150 (wil--details--_dynamic_initializer_for__g_enabledStateManager__.c)
 * Callees:
 *     <none>
 */

char *wil::shutdown_aware_object<wil::details::EnabledStateManager>::shutdown_aware_object<wil::details::EnabledStateManager>()
{
  char *result; // rax

  wil::details::g_enabledStateManager = 1;
  qword_1806BE258 = 0LL;
  qword_1806BE260 = 0LL;
  byte_1806BE268 = 0;
  qword_1806BE2B0 = 0LL;
  result = &wil::details::g_enabledStateManager;
  *(_OWORD *)&xmmword_1806BE270 = 0LL;
  xmmword_1806BE280 = 0LL;
  xmmword_1806BE290 = 0LL;
  xmmword_1806BE2A0 = 0LL;
  return result;
}
