/*
 * XREFs of ??0?$shutdown_aware_object@VEnabledStateManager@details@wil@@@wil@@QEAA@XZ @ 0x18001458C
 * Callers:
 *     wil::details::_dynamic_initializer_for__g_enabledStateManager__ @ 0x180001620 (wil--details--_dynamic_initializer_for__g_enabledStateManager__.c)
 * Callees:
 *     <none>
 */

void *wil::shutdown_aware_object<wil::details::EnabledStateManager>::shutdown_aware_object<wil::details::EnabledStateManager>()
{
  void *result; // rax

  wil::details::g_enabledStateManager = 1;
  qword_180457118 = 0LL;
  qword_180457120 = 0LL;
  byte_180457128 = 0;
  qword_180457170 = 0LL;
  result = &wil::details::g_enabledStateManager;
  xmmword_180457130 = 0LL;
  xmmword_180457140 = 0LL;
  xmmword_180457150 = 0LL;
  xmmword_180457160 = 0LL;
  return result;
}
