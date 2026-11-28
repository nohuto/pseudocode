/*
 * XREFs of NtfsRepairDeleteIndexEntryByName @ 0x1C01EB2EC
 * Callers:
 *     NtfsProcessRepairVerbIndexEntry @ 0x1C01E8460 (NtfsProcessRepairVerbIndexEntry.c)
 *     NtfsRepairClearInUse @ 0x1C01EAC88 (NtfsRepairClearInUse.c)
 * Callees:
 *     NtfsGetNextChildLcb @ 0x1C0002E90 (NtfsGetNextChildLcb.c)
 *     NtfsReleaseFcb @ 0x1C000C9D0 (NtfsReleaseFcb.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C000DD78 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     memcmp @ 0x1C002EA20 (memcmp.c)
 *     memmove @ 0x1C002EB40 (memmove.c)
 *     NtfsRemovePrefixSafe @ 0x1C00AC220 (NtfsRemovePrefixSafe.c)
 *     NtfsTryOpenFcb @ 0x1C00C3550 (NtfsTryOpenFcb.c)
 *     NtfsRemoveHashEntry @ 0x1C00C3C94 (NtfsRemoveHashEntry.c)
 *     NtfsTeardownStructures @ 0x1C00C3FE0 (NtfsTeardownStructures.c)
 *     NtfsCreateScb @ 0x1C00C8890 (NtfsCreateScb.c)
 *     NtfsDeleteIndexEntry @ 0x1C00FA868 (NtfsDeleteIndexEntry.c)
 *     NtfsRepairLogAddMsg @ 0x1C01ECC70 (NtfsRepairLogAddMsg.c)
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
  __int64 v12; // rcx
  _QWORD *NextChildLcb; // rax
  size_t v14; // r8
  unsigned int v15; // eax
  char *PoolWithTag; // rax
  size_t v17; // rbx
  __int64 v18; // rbx
  char v20; // [rsp+50h] [rbp-58h] BYREF
  _WORD v21[9]; // [rsp+51h] [rbp-57h] BYREF
  unsigned int v22; // [rsp+64h] [rbp-44h]
  PSLIST_ENTRY v23; // [rsp+68h] [rbp-40h]
  char *v24; // [rsp+70h] [rbp-38h]
  int v25; // [rsp+78h] [rbp-30h]

  v7 = a2;
  *(_QWORD *)((char *)&v21[3] + 1) = 0LL;
  Scb = 0LL;
  v23 = 0LL;
  v10 = 0;
  v21[0] = 0;
  v20 = 0;
  v11 = 0LL;
  v24 = 0LL;
  if ( a2 )
  {
    Scb = *(PSLIST_ENTRY *)(a2 + 24);
    v23 = Scb;
  }
  else
  {
    v25 = NtfsTryOpenFcb(a1, *(struct _ERESOURCE **)(a1 + 64), 12, (__int64 *)((char *)&v21[3] + 1), *a3);
    if ( v25 < 0 )
      goto LABEL_26;
    Scb = NtfsCreateScb(a1, *(__int64 *)((char *)&v21[3] + 1), 160, (const void **)&NtfsFileNameIndex, 0, 0LL, 0LL);
    v23 = Scb;
  }
  NtfsAcquireExclusiveScbEx((_QWORD *)a1, (__int64)Scb, 0);
  v10 = 1;
  HIBYTE(v21[0]) = 1;
  NtfsDeleteIndexEntry(a1, (__int64)Scb, (__int64)a4, (__int64)a5, 0, v21);
  if ( !v7 )
  {
    FsRtlAcquireHeaderMutex(&Scb[6].Next + 1, &Scb[9]);
    while ( 1 )
    {
      NextChildLcb = NtfsGetNextChildLcb(v12, (unsigned __int16 *)Scb, (_QWORD *)v7);
      v7 = (__int64)NextChildLcb;
      if ( !NextChildLcb )
        break;
      if ( (*((_DWORD *)NextChildLcb + 1) & 2) == 0 && (PSLIST_ENTRY)NextChildLcb[3] == Scb )
      {
        v14 = *((unsigned __int16 *)NextChildLcb + 56);
        if ( v14 == 2LL * a4[64] )
        {
          v12 = NextChildLcb[27];
          if ( *(_BYTE *)(v12 + 65) == a4[65] && !memcmp(a4 + 66, (const void *)NextChildLcb[15], v14) )
          {
            NtfsRemovePrefixSafe(v7);
            if ( (*(_DWORD *)(v7 + 4) & 0x20) != 0 )
            {
              NtfsRemoveHashEntry(
                (_DWORD *)(*(_QWORD *)(*(_QWORD *)(v7 + 48) + 88LL) + 4968LL),
                *(unsigned int *)(v7 + 208),
                v7);
              *(_DWORD *)(v7 + 208) = 0;
              *(_DWORD *)(v7 + 4) &= ~0x20u;
            }
            *(_DWORD *)(v7 + 4) |= 2u;
            *(_DWORD *)(v7 + 204) = 0;
            *(_DWORD *)(v7 + 180) = 0;
            break;
          }
        }
      }
    }
    FsRtlReleaseHeaderMutex(&Scb[6].Next + 1, &Scb[9]);
    v7 = 0LL;
  }
  if ( LOBYTE(v21[0]) )
  {
    if ( a6 )
    {
      v15 = a4[64];
      v22 = v15;
      *(_DWORD *)(a6 + 12) |= 1u;
      PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)512, 2LL * (v15 + 1), 0x4846744Eu);
      v11 = PoolWithTag;
      v24 = PoolWithTag;
      if ( PoolWithTag )
      {
        v17 = 2LL * v22;
        memmove(PoolWithTag, a4 + 66, v17);
        *(_WORD *)&v11[v17] = 0;
        *(_QWORD *)(a6 + 96) |= 0x100uLL;
        NtfsRepairLogAddMsg(a6, 26065LL, L"%I64x%I64x%ls", *a5, *(_QWORD *)(*((_QWORD *)&Scb[10].Next + 1) + 8LL), v11);
        v10 = HIBYTE(v21[0]);
      }
    }
  }
  if ( v7 )
  {
    FsRtlAcquireHeaderMutex(*(_QWORD *)(v7 + 24) + 104LL, *(_QWORD *)(v7 + 24) + 144LL);
    NtfsRemovePrefixSafe(v7);
    FsRtlReleaseHeaderMutex(*(_QWORD *)(v7 + 24) + 104LL, *(_QWORD *)(v7 + 24) + 144LL);
    if ( (*(_DWORD *)(v7 + 4) & 0x20) != 0 )
    {
      NtfsRemoveHashEntry(
        (_DWORD *)(*(_QWORD *)(*(_QWORD *)(v7 + 48) + 88LL) + 4968LL),
        *(unsigned int *)(v7 + 208),
        v7);
      *(_DWORD *)(v7 + 208) = 0;
      *(_DWORD *)(v7 + 4) &= ~0x20u;
    }
    *(_DWORD *)(v7 + 4) |= 2u;
    *(_DWORD *)(v7 + 204) = 0;
    *(_DWORD *)(v7 + 180) = 0;
  }
LABEL_26:
  if ( v11 )
    ExFreePoolWithTag(v11, 0);
  if ( v10 )
    NtfsReleaseFcb(a1, *((_QWORD *)&Scb[10].Next + 1));
  v18 = *(_QWORD *)((char *)&v21[3] + 1);
  if ( *(_QWORD *)((char *)&v21[3] + 1) )
  {
    ExAcquireResourceSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)((char *)&v21[3] + 1) + 88LL) + 624LL), 1u);
    _InterlockedDecrement((volatile signed __int32 *)(v18 + 28));
    ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v18 + 88) + 624LL));
    NtfsTeardownStructures(a1, *(__int64 *)((char *)&v21[3] + 1), 0LL, 0, &v20);
    if ( !v20 )
      NtfsReleaseFcb(a1, *(__int64 *)((char *)&v21[3] + 1));
  }
  return v21[0];
}
