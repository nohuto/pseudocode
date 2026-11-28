/*
 * XREFs of ??0?$shutdown_aware_object@VEnabledStateManager@details@wil@@@wil@@QEAA@XZ @ 0x1800D84F4
 * Callers:
 *     wil::details::_dynamic_initializer_for__g_enabledStateManager__ @ 0x1800022D0 (wil--details--_dynamic_initializer_for__g_enabledStateManager__.c)
 * Callees:
 *     <none>
 */

char *wil::shutdown_aware_object<wil::details::EnabledStateManager>::shutdown_aware_object<wil::details::EnabledStateManager>()
{
  char *result; // rax

  wil::details::g_enabledStateManager = 1;
  qword_180787BC8 = 0LL;
  qword_180787BD0 = 0LL;
  byte_180787BD8 = 0;
  qword_180787C20 = 0LL;
  result = &wil::details::g_enabledStateManager;
  xmmword_180787BE0 = 0LL;
  xmmword_180787BF0 = 0LL;
  *(_OWORD *)&xmmword_180787C00 = 0LL;
  xmmword_180787C10 = 0LL;
  return result;
}
