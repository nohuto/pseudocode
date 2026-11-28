/*
 * XREFs of ??1Completer@?$static_lazy@VPlayToReceiverManagerTelemetry@@@details@wil@@QEAA@XZ @ 0x1800CAE6C
 * Callers:
 *     ?TraceLoggingInfo@PlayToReceiverManagerTelemetry@@SAXPEBDZZ @ 0x1800CADD8 (-TraceLoggingInfo@PlayToReceiverManagerTelemetry@@SAXPEBDZZ.c)
 * Callees:
 *     ?get@?$static_lazy@VPlayToReceiverManagerLogging@@@details@wil@@QEAAPEAVPlayToReceiverManagerLogging@@P6AXXZ@Z @ 0x1800908C0 (-get@-$static_lazy@VPlayToReceiverManagerLogging@@@details@wil@@QEAAPEAVPlayToReceiverManagerLog.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

void __fastcall wil::details::static_lazy<PlayToReceiverManagerTelemetry>::Completer::~Completer(
        wil::details::static_lazy<PlayToReceiverManagerTelemetry>::Completer *this)
{
  wil::details::static_lazy<PlayToReceiverManagerTelemetry> *m_pSelf; // rbx
  const _TlgProvider_t *m_providerHandle; // rdx
  __int64 v4; // rax

  if ( !this->m_flags )
  {
    m_pSelf = this->m_pSelf;
    m_providerHandle = wil::details::static_lazy<PlayToReceiverManagerLogging>::get(
                         (wil::details::static_lazy<PlayToReceiverManagerLogging> *)this,
                         lambda_adf414d4816eb8287e92eb4757d6d00d_::_lambda_invoker_cdecl_)->m_providerHandle;
    v4 = *(_QWORD *)m_pSelf->m_storage;
    *(_QWORD *)&m_pSelf->m_storage[8] = m_providerHandle;
    m_pSelf->m_storage[16] = 0;
    *(_DWORD *)&m_pSelf->m_storage[20] = 1;
    (*(void (__fastcall **)(unsigned __int8 *))(v4 + 8))(m_pSelf->m_storage);
  }
  InitOnceComplete(&this->m_pSelf->m_initOnce, this->m_flags, this->m_pSelf->m_storage);
}
