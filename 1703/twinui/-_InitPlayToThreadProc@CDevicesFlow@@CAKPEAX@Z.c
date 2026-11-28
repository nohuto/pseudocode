/*
 * XREFs of ?_InitPlayToThreadProc@CDevicesFlow@@CAKPEAX@Z @ 0x1803F6140
 * Callers:
 *     <none>
 * Callees:
 *     ?_PlayToWorker@CDevicesFlow@@AEAAXXZ @ 0x180127B2C (-_PlayToWorker@CDevicesFlow@@AEAAXXZ.c)
 */

__int64 __fastcall CDevicesFlow::_InitPlayToThreadProc(CDevicesFlow *pv)
{
  CDevicesFlow::_PlayToWorker(pv);
  return 0LL;
}
