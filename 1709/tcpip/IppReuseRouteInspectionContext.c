/*
 * XREFs of IppReuseRouteInspectionContext @ 0x1C016BB80
 * Callers:
 *     IppFindOrCreatePath @ 0x1C0081A20 (IppFindOrCreatePath.c)
 *     IppCleanupRouteInspectionContext @ 0x1C01691E4 (IppCleanupRouteInspectionContext.c)
 * Callees:
 *     IppDereferenceLocalAddress @ 0x1C0005DAC (IppDereferenceLocalAddress.c)
 *     IppDereferenceRoute @ 0x1C0007244 (IppDereferenceRoute.c)
 *     IppDereferenceNeighbor @ 0x1C001B498 (IppDereferenceNeighbor.c)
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
