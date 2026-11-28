/*
 * XREFs of IppDeleteUnicastRoute @ 0x1C00B1350
 * Callers:
 *     IppTimeout @ 0x1C00236F0 (IppTimeout.c)
 *     Ipv4pResetAutoConfiguredRoutes @ 0x1C007CC40 (Ipv4pResetAutoConfiguredRoutes.c)
 *     IppGetHostRouteRW @ 0x1C00A9F24 (IppGetHostRouteRW.c)
 *     IppGarbageCollectRoutes @ 0x1C00AC484 (IppGarbageCollectRoutes.c)
 *     Ipv6pResetAutoConfiguredRoutes @ 0x1C00B0BDC (Ipv6pResetAutoConfiguredRoutes.c)
 *     IppDereferenceRouteForUser @ 0x1C00B12BC (IppDereferenceRouteForUser.c)
 *     IppInvalidateRouter @ 0x1C0162BA8 (IppInvalidateRouter.c)
 * Callees:
 *     TtStopTimer @ 0x1C00AF084 (TtStopTimer.c)
 *     IppLogRouteChangeEvents @ 0x1C0160124 (IppLogRouteChangeEvents.c)
 *     IppRemoveRoute @ 0x1C0160DC0 (IppRemoveRoute.c)
 */

__int64 __fastcall IppDeleteUnicastRoute(__int64 a1, __int64 a2)
{
  __int64 *v4; // rdx

  if ( (dword_1C01CFF34 & 0x40) != 0 )
    IppLogRouteChangeEvents(1LL, a1, a2);
  v4 = (__int64 *)(a2 + 72);
  if ( (__int64 *)*v4 != v4 )
    TtStopTimer(*(_QWORD *)(a1 + 520), v4);
  if ( *(_QWORD *)(a2 + 8) == a2 + 8 )
    PtDeleteEntry(*(_QWORD *)(a1 + 512), a2);
  else
    IppRemoveRoute(a2);
  *(_BYTE *)(a2 + 28) &= ~0x80u;
  *(_DWORD *)(a2 + 100) = 0;
  *(_DWORD *)(a2 + 104) = 0;
  return IppDereferenceRoute(a2);
}
