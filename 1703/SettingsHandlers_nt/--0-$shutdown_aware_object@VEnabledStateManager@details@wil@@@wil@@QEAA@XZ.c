/*
 * XREFs of ??0?$shutdown_aware_object@VEnabledStateManager@details@wil@@@wil@@QEAA@XZ @ 0x1800172B4
 * Callers:
 *     wil::details::_dynamic_initializer_for__g_enabledStateManager__ @ 0x180001920 (wil--details--_dynamic_initializer_for__g_enabledStateManager__.c)
 * Callees:
 *     <none>
 */

void *wil::shutdown_aware_object<wil::details::EnabledStateManager>::shutdown_aware_object<wil::details::EnabledStateManager>()
{
  void *result; // rax

  wil::details::g_enabledStateManager = 1;
  qword_18040F788 = 0LL;
  qword_18040F790 = 0LL;
  byte_18040F798 = 0;
  qword_18040F7E0 = 0LL;
  result = &wil::details::g_enabledStateManager;
  xmmword_18040F7A0 = 0LL;
  xmmword_18040F7B0 = 0LL;
  xmmword_18040F7C0 = 0LL;
  xmmword_18040F7D0 = 0LL;
  return result;
}
