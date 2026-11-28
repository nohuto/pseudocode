/*
 * XREFs of NtfsRepairDeleteIndexEntryByName @ 0x1C01BDC78
 * Callers:
 *     NtfsProcessRepairVerbIndexEntry @ 0x1C01BAE28 (NtfsProcessRepairVerbIndexEntry.c)
 *     NtfsRepairClearInUse @ 0x1C01BD644 (NtfsRepairClearInUse.c)
 * Callees:
 *     NtfsAcquireExclusiveScbEx @ 0x1C000C394 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsReleaseFcb @ 0x1C000E4D0 (NtfsReleaseFcb.c)
 *     NtfsGetNextChildLcb @ 0x1C0017648 (NtfsGetNextChildLcb.c)
 *     memcmp @ 0x1C0028D90 (memcmp.c)
 *     memmove @ 0x1C0028E80 (memmove.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsTryOpenFcb @ 0x1C00C1F70 (NtfsTryOpenFcb.c)
 *     NtfsTeardownStructures @ 0x1C00DC6B0 (NtfsTeardownStructures.c)
 *     NtfsCreateScb @ 0x1C00E2620 (NtfsCreateScb.c)
 *     NtfsRemovePrefixSafe @ 0x1C00F1A2C (NtfsRemovePrefixSafe.c)
 *     NtfsRemoveHashEntry @ 0x1C00F1A68 (NtfsRemoveHashEntry.c)
 *     NtfsDeleteIndexEntry @ 0x1C00F4B20 (NtfsDeleteIndexEntry.c)
 *     NtfsRepairLogAddMsg @ 0x1C01BF5DC (NtfsRepairLogAddMsg.c)
 */

