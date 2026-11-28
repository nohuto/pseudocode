/*
 * XREFs of TcpHasRequestReceive @ 0x1C00581C8
 * Callers:
 *     TcpDeliverFinToClient @ 0x1C00580C8 (TcpDeliverFinToClient.c)
 *     TcpShutdownLoopbackTcb @ 0x1C00B8F9C (TcpShutdownLoopbackTcb.c)
 *     TcpDeliverLoopbackFinToClient @ 0x1C011CF20 (TcpDeliverLoopbackFinToClient.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall TcpHasRequestReceive(__int64 a1)
{
  __int64 result; // rax
  __int64 v2; // rcx

  result = 0LL;
  if ( *(_QWORD *)(a1 + 352) )
    return 1LL;
  v2 = *(_QWORD *)(a1 + 448);
  if ( v2 )
  {
    if ( *(_QWORD *)(v2 + 8) )
      return 1LL;
  }
  return result;
}
