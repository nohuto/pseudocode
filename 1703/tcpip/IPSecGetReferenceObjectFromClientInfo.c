/*
 * XREFs of IPSecGetReferenceObjectFromClientInfo @ 0x1C017FC78
 * Callers:
 *     IPSecNlSendTunnelDatagram @ 0x1C02209E0 (IPSecNlSendTunnelDatagram.c)
 *     IPSecNlSendTunnelIcmpError @ 0x1C0220CE8 (IPSecNlSendTunnelIcmpError.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecGetReferenceObjectFromClientInfo(__int64 a1, int a2)
{
  __int64 v2; // rax

  v2 = 320LL;
  if ( !a2 )
    v2 = 304LL;
  return a1 + v2;
}
