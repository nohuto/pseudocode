/*
 * XREFs of ??0?$shutdown_aware_object@VEnabledStateManager@details@wil@@@wil@@QEAA@XZ @ 0x180063828
 * Callers:
 *     wil::details::_dynamic_initializer_for__g_enabledStateManager__ @ 0x180003F90 (wil--details--_dynamic_initializer_for__g_enabledStateManager__.c)
 * Callees:
 *     <none>
 */

void __fastcall wil::shutdown_aware_object<wil::details::EnabledStateManager>::shutdown_aware_object<wil::details::EnabledStateManager>(
        wil::shutdown_aware_object<wil::details::EnabledStateManager> *this)
{
  wil::details::g_enabledStateManager.m_raw[0] = 1;
  *(_QWORD *)&wil::details::g_enabledStateManager.m_raw[8] = 0LL;
  *(_QWORD *)&wil::details::g_enabledStateManager.m_raw[16] = 0LL;
  wil::details::g_enabledStateManager.m_raw[24] = 0;
  *(_OWORD *)&wil::details::g_enabledStateManager.m_raw[32] = 0LL;
  *(_OWORD *)&wil::details::g_enabledStateManager.m_raw[48] = 0LL;
  *(_OWORD *)&wil::details::g_enabledStateManager.m_raw[64] = 0LL;
  *(_OWORD *)&wil::details::g_enabledStateManager.m_raw[80] = 0LL;
  *(_OWORD *)&wil::details::g_enabledStateManager.m_raw[96] = 0LL;
}
