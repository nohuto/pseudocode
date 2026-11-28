/*
 * XREFs of TcpOffloadRequestCompleteHandler @ 0x1C0130A50
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall TcpOffloadRequestCompleteHandler(__int64 a1, __int64 a2)
{
  return NetioDereferenceNetBufferListChain(a2, 0LL);
}
