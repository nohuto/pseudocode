/*
 * XREFs of ??$TraceDebugExperiencMsg@AEAY0BA@$$CBGAEA_J@ModalExperienceManagerTelemetry@@SAXAEAY0BA@$$CBGAEA_J@Z @ 0x1802D39C4
 * Callers:
 *     ?Dismiss@ModalWindowExperienceManager@@UEAAJUEventRegistrationToken@@@Z @ 0x1802D7620 (-Dismiss@ModalWindowExperienceManager@@UEAAJUEventRegistrationToken@@@Z.c)
 *     ?_DismissView@ModalWindowExperienceManager@@AEAAJPEAUViewInfo@@@Z @ 0x1802DE238 (-_DismissView@ModalWindowExperienceManager@@AEAAJPEAUViewInfo@@@Z.c)
 * Callees:
 *     ?get@?$static_lazy@VModalExperienceManagerTelemetry@@@details@wil@@QEAAPEAVModalExperienceManagerTelemetry@@P6AXXZ@Z @ 0x1800A3B9C (-get@-$static_lazy@VModalExperienceManagerTelemetry@@@details@wil@@QEAAPEAVModalExperienceManage.c)
 *     ?TraceDebugExperiencMsg_@ModalExperienceManagerTelemetry@@QEAAXPEBG_K@Z @ 0x1802DD0D8 (-TraceDebugExperiencMsg_@ModalExperienceManagerTelemetry@@QEAAXPEBG_K@Z.c)
 */

void __fastcall ModalExperienceManagerTelemetry::TraceDebugExperiencMsg<unsigned short const (&)[16],__int64 &>(
        wil::details::static_lazy<ModalExperienceManagerTelemetry> *<args_0>,
        unsigned __int64 *<args_1>)
{
  wil::details::static_lazy<ModalExperienceManagerTelemetry> *v4; // rcx
  const _TlgProvider_t *m_providerHandle; // r8
  ModalExperienceManagerTelemetry *v6; // rcx

  m_providerHandle = wil::details::static_lazy<ModalExperienceManagerTelemetry>::get(
                       <args_0>,
                       lambda_0684b42d408370a41e35966251551308_::_lambda_invoker_cdecl_)->m_providerHandle;
  if ( m_providerHandle )
  {
    if ( m_providerHandle->LevelPlus1 )
    {
      wil::details::static_lazy<ModalExperienceManagerTelemetry>::get(
        v4,
        lambda_0684b42d408370a41e35966251551308_::_lambda_invoker_cdecl_);
      ModalExperienceManagerTelemetry::TraceDebugExperiencMsg_(v6, (const wchar_t *)<args_0>, *<args_1>);
    }
  }
}
