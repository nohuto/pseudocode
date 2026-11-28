/*
 * XREFs of IppFindOrCreateLocalUnspecifiedAddress @ 0x1C00AA35C
 * Callers:
 *     IppSendDirect @ 0x1C00282D0 (IppSendDirect.c)
 *     IppParseAncillaryDataForSourceAndInterface @ 0x1C0071B60 (IppParseAncillaryDataForSourceAndInterface.c)
 *     MldpCreateMulticastDiscoveryReport @ 0x1C0089350 (MldpCreateMulticastDiscoveryReport.c)
 * Callees:
 *     CarAcquireCacheAwareReference @ 0x1C007A8BC (CarAcquireCacheAwareReference.c)
 *     IppCreateLocalAddress @ 0x1C00883F8 (IppCreateLocalAddress.c)
 */

__int64 __fastcall IppFindOrCreateLocalUnspecifiedAddress(_QWORD *a1, _QWORD *a2)
{
  unsigned int v2; // ebx
  __int64 v5; // rcx
  __int64 LocalAddress; // rax

  v2 = 0;
  if ( !a1[86] )
  {
    LocalAddress = IppCreateLocalAddress(
                     *(_QWORD *)(*a1 + 120LL),
                     &in6addr_any,
                     1u,
                     (__int64)a1,
                     17,
                     -1,
                     -1,
                     8 * (unsigned int)*(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(*a1 + 120LL) + 16LL) + 6LL),
                     0LL,
                     1);
    a1[86] = LocalAddress;
    if ( LocalAddress )
      *(_DWORD *)(LocalAddress + 104) = 4;
  }
  v5 = a1[86];
  if ( v5 )
  {
    CarAcquireCacheAwareReference(*(_QWORD *)(v5 + 32), 1);
    *a2 = a1[86];
  }
  else
  {
    return (unsigned int)-1073741670;
  }
  return v2;
}
