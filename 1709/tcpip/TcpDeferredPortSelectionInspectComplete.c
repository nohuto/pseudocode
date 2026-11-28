/*
 * XREFs of TcpDeferredPortSelectionInspectComplete @ 0x1C0124160
 * Callers:
 *     <none>
 * Callees:
 *     TcpContinueCreateAndConnectEx @ 0x1C0087470 (TcpContinueCreateAndConnectEx.c)
 *     TcpFinishDeferredPortSelection @ 0x1C01249B4 (TcpFinishDeferredPortSelection.c)
 */

__int64 __fastcall TcpDeferredPortSelectionInspectComplete(unsigned __int16 *SpinLock, unsigned int a2)
{
  TcpFinishDeferredPortSelection(a2, *(_QWORD *)(*((_QWORD *)SpinLock + 63) + 64LL));
  return TcpContinueCreateAndConnectEx(SpinLock, a2, 0LL);
}
