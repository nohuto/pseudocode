/*
 * XREFs of ??$TraceDebugMsg@AEAY0BE@$$CBG@ModalExperienceManagerTelemetry@@SAXAEAY0BE@$$CBG@Z @ 0x1802D3A58
 * Callers:
 *     ??1ViewInfo@@QEAA@XZ @ 0x1802D58B0 (--1ViewInfo@@QEAA@XZ.c)
 *     ??1ViewInfoAuto@@QEAA@XZ @ 0x1802D58FC (--1ViewInfoAuto@@QEAA@XZ.c)
 *     ?HandleChainLinkEventInternal@ModalExperienceDialog@@EEAAXPEAUIChainLink@Chaining@Shell@Internal@Windows@@W4ChainLinkEventTypeInternal@?$ChainLink@VObjectWithSrwLock@@@3456@@Z @ 0x1802D86E0 (-HandleChainLinkEventInternal@ModalExperienceDialog@@EEAAXPEAUIChainLink@Chaining@Shell@Internal.c)
 * Callees:
 *     ?get@?$static_lazy@VModalExperienceManagerTelemetry@@@details@wil@@QEAAPEAVModalExperienceManagerTelemetry@@P6AXXZ@Z @ 0x1800A3B9C (-get@-$static_lazy@VModalExperienceManagerTelemetry@@@details@wil@@QEAAPEAVModalExperienceManage.c)
 *     ?TraceDebugMsg_@ModalExperienceManagerTelemetry@@QEAAXPEBG@Z @ 0x1802DD174 (-TraceDebugMsg_@ModalExperienceManagerTelemetry@@QEAAXPEBG@Z.c)
 */

void __fastcall ModalExperienceManagerTelemetry::TraceDebugMsg<unsigned short const (&)[20]>(
        wil::details::static_lazy<ModalExperienceManagerTelemetry> *<args_0>)
{
  wil::details::static_lazy<ModalExperienceManagerTelemetry> *v2; // rcx
  const _TlgProvider_t *m_providerHandle; // r8
  ModalExperienceManagerTelemetry *v4; // rcx

  m_providerHandle = wil::details::static_lazy<ModalExperienceManagerTelemetry>::get(
                       <args_0>,
                       lambda_0684b42d408370a41e35966251551308_::_lambda_invoker_cdecl_)->m_providerHandle;
  if ( m_providerHandle )
  {
    if ( m_providerHandle->LevelPlus1 )
    {
      wil::details::static_lazy<ModalExperienceManagerTelemetry>::get(
        v2,
        lambda_0684b42d408370a41e35966251551308_::_lambda_invoker_cdecl_);
      ModalExperienceManagerTelemetry::TraceDebugMsg_(v4, (const wchar_t *)<args_0>);
    }
  }
}
