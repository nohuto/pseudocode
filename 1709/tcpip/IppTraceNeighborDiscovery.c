/*
 * XREFs of IppTraceNeighborDiscovery @ 0x1C0173194
 * Callers:
 *     IppSendUnsolicitedNeighborAdvertisement @ 0x1C001A9FC (IppSendUnsolicitedNeighborAdvertisement.c)
 *     IppSendNeighborSolicitation @ 0x1C001B390 (IppSendNeighborSolicitation.c)
 *     IppSendDadSolicitation @ 0x1C0066654 (IppSendDadSolicitation.c)
 *     IppHandleNeighborSolicitation @ 0x1C006D15C (IppHandleNeighborSolicitation.c)
 *     IppHandleNeighborAdvertisement @ 0x1C006E1F8 (IppHandleNeighborAdvertisement.c)
 *     Ipv6pHandleRouterAdvertisement @ 0x1C006F650 (Ipv6pHandleRouterAdvertisement.c)
 *     Ipv6pSendRouterSolicitationOnSubInterface @ 0x1C00A053C (Ipv6pSendRouterSolicitationOnSubInterface.c)
 *     Ipv6pHandleRouterSolicitation @ 0x1C0198084 (Ipv6pHandleRouterSolicitation.c)
 *     Ipv6pSendRouterAdvertisementOnSubInterface @ 0x1C0198D88 (Ipv6pSendRouterAdvertisementOnSubInterface.c)
 * Callees:
 *     SOCKADDR_SIZE @ 0x1C0011FA0 (SOCKADDR_SIZE.c)
 *     INETADDR_SETSOCKADDR @ 0x1C001457C (INETADDR_SETSOCKADDR.c)
 *     __security_check_cookie @ 0x1C00BB450 (__security_check_cookie.c)
 *     McTemplateK0qqbbqq @ 0x1C01734E0 (McTemplateK0qqbbqq.c)
 */

__int64 __fastcall IppTraceNeighborDiscovery(__int64 a1, __int128 *a2, __int128 *a3, char a4)
{
  __int16 v6; // bp
  __int64 result; // rax
  UCHAR v9; // al
  _DWORD *v10; // rdx
  _BYTE v11[128]; // [rsp+50h] [rbp-128h] BYREF
  _BYTE v12[128]; // [rsp+D0h] [rbp-A8h] BYREF

  v6 = 2;
  if ( *(int **)(*(_QWORD *)a1 + 40LL) != &Ipv4Global )
    v6 = 23;
  INETADDR_SETSOCKADDR(v6, (__int64)v12, a2, scopeid_unspecified.Value, 0);
  result = INETADDR_SETSOCKADDR(v6, (__int64)v11, a3, scopeid_unspecified.Value, 0);
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
    && (!TcpipTraceFiltersExist || (*(_BYTE *)(a1 + 404) & 2) != 0)
    && (dword_1C01F6F34 & 0x40000000) != 0 )
  {
    v9 = SOCKADDR_SIZE(v6);
    return McTemplateK0qqbbqq(
             (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
             (_DWORD)v10,
             v9,
             *(_DWORD *)(a1 + 8),
             v9,
             (__int64)v12,
             (__int64)v11,
             a4,
             *v10);
  }
  return result;
}
