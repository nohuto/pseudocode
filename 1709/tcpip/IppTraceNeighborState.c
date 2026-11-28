/*
 * XREFs of IppTraceNeighborState @ 0x1C01732BC
 * Callers:
 *     IppResolveNeighbor @ 0x1C0010CD0 (IppResolveNeighbor.c)
 *     IppMapNeighbor @ 0x1C00186D0 (IppMapNeighbor.c)
 *     IppNeighborTimeout @ 0x1C001B868 (IppNeighborTimeout.c)
 *     IpNlpConfirmForwardReachability @ 0x1C0031270 (IpNlpConfirmForwardReachability.c)
 *     IpNlpSuspectNeighborReachability @ 0x1C00316A0 (IpNlpSuspectNeighborReachability.c)
 *     IppUpdateNeighbor @ 0x1C006BB4C (IppUpdateNeighbor.c)
 *     IppConfirmNeighborReachability @ 0x1C0172504 (IppConfirmNeighborReachability.c)
 *     IppProbeNeighborReachability @ 0x1C0172BE4 (IppProbeNeighborReachability.c)
 *     IppSetAllNeighborParametersHelper @ 0x1C0172E28 (IppSetAllNeighborParametersHelper.c)
 *     IppSuspectNeighborReachability @ 0x1C01730E0 (IppSuspectNeighborReachability.c)
 * Callees:
 *     SOCKADDR_SIZE @ 0x1C0011FA0 (SOCKADDR_SIZE.c)
 *     INETADDR_SETSOCKADDR @ 0x1C001457C (INETADDR_SETSOCKADDR.c)
 *     __security_check_cookie @ 0x1C00BB450 (__security_check_cookie.c)
 *     McTemplateK0qqbqbqqqq @ 0x1C01735A4 (McTemplateK0qqbqbqqqq.c)
 */

__int64 __fastcall IppTraceNeighborState(__int64 a1, char a2, char a3)
{
  __int64 v3; // rbx
  __int16 v6; // si
  __int64 result; // rax
  UCHAR v9; // al
  _DWORD *v10; // rdx
  int v11; // r8d
  __int64 v12; // r11
  _BYTE v13[128]; // [rsp+60h] [rbp-B8h] BYREF

  v3 = *(_QWORD *)(a1 + 8);
  v6 = 2;
  if ( *(int **)(*(_QWORD *)v3 + 40LL) != &Ipv4Global )
    v6 = 23;
  result = INETADDR_SETSOCKADDR(v6, (__int64)v13, (__int128 *)(a1 + 208), scopeid_unspecified.Value, 0);
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
    && (!TcpipTraceFiltersExist || (*(_BYTE *)(v3 + 404) & 2) != 0)
    && (dword_1C01F6F34 & 0x20000000) != 0 )
  {
    v9 = SOCKADDR_SIZE(v6);
    return McTemplateK0qqbqbqqqq(
             (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
             (_DWORD)v10,
             v11,
             *(_DWORD *)(v3 + 8),
             v9,
             (__int64)v13,
             v11,
             v12,
             *(_DWORD *)(a1 + 64),
             a2,
             a3,
             *v10);
  }
  return result;
}
