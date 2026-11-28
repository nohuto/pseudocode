/*
 * XREFs of IppDeleteUnicastRoute @ 0x1C00071C4
 * Callers:
 *     IppGarbageCollectRoutes @ 0x1C0001FD8 (IppGarbageCollectRoutes.c)
 *     IppDereferenceRouteForUser @ 0x1C0007128 (IppDereferenceRouteForUser.c)
 *     Ipv6pResetAutoConfiguredRoutes @ 0x1C000F838 (Ipv6pResetAutoConfiguredRoutes.c)
 *     IppTimeout @ 0x1C001E400 (IppTimeout.c)
 *     IppGetHostRouteRW @ 0x1C0068920 (IppGetHostRouteRW.c)
 *     Ipv4pResetAutoConfiguredRoutes @ 0x1C009F2B0 (Ipv4pResetAutoConfiguredRoutes.c)
 *     IppInvalidateRouter @ 0x1C0172A70 (IppInvalidateRouter.c)
 * Callees:
 *     IppRemoveRoute @ 0x1C000370C (IppRemoveRoute.c)
 *     IppDereferenceRoute @ 0x1C0007244 (IppDereferenceRoute.c)
 *     TtStopTimer @ 0x1C000FE20 (TtStopTimer.c)
 *     IppLogRouteChangeEvents @ 0x1C016AAE4 (IppLogRouteChangeEvents.c)
 */

__int64 __fastcall IppDeleteUnicastRoute(__int64 a1, __int64 a2)
{
  if ( (dword_1C01F6F34 & 0x40) != 0 )
    IppLogRouteChangeEvents(1LL, a1, a2);
  if ( *(_QWORD *)(a2 + 72) != a2 + 72 )
    TtStopTimer(*(_QWORD *)(a1 + 520));
  if ( *(_QWORD *)(a2 + 8) == a2 + 8 )
    PtDeleteEntry(*(_QWORD *)(a1 + 512), a2);
  else
    IppRemoveRoute(a2);
  *(_BYTE *)(a2 + 28) &= ~0x80u;
  *(_DWORD *)(a2 + 100) = 0;
  *(_DWORD *)(a2 + 104) = 0;
  return IppDereferenceRoute(a2);
}
