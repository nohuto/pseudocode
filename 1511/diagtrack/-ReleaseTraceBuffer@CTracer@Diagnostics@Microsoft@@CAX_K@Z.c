/*
 * XREFs of ?ReleaseTraceBuffer@CTracer@Diagnostics@Microsoft@@CAX_K@Z @ 0x1800DA454
 * Callers:
 *     ?CancelTracing@CTracer@Diagnostics@Microsoft@@QEAAXXZ @ 0x180009438 (-CancelTracing@CTracer@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?StartTracingImpl@CTracer@Diagnostics@Microsoft@@AEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_N@Z @ 0x1800DA7F8 (-StartTracingImpl@CTracer@Diagnostics@Microsoft@@AEAAJAEBV-$basic_string@GU-$char_traits@G@std@@.c)
 * Callees:
 *     ??1?$unique_lock@Vshared_mutex@utl@@@utl@@QEAA@XZ @ 0x180006D44 (--1-$unique_lock@Vshared_mutex@utl@@@utl@@QEAA@XZ.c)
 */

void __fastcall Microsoft::Diagnostics::CTracer::ReleaseTraceBuffer(__int64 a1)
{
  RTL_SRWLOCK *v2; // [rsp+20h] [rbp-18h] BYREF
  char v3; // [rsp+28h] [rbp-10h]

  v2 = &Microsoft::Diagnostics::CTracer::m_mutex;
  AcquireSRWLockExclusive(&Microsoft::Diagnostics::CTracer::m_mutex);
  Microsoft::Diagnostics::CTracer::m_traceBufferBudgetBytesRemaining += a1;
  v3 = 1;
  utl::unique_lock<utl::shared_mutex>::~unique_lock<utl::shared_mutex>((__int64)&v2);
}
