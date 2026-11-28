/*
 * XREFs of IpSecShouldReclassifyPacketOutbound @ 0x1C018C460
 * Callers:
 *     ProcessOutboundTransportLayerClassify @ 0x1C0140748 (ProcessOutboundTransportLayerClassify.c)
 * Callees:
 *     IpSecGetSecurityContext @ 0x1C0066F48 (IpSecGetSecurityContext.c)
 *     IPSecGetNsConnectionEntryFromEndpointHeaderSafe @ 0x1C018C1AC (IPSecGetNsConnectionEntryFromEndpointHeaderSafe.c)
 *     IPsecGetNattWireRemotePortOutbound @ 0x1C018C288 (IPsecGetNattWireRemotePortOutbound.c)
 *     IPSecCleanupOutboundPacketState @ 0x1C0224D5C (IPSecCleanupOutboundPacketState.c)
 *     IPSecDerefNsConnEntry @ 0x1C02307BC (IPSecDerefNsConnEntry.c)
 */

__int64 __fastcall IpSecShouldReclassifyPacketOutbound(__int64 a1, __int64 a2, _WORD *a3, _DWORD *a4)
{
  unsigned int v4; // ebx
  __int64 v9; // rcx
  char v10; // al
  __int64 v11; // rdx
  int v12; // r8d
  __int64 v14; // [rsp+40h] [rbp+8h] BYREF

  v4 = 0;
  v14 = 0LL;
  if ( a1 )
  {
    IPSecGetNsConnectionEntryFromEndpointHeaderSafe(a1, &v14, (int)a3);
    if ( v14 )
    {
      v10 = *(_BYTE *)(v14 + 64);
      if ( (v10 == 6 || v10 == 17) && *(_WORD *)(v14 + 66) != *(_WORD *)(v14 + 68) )
      {
        if ( IpSecGetSecurityContext(a2) )
          IPSecCleanupOutboundPacketState(a2);
        v4 = 1;
        if ( a3 )
          *a3 = IPsecGetNattWireRemotePortOutbound(a1, v11, v12);
        if ( a4 )
          *a4 = 128;
      }
      IPSecDerefNsConnEntry(v9, &v14);
    }
  }
  return v4;
}
