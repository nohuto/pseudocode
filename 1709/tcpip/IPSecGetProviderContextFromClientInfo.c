/*
 * XREFs of IPSecGetProviderContextFromClientInfo @ 0x1C018DF64
 * Callers:
 *     IPSecNlSendTunnelDatagram @ 0x1C0234394 (IPSecNlSendTunnelDatagram.c)
 *     IPSecNlSendTunnelIcmpError @ 0x1C023465C (IPSecNlSendTunnelIcmpError.c)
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
