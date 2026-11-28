/*
 * XREFs of TcpTlProviderConnectAndSend @ 0x1C0129450
 * Callers:
 *     <none>
 * Callees:
 *     TcpCreateAndConnectTcb @ 0x1C0071158 (TcpCreateAndConnectTcb.c)
 */

__int64 __fastcall TcpTlProviderConnectAndSend(__int64 a1, __int64 a2, __int64 a3)
{
  if ( *(_QWORD *)(a3 + 40) )
    return TcpCreateAndConnectTcb(a1, a2, (_OWORD *)a3);
  else
    return 3221225488LL;
}
