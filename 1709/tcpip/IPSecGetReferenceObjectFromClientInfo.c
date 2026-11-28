/*
 * XREFs of IPSecGetReferenceObjectFromClientInfo @ 0x1C018DF80
 * Callers:
 *     IPSecNlSendTunnelDatagram @ 0x1C0234394 (IPSecNlSendTunnelDatagram.c)
 *     IPSecNlSendTunnelIcmpError @ 0x1C023465C (IPSecNlSendTunnelIcmpError.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecGetReferenceObjectFromClientInfo(__int64 a1, int a2)
{
  __int64 v2; // rax

  v2 = 304LL;
  if ( a2 )
    v2 = 320LL;
  return a1 + v2;
}
