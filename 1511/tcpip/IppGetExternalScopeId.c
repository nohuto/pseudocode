/*
 * XREFs of IppGetExternalScopeId @ 0x1C0061C44
 * Callers:
 *     IppHandleNeighborAdvertisement @ 0x1C0027C38 (IppHandleNeighborAdvertisement.c)
 *     IppHandleNeighborSolicitation @ 0x1C0028F70 (IppHandleNeighborSolicitation.c)
 *     Icmpv4pHandleError @ 0x1C0061958 (Icmpv4pHandleError.c)
 *     IppFillUnicastAddressRod @ 0x1C0062FF8 (IppFillUnicastAddressRod.c)
 *     Icmpv6pHandleError @ 0x1C00B5898 (Icmpv6pHandleError.c)
 *     IppFillMulticastAddressRod @ 0x1C015951C (IppFillMulticastAddressRod.c)
 * Callees:
 *     IN6_IS_ADDR_LOOPBACK @ 0x1C005FA88 (IN6_IS_ADDR_LOOPBACK.c)
 *     IppGetInterfaceScopeZoneInline @ 0x1C007AEDC (IppGetInterfaceScopeZoneInline.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BCF80 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall IppGetExternalScopeId(__int64 a1, const IN6_ADDR *a2)
{
  unsigned int v4; // ebx
  __int64 v5; // rsi
  unsigned int v6; // r8d
  BOOLEAN v8; // al

  v4 = 0;
  v5 = *(_QWORD *)(*(_QWORD *)a1 + 120LL);
  v6 = (*(__int64 (__fastcall **)(const IN6_ADDR *))(v5 + 168))(a2);
  if ( v6 != 14 )
  {
    if ( *(_WORD *)(v5 + 28) == 23 )
    {
      v8 = IN6_IS_ADDR_LOOPBACK(a2);
    }
    else
    {
      if ( a2->u.Byte[0] == 127 )
        return v4;
      v8 = 0;
    }
    if ( !v8 )
      return IppGetInterfaceScopeZoneInline(a1, v6) & 0xFFFFFFF;
  }
  return v4;
}
