/*
 * XREFs of NtfsTeardownFromLcb @ 0x1C000A380
 * Callers:
 *     NtfsTeardownStructures @ 0x1C00C3FE0 (NtfsTeardownStructures.c)
 * Callees:
 *     NtfsPrepareFcbForRemoval @ 0x1C0009FF0 (NtfsPrepareFcbForRemoval.c)
 *     NtfsReleaseFcb @ 0x1C000C9D0 (NtfsReleaseFcb.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000D1D0 (NtfsAcquireExclusiveFcb.c)
 *     NtfsRestoreScbSnapshots @ 0x1C0021284 (NtfsRestoreScbSnapshots.c)
 *     NtfsFindMatchingLcbPair @ 0x1C002928C (NtfsFindMatchingLcbPair.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRemoveHashEntry @ 0x1C00C3C94 (NtfsRemoveHashEntry.c)
 *     NtfsFullDeleteLcb @ 0x1C00C3DC0 (NtfsFullDeleteLcb.c)
 *     NtfsRemoveScb @ 0x1C00C4280 (NtfsRemoveScb.c)
 *     NtfsAcquireFcbTableExclusive @ 0x1C00C4A8C (NtfsAcquireFcbTableExclusive.c)
 *     NtfsDeleteFcb @ 0x1C00C4AB0 (NtfsDeleteFcb.c)
 *     NtfsReleaseFcbTable @ 0x1C00EB12C (NtfsReleaseFcbTable.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00F2B84 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsUpdateStandardInformation @ 0x1C00F7824 (NtfsUpdateStandardInformation.c)
 *     NtfsAbortTransaction @ 0x1C014F69C (NtfsAbortTransaction.c)
 */

