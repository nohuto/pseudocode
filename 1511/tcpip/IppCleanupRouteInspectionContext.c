/*
 * XREFs of IppCleanupRouteInspectionContext @ 0x1C0154F6C
 * Callers:
 *     IppFindOrCreatePath @ 0x1C0035FD0 (IppFindOrCreatePath.c)
 * Callees:
 *     IppDereferencePath @ 0x1C002B814 (IppDereferencePath.c)
 *     IppDereferenceInterface @ 0x1C0060B00 (IppDereferenceInterface.c)
 *     IppDereferenceLocalAddress @ 0x1C0062C98 (IppDereferenceLocalAddress.c)
 *     IppCleanupRouteListInLookupContext @ 0x1C007C090 (IppCleanupRouteListInLookupContext.c)
 *     IppReuseRouteInspectionContext @ 0x1C0156534 (IppReuseRouteInspectionContext.c)
 */

void __fastcall IppCleanupRouteInspectionContext(__int64 *a1)
{
  void *v2; // rcx
  __int64 v3; // rcx

  IppCleanupRouteListInLookupContext(a1[13]);
  if ( *a1 )
  {
    IppDereferencePath(*a1);
    *a1 = 0LL;
  }
  IppReuseRouteInspectionContext(a1);
  v2 = (void *)a1[6];
  if ( v2 )
    IppDereferenceInterface(v2);
  v3 = a1[7];
  if ( v3 )
    IppDereferenceLocalAddress(v3);
  ExFreePoolWithTag(a1, 0);
}
