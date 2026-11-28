/*
 * XREFs of ??0?$shutdown_aware_object@VEnabledStateManager@details@wil@@@wil@@QEAA@XZ @ 0x140010F78
 * Callers:
 *     wil::details::_dynamic_initializer_for__g_enabledStateManager__ @ 0x140001000 (wil--details--_dynamic_initializer_for__g_enabledStateManager__.c)
 * Callees:
 *     <none>
 */

void *wil::shutdown_aware_object<wil::details::EnabledStateManager>::shutdown_aware_object<wil::details::EnabledStateManager>()
{
  void *result; // rax

  wil::details::g_enabledStateManager = 1;
  qword_140090248 = 0LL;
  pti = 0LL;
  byte_140090258 = 0;
  qword_1400902A0 = 0LL;
  result = &wil::details::g_enabledStateManager;
  *(_OWORD *)&xmmword_140090260 = 0LL;
  xmmword_140090270 = 0LL;
  *(_OWORD *)&xmmword_140090280 = 0LL;
  xmmword_140090290 = 0LL;
  return result;
}
