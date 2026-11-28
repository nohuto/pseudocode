/*
 * XREFs of IppDeleteUnicastRoute @ 0x1C0094418
 * Callers:
 *     IppTimeout @ 0x1C0048270 (IppTimeout.c)
 *     IppGetHostRouteRW @ 0x1C008B744 (IppGetHostRouteRW.c)
 *     Ipv6pResetAutoConfiguredRoutes @ 0x1C009222C (Ipv6pResetAutoConfiguredRoutes.c)
 *     IppDereferenceRouteForUser @ 0x1C009437C (IppDereferenceRouteForUser.c)
 *     Ipv4pResetAutoConfiguredRoutes @ 0x1C00AA340 (Ipv4pResetAutoConfiguredRoutes.c)
 *     IppGarbageCollectRoutes @ 0x1C00B6E5C (IppGarbageCollectRoutes.c)
 *     IppInvalidateRouter @ 0x1C0167B3C (IppInvalidateRouter.c)
 * Callees:
 *     TtStopTimer @ 0x1C0093A58 (TtStopTimer.c)
 *     IppRemoveRoute @ 0x1C00BD148 (IppRemoveRoute.c)
 *     IppLogRouteChangeEvents @ 0x1C01625F4 (IppLogRouteChangeEvents.c)
 */

__int64 __fastcall IppDeleteUnicastRoute(__int64 a1, __int64 a2)
{
  __int64 *v4; // rdx

  if ( (dword_1C01E4FD4 & 0x40) != 0 )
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
