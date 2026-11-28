/*
 * XREFs of IppFindOrCreateLocalUnspecifiedAddress @ 0x1C006658C
 * Callers:
 *     MldpCreateMulticastDiscoveryReport @ 0x1C001C6C0 (MldpCreateMulticastDiscoveryReport.c)
 *     IppSendDirect @ 0x1C00685B0 (IppSendDirect.c)
 *     Ipv6pSendNeighborAdvertisement @ 0x1C006B000 (Ipv6pSendNeighborAdvertisement.c)
 *     IppParseAncillaryDataForSourceAndInterface @ 0x1C00834B0 (IppParseAncillaryDataForSourceAndInterface.c)
 * Callees:
 *     IppCreateLocalAddress @ 0x1C0019BD8 (IppCreateLocalAddress.c)
 *     CarAcquireCacheAwareReference @ 0x1C009B2DC (CarAcquireCacheAwareReference.c)
 */

__int64 __fastcall IppFindOrCreateLocalUnspecifiedAddress(_QWORD *a1, _QWORD *a2)
{
  unsigned int v2; // ebx
  __int64 v5; // rcx
  __int64 LocalAddress; // rax

  v2 = 0;
  if ( !a1[87] )
  {
    LocalAddress = IppCreateLocalAddress(
                     *(_QWORD *)(*a1 + 40LL),
                     (__int64)&in6addr_any,
                     1,
                     (__int64)a1,
                     17,
                     -1,
                     -1,
                     8 * (unsigned int)*(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(*a1 + 40LL) + 16LL) + 6LL),
                     0LL,
                     1,
                     0);
    a1[87] = LocalAddress;
    if ( LocalAddress )
      *(_DWORD *)(LocalAddress + 104) = 4;
  }
  v5 = a1[87];
  if ( v5 )
  {
    CarAcquireCacheAwareReference(*(_QWORD *)(v5 + 32), 1LL);
    *a2 = a1[87];
  }
  else
  {
    return (unsigned int)-1073741670;
  }
  return v2;
}
