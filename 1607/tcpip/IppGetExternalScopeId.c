/*
 * XREFs of IppGetExternalScopeId @ 0x1C00A6AC0
 * Callers:
 *     IppHandleNeighborSolicitation @ 0x1C0054400 (IppHandleNeighborSolicitation.c)
 *     IppHandleNeighborAdvertisement @ 0x1C0055878 (IppHandleNeighborAdvertisement.c)
 *     IppFillUnicastAddressRod @ 0x1C00A6A68 (IppFillUnicastAddressRod.c)
 *     Icmpv6pHandleError @ 0x1C00B7230 (Icmpv6pHandleError.c)
 *     IppFillMulticastAddressRod @ 0x1C01647EC (IppFillMulticastAddressRod.c)
 * Callees:
 *     IppGetInterfaceScopeZoneInline @ 0x1C001C51C (IppGetInterfaceScopeZoneInline.c)
 *     IN6_IS_ADDR_LOOPBACK @ 0x1C00575D4 (IN6_IS_ADDR_LOOPBACK.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C5D10 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall IppGetExternalScopeId(unsigned int *a1, const IN6_ADDR *a2)
{
  unsigned int v4; // ebx
  __int64 v5; // rsi
  int v6; // r8d
  BOOLEAN v7; // al

  v4 = 0;
  v5 = *(_QWORD *)(*(_QWORD *)a1 + 40LL);
  v6 = (*(__int64 (__fastcall **)(const IN6_ADDR *))(v5 + 168))(a2);
  if ( v6 != 14 )
  {
    if ( *(_WORD *)(v5 + 28) == 23 )
    {
      v7 = IN6_IS_ADDR_LOOPBACK(a2);
    }
    else
    {
      if ( a2->u.Byte[0] == 127 )
        return v4;
      v7 = 0;
    }
    if ( !v7 )
      return IppGetInterfaceScopeZoneInline(a1, v6) & 0xFFFFFFF;
  }
  return v4;
}