char __fastcall NtfsTeardownFromLcb(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        unsigned __int8 a5,
        _BYTE *a6,
        _BYTE *a7)
{
  __int64 v9; // rbx
  __int64 v10; // rdi
  char v11; // r14
  char v12; // si
  __int64 v13; // r8
  __int64 v14; // r13
  __int64 v15; // rax
  __int64 v16; // r10
  __int64 v17; // r10
  __int64 v18; // rdx
  int v19; // eax
  __int64 v20; // rax
  __int64 v21; // rcx
  _QWORD *v22; // rbx
  __int64 v23; // rcx
  __int64 v24; // rdx
  __int64 MatchingLcbPair; // rax
  char v27; // [rsp+20h] [rbp-78h] BYREF
  char v28; // [rsp+21h] [rbp-77h]
  bool v29; // [rsp+22h] [rbp-76h]
  char v30; // [rsp+23h] [rbp-75h]
  char v31; // [rsp+24h] [rbp-74h]
  unsigned int v32; // [rsp+28h] [rbp-70h]
  int v33; // [rsp+2Ch] [rbp-6Ch]
  __int64 v34; // [rsp+30h] [rbp-68h] BYREF
  __int64 v35; // [rsp+38h] [rbp-60h]
  __int64 v36; // [rsp+40h] [rbp-58h] BYREF
  __int64 v37; // [rsp+48h] [rbp-50h]
  __int64 v38; // [rsp+50h] [rbp-48h]
  __int64 v39; // [rsp+58h] [rbp-40h]
  __int64 v40; // [rsp+A0h] [rbp+8h]
  __int64 v41; // [rsp+B8h] [rbp+20h]

  v41 = a4;
  v40 = a1;
  v9 = a1;
  v35 = 0LL;
  v10 = a3;
  v34 = a3;
  v11 = 0;
  v28 = 0;
  v27 = 0;
  v12 = 0;
  v30 = 0;
  if ( (*(_DWORD *)(a2 + 4) & 0x8000823) == 1 && !*(_DWORD *)(*(_QWORD *)(a1 + 104) + 16LL) )
  {
    v12 = 1;
    v30 = 1;
  }
  while ( 2 )
  {
    v13 = 1LL;
    v14 = 0LL;
    v35 = 0LL;
    v33 = 0;
    LOBYTE(a1) = 0;
    v32 = a1;
    v31 = 0;
    v29 = v12 && (*(_DWORD *)(v10 + 4) & 0x101) == 0;
    while ( 1 )
    {
      LOBYTE(v15) = v10 + 40;
      v16 = *(_QWORD *)(v10 + 40);
      if ( v16 == v10 + 40 )
        break;
      if ( v10 == a3 )
      {
        v17 = a4;
        v36 = a4;
      }
      else
      {
        v17 = v16 - 56;
        v36 = v17;
      }
      if ( *(_DWORD *)(v17 + 212) )
        goto LABEL_57;
      if ( (*(_DWORD *)(v17 + 4) & 3) == 1 )
      {
        MatchingLcbPair = NtfsFindMatchingLcbPair(v17, a2, 1LL);
        if ( MatchingLcbPair )
        {
          *(_DWORD *)(MatchingLcbPair + 4) |= 1u;
          *(_DWORD *)(v17 + 4) &= ~1u;
        }
        else
        {
          a1 = *(_QWORD *)(*(_QWORD *)(v17 + 24) + 168LL);
          if ( *(int *)(a1 + 160) < 0 )
          {
            v15 = *(_QWORD *)(v17 + 48);
            if ( *(_DWORD *)(v15 + 20) )
              goto LABEL_57;
          }
        }
        LOBYTE(a1) = v32;
      }
      v18 = *(_QWORD *)(v17 + 24);
      v37 = v18;
      v19 = *(_DWORD *)(v17 + 4);
      v33 |= v19;
      if ( v14 )
      {
        LODWORD(a1) = (unsigned __int8)a1;
        if ( v14 != v18 )
          LODWORD(a1) = 1;
        v32 = a1;
        v31 = a1;
      }
      if ( !*(_DWORD *)(v17 + 200) && (v19 & 0x20) != 0 )
      {
        NtfsRemoveHashEntry(*(_QWORD *)(*(_QWORD *)(v17 + 48) + 88LL) + 4968LL, *(unsigned int *)(v17 + 208), v17);
        v20 = v36;
        *(_DWORD *)(v36 + 208) = 0;
        *(_DWORD *)(v20 + 4) &= ~0x20u;
        v18 = v37;
      }
      v38 = v18 + 144;
      v39 = v18 + 104;
      FsRtlAcquireHeaderMutex(v18 + 104, v18 + 144);
      if ( *(_DWORD *)(v36 + 200) )
      {
        LOBYTE(v15) = FsRtlReleaseHeaderMutex(v39, v38);
        goto LABEL_57;
      }
      if ( v36 == v41 )
        *a6 = 1;
      NtfsFullDeleteLcb(v21, 0LL, &v36);
      if ( !(_BYTE)v32 && *(_QWORD *)(v37 + 608) == v37 + 608 )
      {
        v24 = *(_QWORD *)(v37 + 168);
        if ( *(int *)(v24 + 160) >= 0 )
        {
          if ( (unsigned __int8)NtfsAcquireExclusiveFcb(v9, v24, v37, 3LL) )
          {
            v14 = v37;
            v35 = v37;
          }
        }
      }
      FsRtlReleaseHeaderMutex(v39, v38);
      if ( v10 == a3 )
        break;
      a1 = v32;
      a4 = v41;
      v13 = 1LL;
    }
    v15 = v10 + 40;
    if ( *(_QWORD *)v15 == v15 )
    {
      if ( v29 && ((*(_DWORD *)(v10 + 168) & 0x20000000) != 0 || (*(_DWORD *)(v10 + 4) & 0x10) != 0) )
      {
        NtfsUpdateStandardInformation(v9, v10);
        *(_DWORD *)(v10 + 4) &= ~0x10u;
        NtfsCheckpointCurrentTransaction(v9);
      }
      v22 = (_QWORD *)(v10 + 56);
      if ( (_QWORD *)*v22 == v22 || (LOBYTE(v15) = NtfsRemoveScb(v40, *v22 - 152LL, 0LL), (_QWORD *)*v22 == v22) )
      {
        NtfsAcquireFcbTableExclusive(a1, a2, v13);
        v27 = 1;
        if ( !*(_DWORD *)(v10 + 28) )
        {
          if ( v10 == a3 )
            *a7 = 1;
          v9 = v40;
          LOBYTE(v15) = NtfsDeleteFcb(v40, &v34, &v27);
          v11 = 0;
          v28 = 0;
          goto LABEL_31;
        }
        LOBYTE(v15) = NtfsReleaseFcbTable(v23, a2);
        v27 = 0;
      }
      v9 = v40;
    }
LABEL_31:
    if ( v14 )
    {
      if ( v11 )
      {
        NtfsReleaseFcb(v9);
        v28 = 0;
      }
      v10 = *(_QWORD *)(v14 + 168);
      v34 = v10;
      v11 = 1;
      v28 = 1;
      v14 = 0LL;
      v35 = 0LL;
      LOBYTE(v15) = NtfsPrepareFcbForRemoval(v9, v10, 0LL, a5);
      if ( (_BYTE)v15 )
      {
        a4 = v41;
        continue;
      }
    }
    break;
  }
LABEL_57:
  if ( v27 )
    LOBYTE(v15) = NtfsReleaseFcbTable(a1, a2);
  if ( v11 )
    LOBYTE(v15) = NtfsReleaseFcb(v9);
  if ( v14 )
    LOBYTE(v15) = NtfsReleaseFcb(v9);
  return v15;
}
