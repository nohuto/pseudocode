/*
 * XREFs of TcpTlProviderConnect @ 0x1C0071EF0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall TcpTlProviderConnect(__int64 a1, __int64 a2)
{
  return TcpCreateAndConnectTcb(a1, a2, 0LL);
}
