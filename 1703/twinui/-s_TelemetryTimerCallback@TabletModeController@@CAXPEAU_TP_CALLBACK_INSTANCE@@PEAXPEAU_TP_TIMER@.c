/*
 * XREFs of ?s_TelemetryTimerCallback@TabletModeController@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z @ 0x1804751D0
 * Callers:
 *     <none>
 * Callees:
 *     ??$TabletModeCSMEvent@AEAW4CSMState@@AEAW41@AEAW4TabletModeState@@AEAW42@AEAW4_TMCTRIGGER@@@TabletModeControllerTelemetry@@SAXAEAW4CSMState@@0AEAW4TabletModeState@@1AEAW4_TMCTRIGGER@@@Z @ 0x180094B94 (--$TabletModeCSMEvent@AEAW4CSMState@@AEAW41@AEAW4TabletModeState@@AEAW42@AEAW4_TMCTRIGGER@@@Tabl.c)
 *     ?SetCSMState@TabletModeStateHelper@@QEAAXXZ @ 0x1800CCF5C (-SetCSMState@TabletModeStateHelper@@QEAAXXZ.c)
 */

void __fastcall TabletModeController::s_TelemetryTimerCallback(
        _TP_CALLBACK_INSTANCE *__formal,
        TabletModeController *context,
        _TP_TIMER *a3)
{
  TabletModeStateHelper *p_m_TelemetryStateHelper; // rbx
  _TABLETMODESTATE m_mode; // r10d

  p_m_TelemetryStateHelper = &context->m_TelemetryStateHelper;
  TabletModeStateHelper::SetCSMState(&context->m_TelemetryStateHelper);
  m_mode = context->m_mode;
  p_m_TelemetryStateHelper->_tmPreviousState = p_m_TelemetryStateHelper->_tmCurrentState;
  p_m_TelemetryStateHelper->_tmCurrentState = m_mode == TABLETMODESTATE_TABLETMODE;
  p_m_TelemetryStateHelper->_tmcTrigger = NONE;
  TabletModeControllerTelemetry::TabletModeCSMEvent<enum CSMState &,enum CSMState &,enum TabletModeState &,enum TabletModeState &,enum _TMCTRIGGER &>(
    &p_m_TelemetryStateHelper->_csmPreviousState,
    &p_m_TelemetryStateHelper->_csmCurrentState,
    &p_m_TelemetryStateHelper->_tmPreviousState,
    &p_m_TelemetryStateHelper->_tmCurrentState,
    &p_m_TelemetryStateHelper->_tmcTrigger);
  TabletModeController::UpdateAbsoluteTimer(context);
}
