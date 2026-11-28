/*
 * XREFs of IppSetSubInterfaceLinkStatusUnderLock @ 0x1C00AC318
 * Callers:
 *     IpFlcUpdateSubInterface @ 0x1C00AC190 (IpFlcUpdateSubInterface.c)
 *     IppSetDhcpOperationalStatus @ 0x1C00C2950 (IppSetDhcpOperationalStatus.c)
 * Callees:
 *     IppDisconnectInterface @ 0x1C007B5F0 (IppDisconnectInterface.c)
 *     IppInterfaceBwPersistParameters @ 0x1C007B6BC (IppInterfaceBwPersistParameters.c)
 *     IppStartRouterDiscovery @ 0x1C00AE06C (IppStartRouterDiscovery.c)
 *     IppReconnectSubInterface @ 0x1C00AEE5C (IppReconnectSubInterface.c)
 *     memset @ 0x1C00C6080 (memset.c)
 *     Template_qs @ 0x1C015A194 (Template_qs.c)
 */

char __fastcall IppSetSubInterfaceLinkStatusUnderLock(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rbx
  bool v5; // r14
  bool v6; // si
  int v7; // ebp
  bool v10; // zf
  __int64 v11; // rax
  char v12; // cl
  __int64 v13; // r8

  v4 = *(_QWORD *)(a1 + 8);
  v5 = 0;
  v6 = 0;
  v7 = a2;
  if ( (*(_BYTE *)(v4 + 400) & 1) == 0 )
  {
    if ( (_DWORD)a2 == 1 )
    {
      if ( *(_DWORD *)(a1 + 88) != 1 )
      {
        v6 = *(_BYTE *)(a1 + 104) == 0;
        v10 = *(_DWORD *)(*(_QWORD *)(v4 + 40) + 24LL) == 0;
        *(_DWORD *)(a1 + 88) = 1;
        v11 = *(_QWORD *)v4;
        v5 = v10;
        ++*(_DWORD *)(v4 + 32);
        _InterlockedAdd((volatile signed __int32 *)(v11 + 20), 1u);
        memset((void *)(v4 + 920), 0, 0x30uLL);
      }
      if ( !*(_BYTE *)(a1 + 104) )
      {
        LOBYTE(a2) = v5;
        IppReconnectSubInterface(a1, a2);
        *(_DWORD *)(v4 + 412) = -1;
        *(_BYTE *)(v4 + 403) &= ~0x80u;
      }
      *(_BYTE *)(a1 + 104) = 0;
      *(_BYTE *)(v4 + 404) &= ~8u;
      v12 = *(_BYTE *)(v4 + 404);
      if ( (v12 & 0x10) != 0 && ((*(_BYTE *)(v4 + 401) >> 3) & (unsigned __int8)~(*(_BYTE *)(v4 + 400) >> 1) & 1) != 0 )
      {
        *(_BYTE *)(v4 + 404) = v12 & 0xEF;
        IppStartRouterDiscovery(v4);
        return 1;
      }
      return v6;
    }
    if ( *(_DWORD *)(a1 + 88) != 1 )
      return v6;
    if ( (_DWORD)a2 == 5 )
    {
      if ( (_DWORD)a3 == 4 )
      {
        *(_BYTE *)(a1 + 104) = 1;
        return v6;
      }
      LOBYTE(a3) = a3 & 0xB;
      if ( (_BYTE)a3 == 8
        && (unsigned __int8)NetioNcmFastCheckIsAoAcCapable(a1, a2, a3, a4)
        && (*(_DWORD *)(*(_QWORD *)(v4 + 40) + 40LL) & 0x1000) != 0 )
      {
        *(_BYTE *)(a1 + 104) = 1;
        *(_BYTE *)(v4 + 404) |= 8u;
        return v6;
      }
    }
    *(_DWORD *)(a1 + 88) = v7;
    --*(_DWORD *)(v4 + 32);
    *(_BYTE *)(v4 + 401) &= ~4u;
    _InterlockedAdd((volatile signed __int32 *)(*(_QWORD *)v4 + 20LL), 1u);
    if ( !*(_DWORD *)(v4 + 32) )
    {
      IppDisconnectInterface(v4);
      if ( dword_1C01C9064 == 1
        && (!TcpipTraceFiltersExist || (*(_BYTE *)(v4 + 404) & 2) != 0)
        && (Microsoft_Windows_TCPIPEnableBits & 0x4000000) != 0 )
      {
        Template_qs(
          *(_QWORD *)(*(_QWORD *)v4 + 40LL),
          &TCPIP_MEDIA_DISCONNECT,
          v13,
          *(unsigned int *)(v4 + 8),
          *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v4 + 40LL) + 8LL));
      }
      IppInterfaceBwPersistParameters(v4);
      v6 = (*(_BYTE *)(v4 + 404) & 0x20) != 0;
    }
    *(_BYTE *)(a1 + 104) = 0;
    *(_BYTE *)(v4 + 404) &= ~8u;
    return v6;
  }
  return 0;
}
