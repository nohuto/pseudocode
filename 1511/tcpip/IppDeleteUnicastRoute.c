/*
 * XREFs of IppDeleteUnicastRoute @ 0x1C008E254
 * Callers:
 *     IppTimeout @ 0x1C002BFA0 (IppTimeout.c)
 *     IppGetHostRouteRW @ 0x1C0088FB4 (IppGetHostRouteRW.c)
 *     IppGarbageCollectRoutes @ 0x1C00899DC (IppGarbageCollectRoutes.c)
 *     IppDereferenceRouteForUser @ 0x1C008E044 (IppDereferenceRouteForUser.c)
 *     Ipv6pResetAutoConfiguredRoutes @ 0x1C00A5068 (Ipv6pResetAutoConfiguredRoutes.c)
 *     Ipv4pResetAutoConfiguredRoutes @ 0x1C00A8698 (Ipv4pResetAutoConfiguredRoutes.c)
 *     IppInvalidateRouter @ 0x1C0157CF8 (IppInvalidateRouter.c)
 * Callees:
 *     TtStopTimer @ 0x1C008B8A0 (TtStopTimer.c)
 *     IppLogRouteChangeEvents @ 0x1C0155E94 (IppLogRouteChangeEvents.c)
 *     IppRemoveRoute @ 0x1C0156470 (IppRemoveRoute.c)
 */

__int64 __fastcall IppDeleteUnicastRoute(__int64 a1, __int64 a2)
{
  __int64 *v4; // rdx

  if ( (dword_1C01BECB4 & 0x40) != 0 )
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
