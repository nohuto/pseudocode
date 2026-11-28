/*
 * XREFs of InetInspectInjectSend @ 0x1C0116F70
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall InetInspectInjectSend(__int64 a1, unsigned int *a2, __int64 a3)
{
  return TcpEnqueueTcbSend(a2, a3, 1, 0LL);
}
