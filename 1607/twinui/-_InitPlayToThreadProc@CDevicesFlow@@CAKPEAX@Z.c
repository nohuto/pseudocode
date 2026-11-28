/*
 * XREFs of ?_InitPlayToThreadProc@CDevicesFlow@@CAKPEAX@Z @ 0x1804DE630
 * Callers:
 *     <none>
 * Callees:
 *     ?_PlayToWorker@CDevicesFlow@@AEAAXXZ @ 0x1801D8868 (-_PlayToWorker@CDevicesFlow@@AEAAXXZ.c)
 */

__int64 __fastcall CDevicesFlow::_InitPlayToThreadProc(CDevicesFlow *a1, HWND a2)
{
  CDevicesFlow::_PlayToWorker(a1, a2);
  return 0LL;
}
