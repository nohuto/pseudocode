/*
 * XREFs of ??0?$shutdown_aware_object@VEnabledStateManager@details@wil@@@wil@@QEAA@XZ @ 0x18000AFB4
 * Callers:
 *     wil::details::_dynamic_initializer_for__g_enabledStateManager__ @ 0x180001680 (wil--details--_dynamic_initializer_for__g_enabledStateManager__.c)
 * Callees:
 *     <none>
 */

void *wil::shutdown_aware_object<wil::details::EnabledStateManager>::shutdown_aware_object<wil::details::EnabledStateManager>()
{
  void *result; // rax

  wil::details::g_enabledStateManager = 1;
  qword_1803C06F8 = 0LL;
  qword_1803C0700 = 0LL;
  byte_1803C0708 = 0;
  result = &wil::details::g_enabledStateManager;
  xmmword_1803C0710 = 0LL;
  xmmword_1803C0720 = 0LL;
  xmmword_1803C0730 = 0LL;
  xmmword_1803C0740 = 0LL;
  xmmword_1803C0750 = 0LL;
  return result;
}
