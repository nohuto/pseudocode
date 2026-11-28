/*
 * XREFs of ??1Completer@?$static_lazy@VCCriticalFailureTelemetry@@@details@wil@@QEAA@XZ @ 0x18047112C
 * Callers:
 *     ??$ReportFailure@AEAJAEAPEBGAEAIAEAPEA_KAEAPEA_KAEB_N@CCriticalFailureTelemetry@@SAXAEAJAEAPEBGAEAIAEAPEA_K3AEB_N@Z @ 0x180471004 (--$ReportFailure@AEAJAEAPEBGAEAIAEAPEA_KAEAPEA_KAEB_N@CCriticalFailureTelemetry@@SAXAEAJAEAPEBGA.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?get@?$static_lazy@VCCriticalFailureLogging@@@details@wil@@QEAAPEAVCCriticalFailureLogging@@P6AXXZ@Z @ 0x1804717BC (-get@-$static_lazy@VCCriticalFailureLogging@@@details@wil@@QEAAPEAVCCriticalFailureLogging@@P6AX.c)
 */

void __fastcall wil::details::static_lazy<CCriticalFailureTelemetry>::Completer::~Completer(
        wil::details::static_lazy<CCriticalFailureTelemetry>::Completer *this)
{
  wil::details::static_lazy<CCriticalFailureTelemetry> *m_pSelf; // rbx
  const _TlgProvider_t *m_providerHandle; // rdx
  __int64 v4; // rax

  if ( !this->m_flags )
  {
    m_pSelf = this->m_pSelf;
    m_providerHandle = wil::details::static_lazy<CCriticalFailureLogging>::get(
                         (wil::details::static_lazy<CCriticalFailureLogging> *)this,
                         lambda_67a4077a10b7c017ab26ed22531248f2_::_lambda_invoker_cdecl_)->m_providerHandle;
    v4 = *(_QWORD *)m_pSelf->m_storage;
    *(_QWORD *)&m_pSelf->m_storage[8] = m_providerHandle;
    m_pSelf->m_storage[16] = 0;
    *(_DWORD *)&m_pSelf->m_storage[20] = 1;
    (*(void (__fastcall **)(unsigned __int8 *))(v4 + 8))(m_pSelf->m_storage);
  }
  InitOnceComplete(&this->m_pSelf->m_initOnce, this->m_flags, this->m_pSelf->m_storage);
}
