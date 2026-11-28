/*
 * XREFs of ??0?$shutdown_aware_object@VEnabledStateManager@details@wil@@@wil@@QEAA@XZ @ 0x18005F7C0
 * Callers:
 *     wil::details::_dynamic_initializer_for__g_enabledStateManager__ @ 0x180001110 (wil--details--_dynamic_initializer_for__g_enabledStateManager__.c)
 * Callees:
 *     <none>
 */

char *wil::shutdown_aware_object<wil::details::EnabledStateManager>::shutdown_aware_object<wil::details::EnabledStateManager>()
{
  char *result; // rax

  wil::details::g_enabledStateManager = 1;
  qword_18024BD08 = 0LL;
  qword_18024BD10 = 0LL;
  byte_18024BD18 = 0;
  qword_18024BD60 = 0LL;
  result = &wil::details::g_enabledStateManager;
  xmmword_18024BD20 = 0LL;
  xmmword_18024BD30 = 0LL;
  xmmword_18024BD40 = 0LL;
  xmmword_18024BD50 = 0LL;
  return result;
}
