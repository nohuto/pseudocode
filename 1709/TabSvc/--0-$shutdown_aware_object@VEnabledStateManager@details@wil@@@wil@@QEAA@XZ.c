/*
 * XREFs of ??0?$shutdown_aware_object@VEnabledStateManager@details@wil@@@wil@@QEAA@XZ @ 0x180007FF8
 * Callers:
 *     wil::details::_dynamic_initializer_for__g_enabledStateManager__ @ 0x180001020 (wil--details--_dynamic_initializer_for__g_enabledStateManager__.c)
 * Callees:
 *     <none>
 */

char *wil::shutdown_aware_object<wil::details::EnabledStateManager>::shutdown_aware_object<wil::details::EnabledStateManager>()
{
  char *result; // rax

  wil::details::g_enabledStateManager = 1;
  qword_18002FB98 = 0LL;
  qword_18002FBA0 = 0LL;
  byte_18002FBA8 = 0;
  result = &wil::details::g_enabledStateManager;
  xmmword_18002FBB0 = 0LL;
  xmmword_18002FBC0 = 0LL;
  xmmword_18002FBD0 = 0LL;
  xmmword_18002FBE0 = 0LL;
  xmmword_18002FBF0 = 0LL;
  return result;
}
