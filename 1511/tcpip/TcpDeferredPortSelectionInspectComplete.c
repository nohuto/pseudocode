/*
 * XREFs of TcpDeferredPortSelectionInspectComplete @ 0x1C0118FD0
 * Callers:
 *     <none>
 * Callees:
 *     TcpFinishDeferredPortSelection @ 0x1C0119800 (TcpFinishDeferredPortSelection.c)
 */

__int64 __fastcall TcpDeferredPortSelectionInspectComplete(__int64 a1, unsigned int a2)
{
  TcpFinishDeferredPortSelection(a2, *(_QWORD *)(*(_QWORD *)(a1 + 472) + 64LL));
  return TcpContinueCreateAndConnectEx(a1, a2, 0);
}
