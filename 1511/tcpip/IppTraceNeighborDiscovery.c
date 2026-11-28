/*
 * XREFs of IppTraceNeighborDiscovery @ 0x1C0158538
 * Callers:
 *     Ipv6pHandleRouterAdvertisement @ 0x1C0024DD0 (Ipv6pHandleRouterAdvertisement.c)
 *     IppHandleNeighborAdvertisement @ 0x1C0027C38 (IppHandleNeighborAdvertisement.c)
 *     IppHandleNeighborSolicitation @ 0x1C0028F70 (IppHandleNeighborSolicitation.c)
 *     IppSendNeighborSolicitation @ 0x1C0064664 (IppSendNeighborSolicitation.c)
 *     IppSendUnsolicitedNeighborAdvertisement @ 0x1C008E7D4 (IppSendUnsolicitedNeighborAdvertisement.c)
 *     IppSendDadSolicitation @ 0x1C008E8B4 (IppSendDadSolicitation.c)
 *     Ipv6pSendRouterSolicitationOnSubInterface @ 0x1C008EA2C (Ipv6pSendRouterSolicitationOnSubInterface.c)
 *     Ipv6pHandleRouterSolicitation @ 0x1C0173FF4 (Ipv6pHandleRouterSolicitation.c)
 *     Ipv6pSendRouterAdvertisementOnSubInterface @ 0x1C01747A0 (Ipv6pSendRouterAdvertisementOnSubInterface.c)
 * Callees:
 *     INETADDR_SETSOCKADDR @ 0x1C005D9F8 (INETADDR_SETSOCKADDR.c)
 *     SOCKADDR_SIZE @ 0x1C007C020 (SOCKADDR_SIZE.c)
 *     __security_check_cookie @ 0x1C00BCA90 (__security_check_cookie.c)
 *     Template_qqbbq @ 0x1C0158794 (Template_qqbbq.c)
 */

__int64 __fastcall IppTraceNeighborDiscovery(__int64 a1, __int128 *a2, __int128 *a3, char a4)
{
  __int16 v7; // di
  __int64 result; // rax
  UCHAR v9; // al
  int v10; // ecx
  int v11; // r8d
  _BYTE v12[128]; // [rsp+40h] [rbp-128h] BYREF
  _BYTE v13[128]; // [rsp+C0h] [rbp-A8h] BYREF

  if ( *(int **)(*(_QWORD *)a1 + 120LL) == &Ipv4Global )
    v7 = 2;
  else
    v7 = 23;
  INETADDR_SETSOCKADDR(v7, (__int64)v13, a2, scopeid_unspecified.Value, 0);
  result = INETADDR_SETSOCKADDR(v7, (__int64)v12, a3, scopeid_unspecified.Value, 0);
  if ( dword_1C01B8064 == 1
    && (!TcpipTraceFiltersExist || (*(_BYTE *)(a1 + 396) & 2) != 0)
    && (dword_1C01BECB4 & 0x40000000) != 0 )
  {
    v9 = SOCKADDR_SIZE(v7);
    return Template_qqbbq(v10, v9, v11, *(_DWORD *)(a1 + 8), v9, (__int64)v13, (__int64)v12, a4);
  }
  return result;
}
