/*
 * XREFs of ?ReserveTraceBuffer@CTracer@Diagnostics@Microsoft@@CA_N_K@Z @ 0x1800DA494
 * Callers:
 *     ?StartTracingImpl@CTracer@Diagnostics@Microsoft@@AEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_N@Z @ 0x1800DA7F8 (-StartTracingImpl@CTracer@Diagnostics@Microsoft@@AEAAJAEBV-$basic_string@GU-$char_traits@G@std@@.c)
 * Callees:
 *     ??1?$unique_lock@Vshared_mutex@utl@@@utl@@QEAA@XZ @ 0x180006D44 (--1-$unique_lock@Vshared_mutex@utl@@@utl@@QEAA@XZ.c)
 */

char __fastcall Microsoft::Diagnostics::CTracer::ReserveTraceBuffer(unsigned __int64 a1)
{
  char v2; // bl
  RTL_SRWLOCK *v4; // [rsp+20h] [rbp-18h] BYREF
  char v5; // [rsp+28h] [rbp-10h]

  v4 = &Microsoft::Diagnostics::CTracer::m_mutex;
  AcquireSRWLockExclusive(&Microsoft::Diagnostics::CTracer::m_mutex);
  v2 = 1;
  v5 = 1;
  if ( a1 > Microsoft::Diagnostics::CTracer::m_traceBufferBudgetBytesRemaining )
    v2 = 0;
  else
    Microsoft::Diagnostics::CTracer::m_traceBufferBudgetBytesRemaining -= a1;
  utl::unique_lock<utl::shared_mutex>::~unique_lock<utl::shared_mutex>((__int64)&v4);
  return v2;
}
