/*
 * XREFs of wil::details::_dynamic_initializer_for__g_enabledStateManager__ @ 0x180003F60
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$shutdown_aware_object@VEnabledStateManager@details@wil@@@wil@@QEAA@XZ @ 0x1800CC8A4 (--0-$shutdown_aware_object@VEnabledStateManager@details@wil@@@wil@@QEAA@XZ.c)
 */

int __fastcall wil::details::_dynamic_initializer_for__g_enabledStateManager__(
        wil::shutdown_aware_object<wil::details::EnabledStateManager> *a1)
{
  wil::shutdown_aware_object<wil::details::EnabledStateManager>::shutdown_aware_object<wil::details::EnabledStateManager>(a1);
  return atexit((void (__fastcall *)())wil::details::_dynamic_atexit_destructor_for__g_enabledStateManager__);
}
