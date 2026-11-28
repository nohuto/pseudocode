/*
 * XREFs of atexit @ 0x14002B53C
 * Callers:
 *     wil::details::_dynamic_initializer_for__g_processLocalData__ @ 0x140001060 (wil--details--_dynamic_initializer_for__g_processLocalData__.c)
 *     wil::details::_dynamic_initializer_for__g_threadFailureCallbacks__ @ 0x140001070 (wil--details--_dynamic_initializer_for__g_threadFailureCallbacks__.c)
 *     OOBE::Health::details::_dynamic_initializer_for__s_traits__ @ 0x1400010A0 (OOBE--Health--details--_dynamic_initializer_for__s_traits__.c)
 *     wil::details::_dynamic_initializer_for__g_enabledStateManager__ @ 0x1400010C0 (wil--details--_dynamic_initializer_for__g_enabledStateManager__.c)
 *     wil::details::_dynamic_initializer_for__g_featureStateManager__ @ 0x1400010E0 (wil--details--_dynamic_initializer_for__g_featureStateManager__.c)
 *     OOBE::Health::details::_dynamic_initializer_for__s_traits___0 @ 0x140001150 (OOBE--Health--details--_dynamic_initializer_for__s_traits___0.c)
 *     _dynamic_initializer_for__CEasPolicySettings::EasPolicySettings__ @ 0x140001170 (_dynamic_initializer_for__CEasPolicySettings--EasPolicySettings__.c)
 *     _dynamic_initializer_for__g_ProviderRegistrationMicrosoft_Windows_Deplorch__ @ 0x1400011A0 (_dynamic_initializer_for__g_ProviderRegistrationMicrosoft_Windows_Deplorch__.c)
 *     _dynamic_initializer_for__s_ULogSynchronizer__ @ 0x1400011C0 (_dynamic_initializer_for__s_ULogSynchronizer__.c)
 *     _dynamic_initializer_for__CChkMacroETWLoggerT_CEmptyType_::g_chkMacroETWProvider__ @ 0x1400011F0 (_dynamic_initializer_for__CChkMacroETWLoggerT_CEmptyType_--g_chkMacroETWProvider__.c)
 *     _dynamic_initializer_for__CEtwProviderT_void_::g_etwApi__ @ 0x140001210 (_dynamic_initializer_for__CEtwProviderT_void_--g_etwApi__.c)
 *     _dynamic_initializer_for__g_lockObject__ @ 0x140001230 (_dynamic_initializer_for__g_lockObject__.c)
 *     ??$OOBEHealthMetric@AEBE_K_KAEA_KPEAG@OOBEHealthTelemetry@@SAXAEBE$$QEA_K1AEA_K$$QEAPEAG@Z @ 0x140044AC8 (--$OOBEHealthMetric@AEBE_K_KAEA_KPEAG@OOBEHealthTelemetry@@SAXAEBE$$QEA_K1AEA_K$$QEAPEAG@Z.c)
 *     ??$OOBEHealthNonCriticalMetric@AEBE_K_KAEA_KPEAG@OOBEHealthTelemetry@@SAXAEBE$$QEA_K1AEA_K$$QEAPEAG@Z @ 0x140044C5C (--$OOBEHealthNonCriticalMetric@AEBE_K_KAEA_KPEAG@OOBEHealthTelemetry@@SAXAEBE$$QEA_K1AEA_K$$QEAP.c)
 * Callees:
 *     _onexit_0 @ 0x14002B4AC (_onexit_0.c)
 */

int __cdecl atexit(void (__cdecl *a1)())
{
  return (onexit_0((_onexit_t)a1) != 0LL) - 1;
}
