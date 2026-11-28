/*
 * XREFs of ??0?$shutdown_aware_object@VEnabledStateManager@details@wil@@@wil@@QEAA@XZ @ 0x1800471EC
 * Callers:
 *     wil::details::_dynamic_initializer_for__g_enabledStateManager__ @ 0x180001130 (wil--details--_dynamic_initializer_for__g_enabledStateManager__.c)
 * Callees:
 *     <none>
 */

char *wil::shutdown_aware_object<wil::details::EnabledStateManager>::shutdown_aware_object<wil::details::EnabledStateManager>()
{
  char *result; // rax

  wil::details::g_enabledStateManager = 1;
  SRWLock.Ptr = 0LL;
  pti = 0LL;
  byte_1805F26A8 = 0;
  result = &wil::details::g_enabledStateManager;
  xmmword_1805F26B0 = 0LL;
  unk_1805F26C0 = 0LL;
  xmmword_1805F26D0 = 0LL;
  Source = 0LL;
  xmmword_1805F26F0 = 0LL;
  return result;
}
