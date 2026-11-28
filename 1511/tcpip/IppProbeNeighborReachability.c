/*
 * XREFs of IppProbeNeighborReachability @ 0x1C0158014
 * Callers:
 *     IppFindNextHopAtDpc @ 0x1C002E830 (IppFindNextHopAtDpc.c)
 * Callees:
 *     IppUpdateNeighborState @ 0x1C007CF48 (IppUpdateNeighborState.c)
 *     RtlAcquireWriteLockAtDpcLevel @ 0x1C0089858 (RtlAcquireWriteLockAtDpcLevel.c)
 *     IppStartNeighborTimer @ 0x1C00A9D80 (IppStartNeighborTimer.c)
 */

void __fastcall IppProbeNeighborReachability(__int64 a1)
{
  __int64 v1; // r8
  __int64 v3; // rdi
  __int64 v4; // rbp
  __int64 v5; // rdx
  unsigned __int64 v6; // rsi
  char v7; // dl
  char v8; // al
  unsigned int v9; // ecx
  unsigned __int16 v10; // di
  int v11; // eax
  __int64 v12; // rdx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  v1 = *(_QWORD *)(a1 + 16);
  v3 = *(_QWORD *)(v1 + 8);
  v4 = v3 + 304;
  v5 = (MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
  v6 = (v5 + ((MEMORY[0xFFFFF78000000008] / 0x2710uLL - v5) >> 1)) >> 8;
  if ( (*(_DWORD *)(*(_QWORD *)(v3 + 40) + 40LL) & 0x10) != 0 && *(_DWORD *)(v1 + 88) == 1 )
  {
    RtlAcquireWriteLockAtDpcLevel(v3 + 288, &LockHandle);
    v7 = *(_BYTE *)(a1 + 68);
    if ( !v7 && (*(_BYTE *)(v3 + 395) & 8) == 0 )
      goto LABEL_22;
    v8 = *(_BYTE *)(a1 + 69);
    if ( (v8 & 8) == 0 )
      goto LABEL_22;
    v9 = v6 - *(_DWORD *)(a1 + 32);
    if ( v9 >= 0x78 )
      v10 = 1;
    else
      v10 = 120 - v9;
    if ( v7 )
      *(_BYTE *)(a1 + 69) = v8 | 0x40;
    v11 = *(_DWORD *)(a1 + 64);
    if ( v11 )
    {
      if ( v11 <= 0 )
      {
LABEL_21:
        *(_BYTE *)(a1 + 71) = 1;
        IppStartNeighborTimer(v4, a1, v6, v10);
LABEL_22:
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
        return;
      }
      v12 = 2LL;
      if ( v11 <= 2 )
      {
        if ( !*(_BYTE *)(a1 + 71) )
          *(_BYTE *)(a1 + 71) = 1;
        goto LABEL_22;
      }
      if ( v11 != 4 )
      {
        if ( (unsigned int)(v11 - 5) <= 1 )
          goto LABEL_22;
        goto LABEL_21;
      }
    }
    else
    {
      v12 = 1LL;
    }
    IppUpdateNeighborState(a1, v12, 5LL);
    goto LABEL_21;
  }
}
