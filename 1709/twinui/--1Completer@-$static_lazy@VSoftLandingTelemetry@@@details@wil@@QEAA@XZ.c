/*
 * XREFs of ??1Completer@?$static_lazy@VSoftLandingTelemetry@@@details@wil@@QEAA@XZ @ 0x1803F61FC
 * Callers:
 *     ??$CourtesyEngineBlocked@PEBGI@SoftLandingTelemetry@@SAX$$QEAPEBG$$QEAI@Z @ 0x1803F5FBC (--$CourtesyEngineBlocked@PEBGI@SoftLandingTelemetry@@SAX$$QEAPEBG$$QEAI@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?get@?$static_lazy@VSoftLandingLogging@@@details@wil@@QEAAPEAVSoftLandingLogging@@P6AXXZ@Z @ 0x18024AA8C (-get@-$static_lazy@VSoftLandingLogging@@@details@wil@@QEAAPEAVSoftLandingLogging@@P6AXXZ@Z.c)
 */

void __fastcall wil::details::static_lazy<SoftLandingTelemetry>::Completer::~Completer(
        wil::details::static_lazy<SoftLandingTelemetry>::Completer *this)
{
  wil::details::static_lazy<SoftLandingTelemetry> *m_pSelf; // rbx
  const _TlgProvider_t *m_providerHandle; // rdx
  __int64 v4; // rax

  if ( !this->m_flags )
  {
    m_pSelf = this->m_pSelf;
    m_providerHandle = wil::details::static_lazy<SoftLandingLogging>::get(
                         (wil::details::static_lazy<SoftLandingLogging> *)this,
                         (int (__fastcall *)())lambda_846079e23c0257884385df0931f00d2a_::_lambda_invoker_cdecl_)->m_providerHandle;
    v4 = *(_QWORD *)m_pSelf->m_storage;
    *(_QWORD *)&m_pSelf->m_storage[8] = m_providerHandle;
    m_pSelf->m_storage[16] = 0;
    *(_DWORD *)&m_pSelf->m_storage[20] = 1;
    (*(void (__fastcall **)(unsigned __int8 *))(v4 + 8))(m_pSelf->m_storage);
  }
  InitOnceComplete(&this->m_pSelf->m_initOnce, this->m_flags, this->m_pSelf->m_storage);
}
