/*
 * XREFs of TcpDeferredPortSelectionInspectComplete @ 0x1C011E660
 * Callers:
 *     <none>
 * Callees:
 *     TcpFinishDeferredPortSelection @ 0x1C011EEE4 (TcpFinishDeferredPortSelection.c)
 */

__int64 __fastcall TcpDeferredPortSelectionInspectComplete(unsigned __int16 *SpinLock, unsigned int a2)
{
  TcpFinishDeferredPortSelection(a2);
  return TcpContinueCreateAndConnectEx(SpinLock, a2, 0);
}
