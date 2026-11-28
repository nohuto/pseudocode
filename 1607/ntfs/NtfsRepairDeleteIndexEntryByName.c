/*
 * XREFs of NtfsRepairDeleteIndexEntryByName @ 0x1C01BC300
 * Callers:
 *     NtfsProcessRepairVerbIndexEntry @ 0x1C01B928C (NtfsProcessRepairVerbIndexEntry.c)
 *     NtfsRepairClearInUse @ 0x1C01BBCCC (NtfsRepairClearInUse.c)
 * Callees:
 *     NtfsReleaseFcb @ 0x1C000CF30 (NtfsReleaseFcb.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C0010AB8 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsGetNextChildLcb @ 0x1C0016398 (NtfsGetNextChildLcb.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     memcmp @ 0x1C0027630 (memcmp.c)
 *     memmove @ 0x1C0027740 (memmove.c)
 *     NtfsRemoveHashEntry @ 0x1C00A2E18 (NtfsRemoveHashEntry.c)
 *     NtfsDeleteIndexEntry @ 0x1C00A5664 (NtfsDeleteIndexEntry.c)
 *     NtfsRemovePrefixSafe @ 0x1C00A613C (NtfsRemovePrefixSafe.c)
 *     NtfsCreateScb @ 0x1C00BC280 (NtfsCreateScb.c)
 *     NtfsTeardownStructures @ 0x1C00C2740 (NtfsTeardownStructures.c)
 *     NtfsTryOpenFcb @ 0x1C00C4610 (NtfsTryOpenFcb.c)
 *     NtfsRepairLogAddMsg @ 0x1C01BDC38 (NtfsRepairLogAddMsg.c)
 */