char __fastcall NtfsRepairDeleteIndexEntryByName(
        __int64 a1,
        __int64 a2,
        _QWORD *a3,
        unsigned __int8 *a4,
        _QWORD *a5,
        __int64 a6)
{
  PSLIST_ENTRY Scb; // rdi
  char v10; // r12
  char *v11; // r14
  __int64 v12; // rbx
  __int64 v13; // rdi
  __int64 NextChildLcb; // rax
  size_t v15; // r8
  __int64 v16; // rbx
  char *PoolWithTag; // rax
  size_t v18; // rbx
  __int64 v19; // rbx
  char v21; // [rsp+50h] [rbp-48h] BYREF
  _BYTE v22[15]; // [rsp+51h] [rbp-47h] BYREF
  char *v23; // [rsp+60h] [rbp-38h]
  __int64 v24; // [rsp+68h] [rbp-30h] BYREF
  __int64 v25; // [rsp+A8h] [rbp+10h]

  v25 = a2;
  v24 = 0LL;
  Scb = 0LL;
  *(_QWORD *)&v22[7] = 0LL;
  v10 = 0;
  *(_WORD *)v22 = 0;
  v21 = 0;
  v11 = 0LL;
  v23 = 0LL;
  if ( a2 )
  {
    Scb = *(PSLIST_ENTRY *)(a2 + 24);
    *(_QWORD *)&v22[7] = Scb;
  }
  else
  {
    *(_DWORD *)&v22[3] = NtfsTryOpenFcb(a1, *(_QWORD *)(a1 + 64), 12, &v24, *a3);
    if ( *(int *)&v22[3] < 0 )
      goto LABEL_26;
    Scb = NtfsCreateScb(a1, v24, 160, (const void **)&NtfsFileNameIndex, 0, 0LL, 0LL);
    *(_QWORD *)&v22[7] = Scb;
  }
  NtfsAcquireExclusiveScbEx(a1, (__int64)Scb, 0);
  v22[1] = 1;
  NtfsDeleteIndexEntry(a1, (__int64)Scb, (__int64)a4, (__int64)a5, 0, v22);
  if ( !a2 )
  {
    FsRtlAcquireHeaderMutex(&Scb[6].Next + 1);
    _InterlockedIncrement((volatile signed __int32 *)&Scb[9]);
    v12 = v25;
    v13 = *(_QWORD *)&v22[7];
    while ( 1 )
    {
      NextChildLcb = NtfsGetNextChildLcb((unsigned __int16 *)v13, v12);
      v12 = NextChildLcb;
      if ( !NextChildLcb )
        break;
      if ( (*(_DWORD *)(NextChildLcb + 4) & 2) == 0 && *(_QWORD *)(NextChildLcb + 24) == v13 )
      {
        v15 = *(unsigned __int16 *)(NextChildLcb + 104);
        if ( v15 == 2LL * a4[64]
          && *(_BYTE *)(*(_QWORD *)(NextChildLcb + 208) + 65LL) == a4[65]
          && !memcmp(a4 + 66, *(const void **)(NextChildLcb + 112), v15) )
        {
          NtfsRemovePrefixSafe(v12);
          if ( (*(_DWORD *)(v12 + 4) & 0x20) != 0 )
          {
            NtfsRemoveHashEntry(
              (_DWORD *)(*(_QWORD *)(*(_QWORD *)(v12 + 40) + 88LL) + 4976LL),
              *(_DWORD *)(v12 + 200),
              v12);
            *(_DWORD *)(v12 + 200) = 0;
            *(_DWORD *)(v12 + 4) &= ~0x20u;
          }
          *(_DWORD *)(v12 + 4) |= 2u;
          *(_DWORD *)(v12 + 196) = 0;
          *(_DWORD *)(v12 + 172) = 0;
          break;
        }
      }
    }
    _InterlockedIncrement((volatile signed __int32 *)(v13 + 144));
    Scb = *(PSLIST_ENTRY *)&v22[7];
    FsRtlReleaseHeaderMutex(*(_QWORD *)&v22[7] + 104LL);
    v25 = 0LL;
    v11 = v23;
  }
  v10 = v22[0];
  if ( v22[0] )
  {
    if ( a6 )
    {
      v16 = a4[64];
      *(_DWORD *)(a6 + 12) |= 1u;
      PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)512, 2LL * (unsigned int)(v16 + 1), 0x4846744Eu);
      v11 = PoolWithTag;
      v23 = PoolWithTag;
      if ( PoolWithTag )
      {
        v18 = 2 * v16;
        memmove(PoolWithTag, a4 + 66, v18);
        *(_WORD *)&v11[v18] = 0;
        *(_QWORD *)(a6 + 96) |= 0x100uLL;
        NtfsRepairLogAddMsg(a6, 26065LL, L"%I64x%I64x%ls", *a5, *(_QWORD *)(*((_QWORD *)&Scb[10].Next + 1) + 8LL), v11);
      }
    }
  }
  if ( a2 )
  {
    FsRtlAcquireHeaderMutex(*(_QWORD *)(a2 + 24) + 104LL);
    _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(a2 + 24) + 144LL));
    NtfsRemovePrefixSafe(v25);
    _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(a2 + 24) + 144LL));
    FsRtlReleaseHeaderMutex(*(_QWORD *)(a2 + 24) + 104LL);
    if ( (*(_DWORD *)(v25 + 4) & 0x20) != 0 )
    {
      NtfsRemoveHashEntry((_DWORD *)(*(_QWORD *)(*(_QWORD *)(v25 + 40) + 88LL) + 4976LL), *(_DWORD *)(v25 + 200), v25);
      *(_DWORD *)(v25 + 200) = 0;
      *(_DWORD *)(v25 + 4) &= ~0x20u;
    }
    *(_DWORD *)(v25 + 4) |= 2u;
    *(_DWORD *)(v25 + 196) = 0;
    *(_DWORD *)(v25 + 172) = 0;
    Scb = *(PSLIST_ENTRY *)&v22[7];
    v10 = v22[0];
    v11 = v23;
  }
LABEL_26:
  if ( v11 )
    ExFreePoolWithTag(v11, 0);
  if ( v22[1] )
    NtfsReleaseFcb(a1, *((_QWORD *)&Scb[10].Next + 1));
  v19 = v24;
  if ( v24 )
  {
    KeAcquireGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)(v24 + 88) + 616LL));
    --*(_DWORD *)(v19 + 28);
    KeReleaseGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)(v19 + 88) + 616LL));
    NtfsTeardownStructures(a1, v19, 0LL, 0, &v21);
    if ( !v21 )
      NtfsReleaseFcb(a1, v19);
  }
  return v10;
}
