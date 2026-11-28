/*
 * XREFs of IppFindOrCreateLocalUnspecifiedAddress @ 0x1C0094C18
 * Callers:
 *     IppParseAncillaryDataForSourceAndInterface @ 0x1C0001428 (IppParseAncillaryDataForSourceAndInterface.c)
 *     IppSendDirect @ 0x1C0022AC4 (IppSendDirect.c)
 *     MldpCreateMulticastDiscoveryReport @ 0x1C00AB100 (MldpCreateMulticastDiscoveryReport.c)
 * Callees:
 *     CarAcquireCacheAwareReference @ 0x1C001BC6C (CarAcquireCacheAwareReference.c)
 *     IppCreateLocalAddress @ 0x1C00A8CC4 (IppCreateLocalAddress.c)
 */

__int64 __fastcall IppFindOrCreateLocalUnspecifiedAddress(_QWORD *a1, _QWORD *a2)
{
  unsigned int v2; // ebx
  __int64 v5; // rcx
  __int64 LocalAddress; // rax

  v2 = 0;
  if ( !a1[87] )
  {
    LocalAddress = IppCreateLocalAddress(*(_QWORD *)(*a1 + 40LL), &in6addr_any, 1LL);
    a1[87] = LocalAddress;
    if ( LocalAddress )
      *(_DWORD *)(LocalAddress + 104) = 4;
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
