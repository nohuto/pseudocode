/*
 * XREFs of IppCleanupRouteInspectionContext @ 0x1C015EE9C
 * Callers:
 *     IppFindOrCreatePath @ 0x1C0035C80 (IppFindOrCreatePath.c)
 * Callees:
 *     IppDereferenceLocalAddress @ 0x1C001AD14 (IppDereferenceLocalAddress.c)
 *     IppDereferenceInterface @ 0x1C0020FE4 (IppDereferenceInterface.c)
 *     IppDereferencePath @ 0x1C0022E90 (IppDereferencePath.c)
 *     IppCleanupRouteListInLookupContext @ 0x1C00A53C0 (IppCleanupRouteListInLookupContext.c)
 *     IppReuseRouteInspectionContext @ 0x1C0160E84 (IppReuseRouteInspectionContext.c)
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
