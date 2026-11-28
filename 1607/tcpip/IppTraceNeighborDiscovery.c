/*
 * XREFs of IppTraceNeighborDiscovery @ 0x1C0163374
 * Callers:
 *     Ipv6pHandleRouterAdvertisement @ 0x1C0026950 (Ipv6pHandleRouterAdvertisement.c)
 *     IppHandleNeighborSolicitation @ 0x1C0054400 (IppHandleNeighborSolicitation.c)
 *     IppHandleNeighborAdvertisement @ 0x1C0055878 (IppHandleNeighborAdvertisement.c)
 *     IppSendNeighborSolicitation @ 0x1C00782F4 (IppSendNeighborSolicitation.c)
 *     IppSendUnsolicitedNeighborAdvertisement @ 0x1C00AFD48 (IppSendUnsolicitedNeighborAdvertisement.c)
 *     IppSendDadSolicitation @ 0x1C00AFE28 (IppSendDadSolicitation.c)
 *     Ipv6pSendRouterSolicitationOnSubInterface @ 0x1C00AFFA0 (Ipv6pSendRouterSolicitationOnSubInterface.c)
 *     Ipv6pHandleRouterSolicitation @ 0x1C018123C (Ipv6pHandleRouterSolicitation.c)
 *     Ipv6pSendRouterAdvertisementOnSubInterface @ 0x1C01819E0 (Ipv6pSendRouterAdvertisementOnSubInterface.c)
 * Callees:
 *     SOCKADDR_SIZE @ 0x1C005DB14 (SOCKADDR_SIZE.c)
 *     INETADDR_SETSOCKADDR @ 0x1C0087E74 (INETADDR_SETSOCKADDR.c)
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
 *     Template_qqbbq @ 0x1C01635D0 (Template_qqbbq.c)
 */

__int64 __fastcall IppTraceNeighborDiscovery(__int64 a1, int *a2, int *a3, char a4)
{
  __int16 v7; // di
  __int64 result; // rax
  UCHAR v9; // al
  int v10; // ecx
  int v11; // r8d
  _BYTE v12[128]; // [rsp+40h] [rbp-128h] BYREF
  _BYTE v13[128]; // [rsp+C0h] [rbp-A8h] BYREF

  if ( *(int **)(*(_QWORD *)a1 + 40LL) == &Ipv4Global )
    v7 = 2;
  else
    v7 = 23;
  INETADDR_SETSOCKADDR(v7, (__int64)v13, a2, scopeid_unspecified.Value, 0);
  result = INETADDR_SETSOCKADDR(v7, (__int64)v12, a3, scopeid_unspecified.Value, 0);
  if ( dword_1C01C9064 == 1
    && (!TcpipTraceFiltersExist || (*(_BYTE *)(a1 + 404) & 2) != 0)
    && (dword_1C01CFF34 & 0x40000000) != 0 )
  {
    v9 = SOCKADDR_SIZE(v7);
    return Template_qqbbq(v10, v9, v11, *(_DWORD *)(a1 + 8), v9, (__int64)v13, (__int64)v12, a4);
  }
  return result;
}
