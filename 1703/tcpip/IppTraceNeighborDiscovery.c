/*
 * XREFs of IppTraceNeighborDiscovery @ 0x1C0168230
 * Callers:
 *     IppHandleNeighborAdvertisement @ 0x1C0004F48 (IppHandleNeighborAdvertisement.c)
 *     IppHandleNeighborSolicitation @ 0x1C00365F4 (IppHandleNeighborSolicitation.c)
 *     IppSendNeighborSolicitation @ 0x1C004CFF4 (IppSendNeighborSolicitation.c)
 *     Ipv6pHandleRouterAdvertisement @ 0x1C004F7BC (Ipv6pHandleRouterAdvertisement.c)
 *     IppSendUnsolicitedNeighborAdvertisement @ 0x1C00A44C0 (IppSendUnsolicitedNeighborAdvertisement.c)
 *     IppSendDadSolicitation @ 0x1C00A45A4 (IppSendDadSolicitation.c)
 *     Ipv6pSendRouterSolicitationOnSubInterface @ 0x1C00A4748 (Ipv6pSendRouterSolicitationOnSubInterface.c)
 *     Ipv6pHandleRouterSolicitation @ 0x1C0186DEC (Ipv6pHandleRouterSolicitation.c)
 *     Ipv6pSendRouterAdvertisementOnSubInterface @ 0x1C0187ABC (Ipv6pSendRouterAdvertisementOnSubInterface.c)
 * Callees:
 *     SOCKADDR_SIZE @ 0x1C00014C8 (SOCKADDR_SIZE.c)
 *     INETADDR_SETSOCKADDR @ 0x1C000561C (INETADDR_SETSOCKADDR.c)
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 *     Template_qqbbqq @ 0x1C0168574 (Template_qqbbqq.c)
 */

__int64 __fastcall IppTraceNeighborDiscovery(__int64 a1, __int128 *a2, __int128 *a3, char a4)
{
  __int16 v6; // bp
  __int64 result; // rax
  UCHAR v9; // al
  _DWORD *v10; // rdx
  int v11; // ecx
  _BYTE v12[128]; // [rsp+50h] [rbp-128h] BYREF
  _BYTE v13[128]; // [rsp+D0h] [rbp-A8h] BYREF

  v6 = 2;
  if ( *(int **)(*(_QWORD *)a1 + 40LL) != &Ipv4Global )
    v6 = 23;
  INETADDR_SETSOCKADDR(v6, (__int64)v13, a2, scopeid_unspecified.Value, 0);
  result = INETADDR_SETSOCKADDR(v6, (__int64)v12, a3, scopeid_unspecified.Value, 0);
  if ( dword_1C01DE0A4 == 1
    && (!TcpipTraceFiltersExist || (*(_BYTE *)(a1 + 404) & 2) != 0)
    && (dword_1C01E4FD4 & 0x40000000) != 0 )
  {
    v9 = SOCKADDR_SIZE(v6);
    return Template_qqbbqq(v11, (_DWORD)v10, v9, *(_DWORD *)(a1 + 8), v9, (__int64)v13, (__int64)v12, a4, *v10);
  }
  return result;
}
