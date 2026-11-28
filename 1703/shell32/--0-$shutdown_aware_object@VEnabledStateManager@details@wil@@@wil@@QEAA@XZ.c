/*
 * XREFs of ??0?$shutdown_aware_object@VEnabledStateManager@details@wil@@@wil@@QEAA@XZ @ 0x180069414
 * Callers:
 *     wil::details::_dynamic_initializer_for__g_enabledStateManager__ @ 0x180001120 (wil--details--_dynamic_initializer_for__g_enabledStateManager__.c)
 * Callees:
 *     <none>
 */

char *wil::shutdown_aware_object<wil::details::EnabledStateManager>::shutdown_aware_object<wil::details::EnabledStateManager>()
{
  char *result; // rax

  wil::details::g_enabledStateManager = 1;
  stru_1805EF8A8.Ptr = 0LL;
  pti = 0LL;
  byte_1805EF8B8 = 0;
  qword_1805EF900 = 0LL;
  result = &wil::details::g_enabledStateManager;
  xmmword_1805EF8C0 = 0LL;
  *(_OWORD *)&Destination = 0LL;
  *(_OWORD *)&xmmword_1805EF8E0 = 0LL;
  *(_OWORD *)&xmmword_1805EF8F0 = 0LL;
  return result;
}
