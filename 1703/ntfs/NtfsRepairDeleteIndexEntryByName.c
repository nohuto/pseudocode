/*
 * XREFs of NtfsRepairDeleteIndexEntryByName @ 0x1C01D9500
 * Callers:
 *     NtfsProcessRepairVerbIndexEntry @ 0x1C01D663C (NtfsProcessRepairVerbIndexEntry.c)
 *     NtfsRepairClearInUse @ 0x1C01D8E9C (NtfsRepairClearInUse.c)
 * Callees:
 *     NtfsAcquireExclusiveScbEx @ 0x1C0008024 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsReleaseFcb @ 0x1C000AEC0 (NtfsReleaseFcb.c)
 *     NtfsGetNextChildLcb @ 0x1C001377C (NtfsGetNextChildLcb.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     memcmp @ 0x1C002A140 (memcmp.c)
 *     memmove @ 0x1C002A300 (memmove.c)
 *     NtfsTryOpenFcb @ 0x1C00BE8F0 (NtfsTryOpenFcb.c)
 *     NtfsTeardownStructures @ 0x1C00C1BB0 (NtfsTeardownStructures.c)
 *     NtfsCreateScb @ 0x1C00C4F10 (NtfsCreateScb.c)
 *     NtfsDeleteIndexEntry @ 0x1C00E11EC (NtfsDeleteIndexEntry.c)
 *     NtfsRemovePrefixSafe @ 0x1C00EED4C (NtfsRemovePrefixSafe.c)
 *     NtfsRemoveHashEntry @ 0x1C00EED8C (NtfsRemoveHashEntry.c)
 *     NtfsRepairLogAddMsg @ 0x1C01DAE74 (NtfsRepairLogAddMsg.c)
 */

