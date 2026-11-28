/*
 * XREFs of IppReuseRouteInspectionContext @ 0x1C0160E84
 * Callers:
 *     IppFindOrCreatePath @ 0x1C0035C80 (IppFindOrCreatePath.c)
 *     IppCleanupRouteInspectionContext @ 0x1C015EE9C (IppCleanupRouteInspectionContext.c)
 * Callees:
 *     IppDereferenceLocalAddress @ 0x1C001AD14 (IppDereferenceLocalAddress.c)
 *     IppDereferenceNeighbor @ 0x1C002627C (IppDereferenceNeighbor.c)
 *     IppDereferenceRoute @ 0x1C00B1538 (IppDereferenceRoute.c)
 */

void __fastcall IppReuseRouteInspectionContext(__int64 a1)
{
  _DWORD *v2; // rcx
  __int64 v3; // rcx

  if ( *(_QWORD *)a1 )
    *(_BYTE *)(a1 + 88) |= 2u;
  v2 = *(_DWORD **)(a1 + 8);
  if ( v2 )
  {
    if ( *v2 == 1634496585 )
    {
      IppDereferenceLocalAddress((__int64)v2);
    }
    else if ( *v2 == 1701736521 )
    {
      IppDereferenceNeighbor((__int64)v2);
    }
    *(_QWORD *)(a1 + 8) = 0LL;
  }
  v3 = *(_QWORD *)(a1 + 16);
  if ( v3 )
  {
    IppDereferenceRoute(v3);
    *(_QWORD *)(a1 + 16) = 0LL;
  }
  *(_DWORD *)(a1 + 24) = 0;
}
