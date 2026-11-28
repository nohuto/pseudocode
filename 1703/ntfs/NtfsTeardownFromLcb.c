/*
 * XREFs of NtfsTeardownFromLcb @ 0x1C0008530
 * Callers:
 *     NtfsTeardownStructures @ 0x1C00C1BB0 (NtfsTeardownStructures.c)
 * Callees:
 *     NtfsPrepareFcbForRemoval @ 0x1C0008240 (NtfsPrepareFcbForRemoval.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C00097A0 (NtfsAcquireExclusiveFcb.c)
 *     NtfsReleaseFcb @ 0x1C000AEC0 (NtfsReleaseFcb.c)
 *     NtfsRestoreScbSnapshots @ 0x1C001ED08 (NtfsRestoreScbSnapshots.c)
 *     NtfsFindMatchingLcbPair @ 0x1C0022DFC (NtfsFindMatchingLcbPair.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAbortTransaction @ 0x1C009EAA8 (NtfsAbortTransaction.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00BF7F0 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsFullDeleteLcb @ 0x1C00C19C0 (NtfsFullDeleteLcb.c)
 *     NtfsRemoveScb @ 0x1C00C1E50 (NtfsRemoveScb.c)
 *     NtfsAcquireFcbTableExclusive @ 0x1C00C2630 (NtfsAcquireFcbTableExclusive.c)
 *     NtfsDeleteFcb @ 0x1C00C2650 (NtfsDeleteFcb.c)
 *     NtfsUpdateStandardInformation @ 0x1C00DA8B4 (NtfsUpdateStandardInformation.c)
 *     NtfsRemoveHashEntry @ 0x1C00EED8C (NtfsRemoveHashEntry.c)
 *     NtfsReleaseFcbTable @ 0x1C01172F8 (NtfsReleaseFcbTable.c)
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
  _QWORD *v20; // rbx
  __int64 v21; // rcx
  __int64 v22; // rax
  __int64 v23; // rdx
  __int64 MatchingLcbPair; // rax
  char v26; // [rsp+20h] [rbp-78h] BYREF
  char v27; // [rsp+21h] [rbp-77h]
  bool v28; // [rsp+22h] [rbp-76h]
  char v29; // [rsp+23h] [rbp-75h]
  char v30; // [rsp+24h] [rbp-74h]
  unsigned int v31; // [rsp+28h] [rbp-70h]
  int v32; // [rsp+2Ch] [rbp-6Ch]
  __int64 v33; // [rsp+30h] [rbp-68h] BYREF
  __int64 v34; // [rsp+38h] [rbp-60h]
  __int64 v35; // [rsp+40h] [rbp-58h] BYREF
  __int64 v36; // [rsp+48h] [rbp-50h]
  __int64 v37; // [rsp+50h] [rbp-48h]
  __int64 v38; // [rsp+58h] [rbp-40h]
  __int64 v39; // [rsp+A0h] [rbp+8h]
  __int64 v40; // [rsp+B8h] [rbp+20h]

  v40 = a4;
  v39 = a1;
  v9 = a1;
  v34 = 0LL;
  v10 = a3;
  v33 = a3;
  v11 = 0;
  v27 = 0;
  v26 = 0;
  v12 = 0;
  v29 = 0;
  if ( (*(_DWORD *)(a2 + 4) & 0x8000823) == 1 && !*(_DWORD *)(*(_QWORD *)(a1 + 104) + 16LL) )
  {
    v12 = 1;
    v29 = 1;
  }
  while ( 2 )
  {
    v13 = 1LL;
    v14 = 0LL;
    v34 = 0LL;
    v32 = 0;
    LOBYTE(a1) = 0;
    v31 = a1;
    v30 = 0;
    v28 = v12 && (*(_DWORD *)(v10 + 4) & 0x101) == 0;
    while ( 1 )
    {
      LOBYTE(v15) = v10 + 40;
      v16 = *(_QWORD *)(v10 + 40);
      if ( v16 == v10 + 40 )
        break;
      if ( v10 == a3 )
      {
        v17 = a4;
        v35 = a4;
      }
      else
      {
        v17 = v16 - 48;
        v35 = v17;
      }
      if ( *(_DWORD *)(v17 + 204) )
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
            v15 = *(_QWORD *)(v17 + 40);
            if ( *(_DWORD *)(v15 + 20) )
              goto LABEL_57;
          }
        }
        LOBYTE(a1) = v31;
        v13 = 1LL;
      }
      v18 = *(_QWORD *)(v17 + 24);
      v36 = v18;
      v19 = *(_DWORD *)(v17 + 4);
      v32 |= v19;
      if ( v14 )
      {
        LODWORD(a1) = (unsigned __int8)a1;
        if ( v14 != v18 )
          LODWORD(a1) = 1;
        v31 = a1;
        v30 = a1;
      }
      if ( !*(_DWORD *)(v17 + 192) && (v19 & 0x20) != 0 )
      {
        NtfsRemoveHashEntry(*(_QWORD *)(*(_QWORD *)(v17 + 40) + 88LL) + 5032LL, *(unsigned int *)(v17 + 200), v17);
        v22 = v35;
        *(_DWORD *)(v35 + 200) = 0;
        *(_DWORD *)(v22 + 4) &= ~0x20u;
        v18 = v36;
      }
      v37 = v18 + 144;
      v38 = v18 + 104;
      FsRtlAcquireHeaderMutex(v18 + 104, v18 + 144, v13);
      if ( *(_DWORD *)(v35 + 192) )
      {
        LOBYTE(v15) = FsRtlReleaseHeaderMutex(v38, v37);
        goto LABEL_57;
      }
      if ( v35 == v40 )
        *a6 = 1;
      NtfsFullDeleteLcb(0LL, &v35);
      if ( !(_BYTE)v31 && *(_QWORD *)(v36 + 600) == v36 + 600 )
      {
        v23 = *(_QWORD *)(v36 + 168);
        if ( *(int *)(v23 + 160) >= 0 )
        {
          if ( (unsigned __int8)NtfsAcquireExclusiveFcb(v9, v23, v36, 3LL) )
          {
            v14 = v36;
            v34 = v36;
          }
        }
      }
      FsRtlReleaseHeaderMutex(v38, v37);
      if ( v10 == a3 )
        break;
      a1 = v31;
      a4 = v40;
      v13 = 1LL;
    }
    v15 = v10 + 40;
    if ( *(_QWORD *)v15 == v15 )
    {
      if ( v28 && ((*(_DWORD *)(v10 + 168) & 0x20000000) != 0 || (*(_DWORD *)(v10 + 4) & 0x10) != 0) )
      {
        NtfsUpdateStandardInformation(v9, v10);
        *(_DWORD *)(v10 + 4) &= ~0x10u;
        NtfsCheckpointCurrentTransaction(v9);
      }
      v20 = (_QWORD *)(v10 + 56);
      if ( (_QWORD *)*v20 == v20 || (LOBYTE(v15) = NtfsRemoveScb(v39, *v20 - 152LL, 0LL), (_QWORD *)*v20 == v20) )
      {
        NtfsAcquireFcbTableExclusive(a1, a2);
        v26 = 1;
        if ( !*(_DWORD *)(v10 + 28) )
        {
          if ( v10 == a3 )
            *a7 = 1;
          v9 = v39;
          LOBYTE(v15) = NtfsDeleteFcb(v39, &v33, &v26);
          v11 = 0;
          v27 = 0;
          v10 = v33;
          goto LABEL_31;
        }
        LOBYTE(v15) = NtfsReleaseFcbTable(v21, a2);
        v26 = 0;
      }
      v9 = v39;
    }
LABEL_31:
    if ( v14 )
    {
      if ( v11 )
      {
        NtfsReleaseFcb(v9, v10);
        v27 = 0;
      }
      v10 = *(_QWORD *)(v14 + 168);
      v33 = v10;
      v11 = 1;
      v27 = 1;
      v14 = 0LL;
      v34 = 0LL;
      LOBYTE(v15) = NtfsPrepareFcbForRemoval(v9, v10, 0LL, a5);
      if ( (_BYTE)v15 )
      {
        a4 = v40;
        continue;
      }
    }
    break;
  }
LABEL_57:
  if ( v26 )
    LOBYTE(v15) = NtfsReleaseFcbTable(a1, a2);
  if ( v11 )
    LOBYTE(v15) = NtfsReleaseFcb(v9, v10);
  if ( v14 )
    LOBYTE(v15) = NtfsReleaseFcb(v9, *(_QWORD *)(v14 + 168));
  return v15;
}