char __fastcall NtfsRepairDeleteIndexEntryByName(
        __int64 a1,
        __int64 a2,
        _QWORD *a3,
        unsigned __int8 *a4,
        _QWORD *a5,
        __int64 a6)
{
  __int64 v7; // rdi
  PSLIST_ENTRY Scb; // rsi
  char v10; // bl
  char *v11; // r15
  __int64 v12; // r8
  __int64 NextChildLcb; // rax
  size_t v14; // r8
  unsigned int v15; // eax
  char *PoolWithTag; // rax
  size_t v17; // rbx
  __int64 v18; // rbx
  __int64 v19; // r8
  char v21; // [rsp+50h] [rbp-58h] BYREF
  _WORD v22[9]; // [rsp+51h] [rbp-57h] BYREF
  unsigned int v23; // [rsp+64h] [rbp-44h]
  PSLIST_ENTRY v24; // [rsp+68h] [rbp-40h]
  char *v25; // [rsp+70h] [rbp-38h]
  int v26; // [rsp+78h] [rbp-30h]

  v7 = a2;
  *(_QWORD *)((char *)&v22[3] + 1) = 0LL;
  Scb = 0LL;
  v24 = 0LL;
  v10 = 0;
  v22[0] = 0;
  v21 = 0;
  v11 = 0LL;
  v25 = 0LL;
  if ( a2 )
  {
    Scb = *(PSLIST_ENTRY *)(a2 + 24);
    v24 = Scb;
  }
  else
  {
    v26 = NtfsTryOpenFcb(a1, *(struct _ERESOURCE **)(a1 + 64), 12, (__int64 *)((char *)&v22[3] + 1), *a3);
    if ( v26 < 0 )
      goto LABEL_26;
    Scb = NtfsCreateScb(a1, *(__int64 *)((char *)&v22[3] + 1), 160, (const void **)&NtfsFileNameIndex, 0, 0LL, 0LL);
    v24 = Scb;
  }
  NtfsAcquireExclusiveScbEx(a1, (__int64)Scb, 0);
  v10 = 1;
  HIBYTE(v22[0]) = 1;
  NtfsDeleteIndexEntry(a1, (__int64)Scb, (__int64)a4, (__int64)a5, 0, v22);
  if ( !v7 )
  {
    FsRtlAcquireHeaderMutex(&Scb[6].Next + 1, &Scb[9], v12);
    while ( 1 )
    {
      NextChildLcb = NtfsGetNextChildLcb((unsigned __int16 *)Scb, v7);
      v7 = NextChildLcb;
      if ( !NextChildLcb )
        break;
      if ( (*(_DWORD *)(NextChildLcb + 4) & 2) == 0 && *(PSLIST_ENTRY *)(NextChildLcb + 24) == Scb )
      {
        v14 = *(unsigned __int16 *)(NextChildLcb + 104);
        if ( v14 == 2LL * a4[64]
          && *(_BYTE *)(*(_QWORD *)(NextChildLcb + 208) + 65LL) == a4[65]
          && !memcmp(a4 + 66, *(const void **)(NextChildLcb + 112), v14) )
        {
          NtfsRemovePrefixSafe(v7);
          if ( (*(_DWORD *)(v7 + 4) & 0x20) != 0 )
          {
            NtfsRemoveHashEntry(
              (_DWORD *)(*(_QWORD *)(*(_QWORD *)(v7 + 40) + 88LL) + 5032LL),
              *(_DWORD *)(v7 + 200),
              v7);
            *(_DWORD *)(v7 + 200) = 0;
            *(_DWORD *)(v7 + 4) &= ~0x20u;
          }
          *(_DWORD *)(v7 + 4) |= 2u;
          *(_DWORD *)(v7 + 196) = 0;
          *(_DWORD *)(v7 + 172) = 0;
          break;
        }
      }
    }
    FsRtlReleaseHeaderMutex(&Scb[6].Next + 1, &Scb[9]);
    v7 = 0LL;
  }
  if ( LOBYTE(v22[0]) )
  {
    if ( a6 )
    {
      v15 = a4[64];
      v23 = v15;
      *(_DWORD *)(a6 + 12) |= 1u;
      PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)512, 2LL * (v15 + 1), 0x4846744Eu);
      v11 = PoolWithTag;
      v25 = PoolWithTag;
      if ( PoolWithTag )
      {
        v17 = 2LL * v23;
        memmove(PoolWithTag, a4 + 66, v17);
        *(_WORD *)&v11[v17] = 0;
        *(_QWORD *)(a6 + 96) |= 0x100uLL;
        NtfsRepairLogAddMsg(a6, 26065LL, L"%I64x%I64x%ls", *a5, *(_QWORD *)(*((_QWORD *)&Scb[10].Next + 1) + 8LL), v11);
        v10 = HIBYTE(v22[0]);
      }
    }
  }
  if ( v7 )
  {
    FsRtlAcquireHeaderMutex(*(_QWORD *)(v7 + 24) + 104LL, *(_QWORD *)(v7 + 24) + 144LL, v12);
    NtfsRemovePrefixSafe(v7);
    FsRtlReleaseHeaderMutex(*(_QWORD *)(v7 + 24) + 104LL, *(_QWORD *)(v7 + 24) + 144LL);
    if ( (*(_DWORD *)(v7 + 4) & 0x20) != 0 )
    {
      NtfsRemoveHashEntry((_DWORD *)(*(_QWORD *)(*(_QWORD *)(v7 + 40) + 88LL) + 5032LL), *(_DWORD *)(v7 + 200), v7);
      *(_DWORD *)(v7 + 200) = 0;
      *(_DWORD *)(v7 + 4) &= ~0x20u;
    }
    *(_DWORD *)(v7 + 4) |= 2u;
    *(_DWORD *)(v7 + 196) = 0;
    *(_DWORD *)(v7 + 172) = 0;
  }
LABEL_26:
  if ( v11 )
    ExFreePoolWithTag(v11, 0);
  if ( v10 )
    NtfsReleaseFcb(a1, *((_QWORD *)&Scb[10].Next + 1), v12);
  v18 = *(_QWORD *)((char *)&v22[3] + 1);
  if ( *(_QWORD *)((char *)&v22[3] + 1) )
  {
    ExAcquireResourceSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)((char *)&v22[3] + 1) + 88LL) + 624LL), 1u);
    _InterlockedDecrement((volatile signed __int32 *)(v18 + 28));
    ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v18 + 88) + 624LL));
    NtfsTeardownStructures(a1, *(__int64 *)((char *)&v22[3] + 1), 0LL, 0, &v21);
    if ( !v21 )
      NtfsReleaseFcb(a1, *(__int64 *)((char *)&v22[3] + 1), v19);
  }
  return v22[0];
}
