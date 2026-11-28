/*
 * XREFs of TcpTlProviderConnectAndSend @ 0x1C0124E20
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall TcpTlProviderConnectAndSend(__int64 a1, __int64 a2, _OWORD *a3)
{
  if ( *((_QWORD *)a3 + 5) )
    return TcpCreateAndConnectTcb(a1, a2, a3);
  else
    return 3221225488LL;
}
