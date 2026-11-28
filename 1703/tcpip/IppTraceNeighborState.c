/*
 * XREFs of IppTraceNeighborState @ 0x1C0168350
 * Callers:
 *     IppNeighborTimeout @ 0x1C004CDEC (IppNeighborTimeout.c)
 *     IppUpdateNeighbor @ 0x1C004E980 (IppUpdateNeighbor.c)
 *     IpNlpConfirmForwardReachability @ 0x1C0065790 (IpNlpConfirmForwardReachability.c)
 *     IpNlpSuspectNeighborReachability @ 0x1C0065BC0 (IpNlpSuspectNeighborReachability.c)
 *     IppResolveNeighbor @ 0x1C006FE30 (IppResolveNeighbor.c)
 *     IppMapNeighbor @ 0x1C0089F78 (IppMapNeighbor.c)
 *     IppConfirmNeighborReachability @ 0x1C0167654 (IppConfirmNeighborReachability.c)
 *     IppProbeNeighborReachability @ 0x1C0167CB0 (IppProbeNeighborReachability.c)
 *     IppSetAllNeighborParametersHelper @ 0x1C0167EF4 (IppSetAllNeighborParametersHelper.c)
 *     IppSuspectNeighborReachability @ 0x1C016817C (IppSuspectNeighborReachability.c)
 * Callees:
 *     SOCKADDR_SIZE @ 0x1C00014C8 (SOCKADDR_SIZE.c)
 *     INETADDR_SETSOCKADDR @ 0x1C000561C (INETADDR_SETSOCKADDR.c)
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 *     Template_qqbqbqqqq @ 0x1C0168638 (Template_qqbqbqqqq.c)
 */

__int64 __fastcall IppTraceNeighborState(__int64 a1, char a2, char a3)
{
  __int64 v3; // rbx
  __int16 v6; // si
  __int64 result; // rax
  UCHAR v9; // al
  _DWORD *v10; // rdx
  int v11; // ecx
  int v12; // r8d
  __int64 v13; // r11
  _BYTE v14[128]; // [rsp+60h] [rbp-B8h] BYREF

  v3 = *(_QWORD *)(a1 + 8);
  v6 = 2;
  if ( *(int **)(*(_QWORD *)v3 + 40LL) != &Ipv4Global )
    v6 = 23;
  result = INETADDR_SETSOCKADDR(v6, (__int64)v14, (__int128 *)(a1 + 208), scopeid_unspecified.Value, 0);
  if ( dword_1C01DE0A4 == 1
    && (!TcpipTraceFiltersExist || (*(_BYTE *)(v3 + 404) & 2) != 0)
    && (dword_1C01E4FD4 & 0x20000000) != 0 )
  {
    v9 = SOCKADDR_SIZE(v6);
    return Template_qqbqbqqqq(
             v11,
             (_DWORD)v10,
             v12,
             *(_DWORD *)(v3 + 8),
             v9,
             (__int64)v14,
             v12,
             v13,
             *(_DWORD *)(a1 + 64),
             a2,
             a3,
             *v10);
  }
  return result;
}
