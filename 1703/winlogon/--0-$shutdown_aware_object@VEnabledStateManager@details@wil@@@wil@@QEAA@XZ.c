/*
 * XREFs of ??0?$shutdown_aware_object@VEnabledStateManager@details@wil@@@wil@@QEAA@XZ @ 0x140018CB8
 * Callers:
 *     wil::details::_dynamic_initializer_for__g_enabledStateManager__ @ 0x1400010C0 (wil--details--_dynamic_initializer_for__g_enabledStateManager__.c)
 * Callees:
 *     <none>
 */

void *wil::shutdown_aware_object<wil::details::EnabledStateManager>::shutdown_aware_object<wil::details::EnabledStateManager>()
{
  void *result; // rax

  wil::details::g_enabledStateManager = 1;
  qword_140097618 = 0LL;
  pti = 0LL;
  byte_140097628 = 0;
  qword_140097670 = 0LL;
  result = &wil::details::g_enabledStateManager;
  *(_OWORD *)&xmmword_140097630 = 0LL;
  xmmword_140097640 = 0LL;
  *(_OWORD *)&xmmword_140097650 = 0LL;
  xmmword_140097660 = 0LL;
  return result;
}
