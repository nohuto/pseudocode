/*
 * XREFs of IppMapNeighbor @ 0x1C00A2C68
 * Callers:
 *     IppResetNeighborUnderLock @ 0x1C00A28F8 (IppResetNeighborUnderLock.c)
 *     IppInitializeNeighbor @ 0x1C00A2A18 (IppInitializeNeighbor.c)
 * Callees:
 *     IppUpdateNeighborState @ 0x1C0013324 (IppUpdateNeighborState.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C5D10 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00C6080 (memset.c)
 *     IppInspectNeighborDiscoveryComplete @ 0x1C0140800 (IppInspectNeighborDiscoveryComplete.c)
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
  __int64 v9; // rdx
  int v10; // r8d
  __int64 result; // rax
  __int64 v12; // rcx
  __int64 v13; // [rsp+20h] [rbp-28h] BYREF
  const IN_ADDR *v14; // [rsp+28h] [rbp-20h]
  void *v15; // [rsp+30h] [rbp-18h]
  __int64 v16; // [rsp+38h] [rbp-10h]

  v1 = *(_QWORD *)(a1 + 8);
  v3 = *(_WORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)v1 + 40LL) + 16LL) + 6LL);
  v13 = 0LL;
  v14 = 0LL;
  v15 = 0LL;
  v16 = 0LL;
  v4 = *(_BYTE *)(a1 + 69);
  if ( (v4 & 1) != 0 )
    return 0LL;
  if ( (v4 & 0x10) != 0 )
  {
    IppInspectNeighborDiscoveryComplete(a1, 0LL, 0LL, 0LL);
    *(_BYTE *)(a1 + 69) &= ~0x10u;
  }
  v13 = *(_QWORD *)(v1 + 104);
  v5 = (void *)(v3 + a1 + 208);
  v6 = &in4addr_broadcast;
  v7 = *(_DWORD *)(a1 + 36) == 4;
  v15 = v5;
  if ( !v7 )
    v6 = (const IN_ADDR *)(a1 + 208);
  v14 = v6;
  if ( (*(unsigned int (__fastcall **)(__int64 *))(*(_QWORD *)(*(_QWORD *)(v1 + 112) + 24LL) + 48LL))(&v13) == 1 )
  {
    memset(v5, 0, 0x20uLL);
    IppUpdateNeighborState(a1, 0LL, 0LL);
  }
  else
  {
    if ( *(char *)(v1 + 400) >= 0 || (v8 = 4LL, *(_DWORD *)(a1 + 36) != 1) )
      v8 = 6LL;
    IppUpdateNeighborState(a1, v8, 0LL);
    *(_BYTE *)(a1 + 69) |= 0x20u;
  }
  v9 = (MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
  v10 = ((v9 + ((MEMORY[0xFFFFF78000000008] / 0x2710uLL - v9) >> 1)) >> 8)
      - 3 * *(_DWORD *)(v1 + 448)
      - *(_DWORD *)(v1 + 444);
  *(_QWORD *)(a1 + 176) = 0LL;
  *(_QWORD *)(a1 + 168) = 0LL;
  *(_BYTE *)(a1 + 68) = 0;
  *(_DWORD *)(a1 + 32) = v10 - 131;
  *(_DWORD *)(a1 + 28) = v10 - 131;
  *(_BYTE *)(a1 + 69) = *(_BYTE *)(a1 + 69) & 0xF9 | 4;
  result = v16;
  if ( !v16 )
  {
    v12 = *(_QWORD *)(v1 + 360);
    if ( v12 != v1 + 360 )
      return v12 - 64;
    return 0LL;
  }
  return result;
}
