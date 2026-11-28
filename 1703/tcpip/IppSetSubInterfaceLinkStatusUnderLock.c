/*
 * XREFs of IppSetSubInterfaceLinkStatusUnderLock @ 0x1C008C55C
 * Callers:
 *     IpFlcUpdateSubInterface @ 0x1C008C1E0 (IpFlcUpdateSubInterface.c)
 *     IppSetDhcpOperationalStatus @ 0x1C015D16C (IppSetDhcpOperationalStatus.c)
 * Callees:
 *     IppDisconnectInterface @ 0x1C007D254 (IppDisconnectInterface.c)
 *     IppInterfaceBwPersistParameters @ 0x1C007D528 (IppInterfaceBwPersistParameters.c)
 *     IppStartRouterDiscovery @ 0x1C0092D3C (IppStartRouterDiscovery.c)
 *     IppReconnectSubInterface @ 0x1C0093440 (IppReconnectSubInterface.c)
 *     memset @ 0x1C00C1640 (memset.c)
 *     Template_qqqqq @ 0x1C0132C54 (Template_qqqqq.c)
 *     Template_qsq @ 0x1C015DC80 (Template_qsq.c)
 */

char __fastcall IppSetSubInterfaceLinkStatusUnderLock(__int64 a1, __int64 a2, int a3)
{
  __int64 v3; // rbx
  bool v4; // r14
  bool v5; // si
  int v6; // ebp
  bool v9; // zf
  char v10; // cl

  v3 = *(_QWORD *)(a1 + 8);
  v4 = 0;
  v5 = 0;
  v6 = a2;
  if ( (*(_BYTE *)(v3 + 400) & 1) == 0 )
  {
    if ( (_DWORD)a2 == 1 )
    {
      if ( *(_DWORD *)(a1 + 88) != 1 )
      {
        v5 = *(_BYTE *)(a1 + 104) == 0;
        v9 = *(_DWORD *)(*(_QWORD *)(v3 + 40) + 24LL) == 0;
        *(_DWORD *)(a1 + 88) = 1;
        v4 = v9;
        if ( ++*(_DWORD *)(v3 + 32) == 1
          && dword_1C01DE0A4 == 1
          && (!TcpipTraceFiltersExist || (*(_BYTE *)(v3 + 404) & 2) != 0)
          && (Microsoft_Windows_TCPIPEnableBits & 0x4000000) != 0 )
        {
          Template_qsq(
            *(_QWORD *)(*(_QWORD *)v3 + 40LL),
            (unsigned int)&TCPIP_MEDIA_CONNECT,
            a3,
            *(_DWORD *)(v3 + 8),
            *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v3 + 40LL) + 8LL),
            **(_DWORD **)v3);
        }
        _InterlockedAdd((volatile signed __int32 *)(*(_QWORD *)v3 + 20LL), 1u);
        memset((void *)(v3 + 920), 0, 0x30uLL);
      }
      if ( !*(_BYTE *)(a1 + 104) )
      {
        LOBYTE(a2) = v4;
        IppReconnectSubInterface(a1, a2);
        if ( dword_1C01DE0A4 == 1 && (dword_1C01E4FD8 & 0x100000) != 0 )
          Template_qqqqq(
            *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)v3 + 40LL) + 28LL),
            (unsigned int)&IP_INTERFACE_INTERNET_CONNECTIVITY_STATUS,
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER,
            *(_DWORD *)(v3 + 8),
            **(_DWORD **)v3,
            *(_WORD *)(*(_QWORD *)(*(_QWORD *)v3 + 40LL) + 28LL),
            *(_DWORD *)(v3 + 412),
            -1);
        *(_DWORD *)(v3 + 412) = -1;
        *(_BYTE *)(v3 + 403) &= ~0x80u;
      }
      *(_BYTE *)(a1 + 104) = 0;
      *(_BYTE *)(v3 + 404) &= ~8u;
      v10 = *(_BYTE *)(v3 + 404);
      if ( (v10 & 0x10) != 0 && ((*(_BYTE *)(v3 + 401) >> 3) & (unsigned __int8)~(*(_BYTE *)(v3 + 400) >> 1) & 1) != 0 )
      {
        *(_BYTE *)(v3 + 404) = v10 & 0xEF;
        IppStartRouterDiscovery(v3);
        return 1;
      }
      return v5;
    }
    if ( *(_DWORD *)(a1 + 88) != 1 )
      return v5;
    if ( (_DWORD)a2 == 5 )
    {
      if ( a3 == 4 )
      {
        *(_BYTE *)(a1 + 104) = 1;
        return v5;
      }
      LOBYTE(a3) = a3 & 0xB;
      if ( (_BYTE)a3 == 8
        && (unsigned __int8)NetioNcmFastCheckIsAoAcCapable(a1)
        && (*(_DWORD *)(*(_QWORD *)(v3 + 40) + 40LL) & 0x1000) != 0 )
      {
        *(_BYTE *)(a1 + 104) = 1;
        *(_BYTE *)(v3 + 404) |= 8u;
        return v5;
      }
    }
    *(_DWORD *)(a1 + 88) = v6;
    --*(_DWORD *)(v3 + 32);
    *(_BYTE *)(v3 + 401) &= ~4u;
    _InterlockedAdd((volatile signed __int32 *)(*(_QWORD *)v3 + 20LL), 1u);
    if ( !*(_DWORD *)(v3 + 32) )
    {
      if ( dword_1C01DE0A4 == 1
        && (!TcpipTraceFiltersExist || (*(_BYTE *)(v3 + 404) & 2) != 0)
        && (Microsoft_Windows_TCPIPEnableBits & 0x4000000) != 0 )
      {
        Template_qsq(
          *(_QWORD *)(*(_QWORD *)v3 + 40LL),
          (unsigned int)&TCPIP_MEDIA_DISCONNECT,
          a3,
          *(_DWORD *)(v3 + 8),
          *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v3 + 40LL) + 8LL),
          **(_DWORD **)v3);
      }
      IppDisconnectInterface(v3);
      IppInterfaceBwPersistParameters(v3);
      v5 = (*(_BYTE *)(v3 + 404) & 0x20) != 0;
    }
    *(_BYTE *)(a1 + 104) = 0;
    *(_BYTE *)(v3 + 404) &= ~8u;
    return v5;
  }
  return 0;
}
