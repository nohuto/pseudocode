/*
 * XREFs of IppMapNeighbor @ 0x1C00656DC
 * Callers:
 *     IppInitializeNeighbor @ 0x1C0064F78 (IppInitializeNeighbor.c)
 *     IppResetNeighborUnderLock @ 0x1C008BBA0 (IppResetNeighborUnderLock.c)
 * Callees:
 *     IppUpdateNeighborState @ 0x1C007CF48 (IppUpdateNeighborState.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BCF80 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00BD300 (memset.c)
 *     IppInspectNeighborDiscoveryComplete @ 0x1C013850C (IppInspectNeighborDiscoveryComplete.c)
 *     IppTraceNeighborState @ 0x1C0158658 (IppTraceNeighborState.c)
 */

__int64 __fastcall IppMapNeighbor(__int64 a1)
{
  __int64 v1; // rdi
  unsigned __int16 v3; // si
  char v4; // al
  void *v5; // rsi
  const IN_ADDR *v6; // rax
  bool v7; // zf
  __int64 v8; // rdx
  int v9; // r8d
  __int64 result; // rax
  __int64 v11; // rcx
  __int128 v12; // [rsp+20h] [rbp-28h] BYREF
  __int128 v13; // [rsp+30h] [rbp-18h]

  v1 = *(_QWORD *)(a1 + 8);
  v3 = *(_WORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)v1 + 120LL) + 16LL) + 6LL);
  v4 = *(_BYTE *)(a1 + 69);
  v12 = 0LL;
  v13 = 0LL;
  if ( (v4 & 1) != 0 )
    return 0LL;
  if ( (v4 & 0x10) != 0 )
  {
    IppInspectNeighborDiscoveryComplete(a1, 0LL, 0LL, 0LL, v12, *((_QWORD *)&v12 + 1), v13);
    *(_BYTE *)(a1 + 69) &= ~0x10u;
  }
  *(_QWORD *)&v12 = *(_QWORD *)(v1 + 104);
  v5 = (void *)(v3 + a1 + 208);
  v6 = &in4addr_broadcast;
  v7 = *(_DWORD *)(a1 + 36) == 4;
  *(_QWORD *)&v13 = v5;
  if ( !v7 )
    v6 = (const IN_ADDR *)(a1 + 208);
  *((_QWORD *)&v12 + 1) = v6;
  if ( (*(unsigned int (__fastcall **)(__int128 *))(*(_QWORD *)(*(_QWORD *)(v1 + 112) + 24LL) + 48LL))(&v12) == 1 )
  {
    memset(v5, 0, 0x20uLL);
    IppUpdateNeighborState(a1, 0LL, 0LL);
  }
  else
  {
    if ( *(char *)(v1 + 392) < 0 && *(_DWORD *)(a1 + 36) == 1 )
    {
      IppUpdateNeighborState(a1, 4LL, 0LL);
    }
    else
    {
      if ( (dword_1C01BECB4 & 0x20000000) != 0 )
        IppTraceNeighborState(a1, 6LL, 0LL);
      *(_DWORD *)(a1 + 64) = 6;
    }
    *(_BYTE *)(a1 + 69) |= 0x20u;
  }
  v8 = (MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
  v9 = ((v8 + ((MEMORY[0xFFFFF78000000008] / 0x2710uLL - v8) >> 1)) >> 8)
     - 3 * *(_DWORD *)(v1 + 440)
     - *(_DWORD *)(v1 + 436);
  *(_BYTE *)(a1 + 68) = 0;
  *(_QWORD *)(a1 + 176) = 0LL;
  *(_QWORD *)(a1 + 168) = 0LL;
  *(_DWORD *)(a1 + 32) = v9 - 131;
  *(_DWORD *)(a1 + 28) = v9 - 131;
  *(_BYTE *)(a1 + 69) = *(_BYTE *)(a1 + 69) & 0xF9 | 4;
  result = *((_QWORD *)&v13 + 1);
  if ( !*((_QWORD *)&v13 + 1) )
  {
    v11 = *(_QWORD *)(v1 + 352);
    result = 0LL;
    if ( v11 != v1 + 352 )
      return v11 - 64;
  }
  return result;
}