char __fastcall NtfsRepairDeleteIndexEntryByName(
        _QWORD *a1,
        __int64 a2,
        _QWORD *a3,
        unsigned __int8 *a4,
        _QWORD *a5,
        __int64 a6)
{
  int v6; // eax
  __int64 v8; // rdi
  __int64 v10; // r14
  PSLIST_ENTRY Scb; // rsi
  char v12; // r13
  char *v13; // r12
  int v14; // eax
  __int64 NextChildLcb; // rax
  size_t v16; // r8
  __int64 v17; // rbx
  char *PoolWithTag; // rax
  size_t v19; // rbx
  char v21; // [rsp+50h] [rbp-48h] BYREF
  _BYTE v22[15]; // [rsp+51h] [rbp-47h] BYREF
  PSLIST_ENTRY v23; // [rsp+60h] [rbp-38h]
  char *v24; // [rsp+68h] [rbp-30h]

  v8 = a2;
  v10 = 0LL;
  *(_QWORD *)&v22[7] = 0LL;
  Scb = 0LL;
  v23 = 0LL;
  LOBYTE(v6) = 0;
  *(_DWORD *)&v22[3] = v6;
  v12 = 0;
  *(_WORD *)v22 = 0;
  v21 = 0;
  v13 = 0LL;
  v24 = 0LL;
  if ( a2 )
  {
    Scb = *(PSLIST_ENTRY *)(a2 + 24);
    v23 = Scb;
  }
  else
  {
    v14 = NtfsTryOpenFcb((__int64)a1, a1[8], 12, &v22[7], *a3);
    v10 = *(_QWORD *)&v22[7];
    if ( v14 < 0 )
      goto LABEL_27;
    Scb = NtfsCreateScb((__int64)a1, *(__int64 *)&v22[7], 160, (const void **)&NtfsFileNameIndex, 0, 0LL, 0LL);
    v23 = Scb;
  }
  NtfsAcquireExclusiveScbEx(a1, (__int64)Scb, 0);
  *(_DWORD *)&v22[3] = 1;
  v22[1] = 1;
  NtfsDeleteIndexEntry((__int64)a1, (__int64)Scb, (int)a4, (__int64)a5, 0, v22);
  if ( !v8 )
  {
    FsRtlAcquireHeaderMutex(&Scb[6].Next + 1, &Scb[9]);
    while ( 1 )
    {
      NextChildLcb = NtfsGetNextChildLcb((unsigned __int16 *)Scb, v8);
      v8 = NextChildLcb;
      if ( !NextChildLcb )
        break;
      if ( (*(_DWORD *)(NextChildLcb + 4) & 2) == 0 && *(PSLIST_ENTRY *)(NextChildLcb + 24) == Scb )
      {
        v16 = *(unsigned __int16 *)(NextChildLcb + 104);
        if ( v16 == 2LL * a4[64]
          && *(_BYTE *)(*(_QWORD *)(NextChildLcb + 208) + 65LL) == a4[65]
          && !memcmp(a4 + 66, *(const void **)(NextChildLcb + 112), v16) )
        {
          NtfsRemovePrefixSafe(v8);
          if ( (*(_DWORD *)(v8 + 4) & 0x20) != 0 )
          {
            NtfsRemoveHashEntry(
              (_DWORD *)(*(_QWORD *)(*(_QWORD *)(v8 + 40) + 88LL) + 4984LL),
              *(unsigned int *)(v8 + 200),
              v8);
            *(_DWORD *)(v8 + 200) = 0;
            *(_DWORD *)(v8 + 4) &= ~0x20u;
          }
          *(_DWORD *)(v8 + 4) |= 2u;
          *(_DWORD *)(v8 + 196) = 0;
          *(_DWORD *)(v8 + 172) = 0;
          break;
        }
      }
    }
    FsRtlReleaseHeaderMutex(&Scb[6].Next + 1, &Scb[9]);
    v8 = 0LL;
  }
  v12 = v22[0];
  if ( v22[0] )
  {
    if ( a6 )
    {
      v17 = a4[64];
      *(_DWORD *)(a6 + 12) |= *(_DWORD *)&v22[3];
      PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)512, 2LL * (unsigned int)(v17 + 1), 0x4846744Eu);
      v13 = PoolWithTag;
      v24 = PoolWithTag;
      if ( PoolWithTag )
      {
        v19 = 2 * v17;
        memmove(PoolWithTag, a4 + 66, v19);
        *(_WORD *)&v13[v19] = 0;
        *(_QWORD *)(a6 + 96) |= 0x100uLL;
        NtfsRepairLogAddMsg(a6, 26065LL, L"%I64x%I64x%ls", *a5, *(_QWORD *)(*((_QWORD *)&Scb[10].Next + 1) + 8LL), v13);
      }
    }
  }
  if ( v8 )
  {
    FsRtlAcquireHeaderMutex(*(_QWORD *)(v8 + 24) + 104LL, *(_QWORD *)(v8 + 24) + 144LL);
    NtfsRemovePrefixSafe(v8);
    FsRtlReleaseHeaderMutex(*(_QWORD *)(v8 + 24) + 104LL, *(_QWORD *)(v8 + 24) + 144LL);
    if ( (*(_DWORD *)(v8 + 4) & 0x20) != 0 )
    {
      NtfsRemoveHashEntry(
        (_DWORD *)(*(_QWORD *)(*(_QWORD *)(v8 + 40) + 88LL) + 4984LL),
        *(unsigned int *)(v8 + 200),
        v8);
      *(_DWORD *)(v8 + 200) = 0;
      *(_DWORD *)(v8 + 4) &= ~0x20u;
    }
    *(_DWORD *)(v8 + 4) |= 2u;
    *(_DWORD *)(v8 + 196) = 0;
    *(_DWORD *)(v8 + 172) = 0;
  }
LABEL_27:
  if ( v13 )
    ExFreePoolWithTag(v13, 0);
  if ( v22[3] )
    NtfsReleaseFcb((__int64)a1, *((_QWORD *)&Scb[10].Next + 1));
  if ( v10 )
  {
    KeAcquireGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)(v10 + 88) + 624LL));
    --*(_DWORD *)(v10 + 28);
    KeReleaseGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)(v10 + 88) + 624LL));
    NtfsTeardownStructures((__int64)a1, v10, 0LL, 0, &v21);
    if ( !v21 )
      NtfsReleaseFcb((__int64)a1, v10);
  }
  return v12;
}
