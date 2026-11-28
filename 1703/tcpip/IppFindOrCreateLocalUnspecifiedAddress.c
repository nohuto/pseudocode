/*
 * XREFs of IppFindOrCreateLocalUnspecifiedAddress @ 0x1C00AC3C8
 * Callers:
 *     IppParseAncillaryDataForSourceAndInterface @ 0x1C0035F70 (IppParseAncillaryDataForSourceAndInterface.c)
 *     IppSendDirect @ 0x1C004E6D4 (IppSendDirect.c)
 *     MldpCreateMulticastDiscoveryReport @ 0x1C0090020 (MldpCreateMulticastDiscoveryReport.c)
 * Callees:
 *     CarAcquireCacheAwareReference @ 0x1C0076B64 (CarAcquireCacheAwareReference.c)
 *     IppCreateLocalAddress @ 0x1C0088744 (IppCreateLocalAddress.c)
 */

__int64 __fastcall IppFindOrCreateLocalUnspecifiedAddress(_QWORD *a1, _QWORD *a2)
{
  unsigned int v2; // ebx
  __int64 v5; // rcx
  char *LocalAddress; // rax

  v2 = 0;
  if ( !a1[87] )
  {
    LocalAddress = IppCreateLocalAddress(
                     *(_QWORD *)(*a1 + 40LL),
                     &in6addr_any,
                     1,
                     a1,
                     17,
                     -1,
                     -1,
                     8 * (unsigned int)*(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(*a1 + 40LL) + 16LL) + 6LL),
                     0LL,
                     1,
                     0);
    a1[87] = LocalAddress;
    if ( LocalAddress )
      *((_DWORD *)LocalAddress + 26) = 4;
  }
  v5 = a1[87];
  if ( v5 )
  {
    CarAcquireCacheAwareReference(*(_QWORD *)(v5 + 32), 1);
    *a2 = a1[87];
  }
  else
  {
    return (unsigned int)-1073741670;
  }
  return v2;
}
