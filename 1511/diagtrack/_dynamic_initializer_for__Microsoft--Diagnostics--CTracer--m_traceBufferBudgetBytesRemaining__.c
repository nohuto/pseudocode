/*
 * XREFs of _dynamic_initializer_for__Microsoft::Diagnostics::CTracer::m_traceBufferBudgetBytesRemaining__ @ 0x180001530
 * Callers:
 *     <none>
 * Callees:
 *     ?GetTraceBufferBudget@CTracer@Diagnostics@Microsoft@@CA_KXZ @ 0x180014FE0 (-GetTraceBufferBudget@CTracer@Diagnostics@Microsoft@@CA_KXZ.c)
 */

unsigned __int64 dynamic_initializer_for__Microsoft::Diagnostics::CTracer::m_traceBufferBudgetBytesRemaining__()
{
  unsigned __int64 result; // rax

  result = Microsoft::Diagnostics::CTracer::GetTraceBufferBudget();
  Microsoft::Diagnostics::CTracer::m_traceBufferBudgetBytesRemaining = result;
  return result;
}
