/*
 * XREFs of IppIsInterfaceAoacDormant @ 0x1C014F800
 * Callers:
 *     Ipv6pUpdateAutoConfiguredAddressesUnderLock @ 0x1C0026824 (Ipv6pUpdateAutoConfiguredAddressesUnderLock.c)
 *     IppTimeout @ 0x1C002BFA0 (IppTimeout.c)
 *     IppHandleAddressLifetimeTimeout @ 0x1C0086DBC (IppHandleAddressLifetimeTimeout.c)
 * Callees:
 *     <none>
 */

bool __fastcall IppIsInterfaceAoacDormant(__int64 a1, __int64 a2)
{
  char v3; // al
  char v4; // r8

  v3 = NetioNcmFastCheckIsAoAcCapable(a1, a2);
  v4 = 0;
  if ( v3 && (*(_DWORD *)(*(_QWORD *)(a1 + 40) + 40LL) & 0x1000) != 0 )
    return (*(_BYTE *)(a1 + 396) & 8) != 0;
  return v4;
}
