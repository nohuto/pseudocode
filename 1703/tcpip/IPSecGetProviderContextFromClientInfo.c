/*
 * XREFs of IPSecGetProviderContextFromClientInfo @ 0x1C017FC5C
 * Callers:
 *     IPSecNlSendTunnelDatagram @ 0x1C02209E0 (IPSecNlSendTunnelDatagram.c)
 *     IPSecNlSendTunnelIcmpError @ 0x1C0220CE8 (IPSecNlSendTunnelIcmpError.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecGetProviderContextFromClientInfo(__int64 a1, int a2)
{
  if ( a2 )
    return *(_QWORD *)(a1 + 312);
  else
    return *(_QWORD *)(a1 + 296);
}
