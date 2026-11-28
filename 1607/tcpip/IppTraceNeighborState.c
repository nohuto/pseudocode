/*
 * XREFs of IppTraceNeighborState @ 0x1C0163494
 * Callers:
 *     IpNlpConfirmForwardReachability @ 0x1C0008740 (IpNlpConfirmForwardReachability.c)
 *     IpNlpSuspectNeighborReachability @ 0x1C00089A0 (IpNlpSuspectNeighborReachability.c)
 *     IppResolveNeighbor @ 0x1C0012D24 (IppResolveNeighbor.c)
 *     IppUpdateNeighborState @ 0x1C0013324 (IppUpdateNeighborState.c)
 *     IppUpdateNeighbor @ 0x1C0023020 (IppUpdateNeighbor.c)
 *     IppFindNextHopAtDpc @ 0x1C004EC50 (IppFindNextHopAtDpc.c)
 * Callees:
 *     SOCKADDR_SIZE @ 0x1C005DB14 (SOCKADDR_SIZE.c)
 *     INETADDR_SETSOCKADDR @ 0x1C0087E74 (INETADDR_SETSOCKADDR.c)
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
 *     Template_qqbqbqqq @ 0x1C0163684 (Template_qqbqbqqq.c)
 */

__int64 __fastcall IppTraceNeighborState(__int64 a1, char a2, char a3)
{
  __int64 v3; // rbx
  __int16 v7; // di
  __int64 result; // rax
  UCHAR v9; // al
  int v10; // edx
  int v11; // ecx
  __int64 v12; // r10
  _BYTE v13[128]; // [rsp+60h] [rbp-B8h] BYREF

  v3 = *(_QWORD *)(a1 + 8);
  if ( *(int **)(*(_QWORD *)v3 + 40LL) == &Ipv4Global )
    v7 = 2;
  else
    v7 = 23;
  result = INETADDR_SETSOCKADDR(v7, (__int64)v13, (int *)(a1 + 208), scopeid_unspecified.Value, 0);
  if ( dword_1C01C9064 == 1
    && (!TcpipTraceFiltersExist || (*(_BYTE *)(v3 + 404) & 2) != 0)
    && (dword_1C01CFF34 & 0x20000000) != 0 )
  {
    v9 = SOCKADDR_SIZE(v7);
    return Template_qqbqbqqq(
             v11,
             v10,
             v9,
             *(_DWORD *)(v3 + 8),
             v9,
             (__int64)v13,
             v10,
             v12,
             *(_DWORD *)(a1 + 64),
             a2,
             a3);
  }
  return result;
}
