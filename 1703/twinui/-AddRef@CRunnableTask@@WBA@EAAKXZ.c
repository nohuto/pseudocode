/*
 * XREFs of ?AddRef@CRunnableTask@@WBA@EAAKXZ @ 0x180129770
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CRunnableTask::AddRef(__int64 a1)
{
  return CEndpointMonitor::AddRef((CEndpointMonitor *)(a1 - 16));
}
