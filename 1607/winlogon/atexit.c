/*
 * XREFs of atexit @ 0x14002B76C
 * Callers:
 *     wil::details::_dynamic_initializer_for__g_enabledStateManager__ @ 0x140001000 (wil--details--_dynamic_initializer_for__g_enabledStateManager__.c)
 *     wil::details::_dynamic_initializer_for__g_featureStateManager__ @ 0x140001020 (wil--details--_dynamic_initializer_for__g_featureStateManager__.c)
 *     wil::details::_dynamic_initializer_for__g_processLocalData__ @ 0x1400010A0 (wil--details--_dynamic_initializer_for__g_processLocalData__.c)
 *     wil::details::_dynamic_initializer_for__g_threadFailureCallbacks__ @ 0x1400010B0 (wil--details--_dynamic_initializer_for__g_threadFailureCallbacks__.c)
 *     _dynamic_initializer_for__CEasPolicySettings::EasPolicySettings__ @ 0x1400010E0 (_dynamic_initializer_for__CEasPolicySettings--EasPolicySettings__.c)
 *     _dynamic_initializer_for__g_ProviderRegistrationMicrosoft_Windows_Deplorch__ @ 0x140001110 (_dynamic_initializer_for__g_ProviderRegistrationMicrosoft_Windows_Deplorch__.c)
 *     _dynamic_initializer_for__s_ULogSynchronizer__ @ 0x140001130 (_dynamic_initializer_for__s_ULogSynchronizer__.c)
 *     _dynamic_initializer_for__CChkMacroETWLoggerT_CEmptyType_::g_chkMacroETWProvider__ @ 0x140001160 (_dynamic_initializer_for__CChkMacroETWLoggerT_CEmptyType_--g_chkMacroETWProvider__.c)
 *     _dynamic_initializer_for__CEtwProviderT_void_::g_etwApi__ @ 0x140001180 (_dynamic_initializer_for__CEtwProviderT_void_--g_etwApi__.c)
 *     _dynamic_initializer_for__g_lockObject__ @ 0x1400011A0 (_dynamic_initializer_for__g_lockObject__.c)
 * Callees:
 *     _onexit_0 @ 0x14002B6D8 (_onexit_0.c)
 */

int __cdecl atexit(void (__cdecl *a1)())
{
  return (onexit_0((_onexit_t)a1) != 0LL) - 1;
}
