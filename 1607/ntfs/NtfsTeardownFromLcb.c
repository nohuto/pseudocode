/*
 * XREFs of NtfsTeardownFromLcb @ 0x1C000C1B0
 * Callers:
 *     NtfsTeardownStructures @ 0x1C00C2740 (NtfsTeardownStructures.c)
 * Callees:
 *     NtfsPrepareFcbForRemoval @ 0x1C000BF00 (NtfsPrepareFcbForRemoval.c)
 *     NtfsReleaseFcb @ 0x1C000CF30 (NtfsReleaseFcb.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000E760 (NtfsAcquireExclusiveFcb.c)
 *     NtfsRestoreScbSnapshots @ 0x1C001E5B8 (NtfsRestoreScbSnapshots.c)
 *     NtfsFindMatchingLcbPair @ 0x1C0022624 (NtfsFindMatchingLcbPair.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAbortTransaction @ 0x1C0097F18 (NtfsAbortTransaction.c)
 *     NtfsRemoveHashEntry @ 0x1C00A2E18 (NtfsRemoveHashEntry.c)
 *     NtfsRemoveScb @ 0x1C00C29F0 (NtfsRemoveScb.c)
 *     NtfsDeleteFcb @ 0x1C00C31A0 (NtfsDeleteFcb.c)
 *     NtfsFullDeleteLcb @ 0x1C00C3EE0 (NtfsFullDeleteLcb.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00E7864 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsUpdateStandardInformation @ 0x1C00E8614 (NtfsUpdateStandardInformation.c)
 */

void __fastcall NtfsTeardownFromLcb(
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
  __int64 v13; // r13
  _QWORD *v14; // rax
  __int64 v15; // r10
  __int64 v16; // rdx
  int v17; // eax
  _QWORD *v18; // rbx
  __int64 v19; // rax
  __int64 v20; // rdx
  __int64 MatchingLcbPair; // rax
  char v22; // [rsp+20h] [rbp-88h] BYREF
  char v23; // [rsp+21h] [rbp-87h]
  bool v24; // [rsp+22h] [rbp-86h]
  char v25; // [rsp+23h] [rbp-85h]
  char v26; // [rsp+24h] [rbp-84h]
  int v27; // [rsp+28h] [rbp-80h]
  int v28; // [rsp+2Ch] [rbp-7Ch]
  __int64 v29; // [rsp+30h] [rbp-78h] BYREF
  __int64 v30; // [rsp+38h] [rbp-70h]
  __int64 v31; // [rsp+40h] [rbp-68h]
  __int64 v32; // [rsp+48h] [rbp-60h]
  __int64 v33; // [rsp+50h] [rbp-58h] BYREF
  __int64 v34; // [rsp+58h] [rbp-50h]
  __int64 v35; // [rsp+60h] [rbp-48h]
  __int64 v36; // [rsp+B0h] [rbp+8h]
  __int64 v37; // [rsp+C8h] [rbp+20h]

  v37 = a4;
  v36 = a1;
  v9 = a1;
  v30 = 0LL;
  v10 = a3;
  v29 = a3;
  v11 = 0;
  v23 = 0;
  v22 = 0;
  v12 = 0;
  v25 = 0;
  if ( (*(_DWORD *)(a2 + 4) & 0x8000823) == 1 && !*(_DWORD *)(*(_QWORD *)(a1 + 104) + 16LL) )
  {
    v12 = 1;
    v25 = 1;
  }
  while ( 2 )
  {
    v13 = 0LL;
    v30 = 0LL;
    v28 = 0;
    LOBYTE(a1) = 0;
    v27 = a1;
    v26 = 0;
    v24 = v12 && (*(_DWORD *)(v10 + 4) & 0x101) == 0;
    while ( 1 )
    {
      v14 = (_QWORD *)(v10 + 40);
      if ( (_QWORD *)*v14 == v14 )
        break;
      if ( v10 == a3 )
      {
        v15 = a4;
        v31 = a4;
        v33 = a4;
      }
      else
      {
        v15 = *v14 - 48LL;
        v31 = v15;
        v33 = v15;
      }
      if ( *(_DWORD *)(v15 + 204) )
        goto LABEL_57;
      if ( (*(_DWORD *)(v15 + 4) & 3) == 1 )
      {
        MatchingLcbPair = NtfsFindMatchingLcbPair(v15, a2, 1LL);
        if ( MatchingLcbPair )
        {
          *(_DWORD *)(MatchingLcbPair + 4) |= 1u;
          *(_DWORD *)(v15 + 4) &= ~1u;
        }
        else if ( *(int *)(*(_QWORD *)(*(_QWORD *)(v15 + 24) + 168LL) + 160LL) < 0
               && *(_DWORD *)(*(_QWORD *)(v15 + 40) + 20LL) )
        {
          goto LABEL_57;
        }
        LOBYTE(a1) = v27;
      }
      v16 = *(_QWORD *)(v15 + 24);
      v32 = v16;
      v17 = *(_DWORD *)(v15 + 4);
      v28 |= v17;
      if ( v13 )
      {
        LODWORD(a1) = (unsigned __int8)a1;
        if ( v13 != v16 )
          LODWORD(a1) = 1;
        v27 = a1;
        v26 = a1;
      }
      if ( !*(_DWORD *)(v15 + 192) && (v17 & 0x20) != 0 )
      {
        NtfsRemoveHashEntry(*(_QWORD *)(*(_QWORD *)(v15 + 40) + 88LL) + 4984LL, *(unsigned int *)(v15 + 200), v15);
        v19 = v31;
        *(_DWORD *)(v31 + 200) = 0;
        *(_DWORD *)(v19 + 4) &= ~0x20u;
        v16 = v32;
      }
      v34 = v16 + 144;
      v35 = v16 + 104;
      FsRtlAcquireHeaderMutex(v16 + 104, v16 + 144);
      if ( *(_DWORD *)(v31 + 192) )
      {
        FsRtlReleaseHeaderMutex(v35, v34);
        goto LABEL_57;
      }
      if ( v31 == v37 )
        *a6 = 1;
      NtfsFullDeleteLcb(0LL, &v33);
      if ( !(_BYTE)v27 && *(_QWORD *)(v32 + 600) == v32 + 600 )
      {
        v20 = *(_QWORD *)(v32 + 168);
        if ( *(int *)(v20 + 160) >= 0 )
        {
          if ( (unsigned __int8)NtfsAcquireExclusiveFcb(v9, v20, v32, 3LL) )
          {
            v13 = v32;
            v30 = v32;
          }
        }
      }
      FsRtlReleaseHeaderMutex(v35, v34);
      if ( v10 == a3 )
        break;
      LOBYTE(a1) = v27;
      a4 = v37;
    }
    if ( *(_QWORD *)(v10 + 40) == v10 + 40 )
    {
      if ( v24 && ((*(_DWORD *)(v10 + 168) & 0x20000000) != 0 || (*(_DWORD *)(v10 + 4) & 0x10) != 0) )
      {
        NtfsUpdateStandardInformation(v9, v10);
        *(_DWORD *)(v10 + 4) &= ~0x10u;
        NtfsCheckpointCurrentTransaction(v9);
      }
      v18 = (_QWORD *)(v10 + 56);
      if ( (_QWORD *)*v18 == v18 || (NtfsRemoveScb(v36, *v18 - 152LL, 0LL), (_QWORD *)*v18 == v18) )
      {
        KeAcquireGuardedMutex((PKGUARDED_MUTEX)(a2 + 624));
        v22 = 1;
        if ( !*(_DWORD *)(v10 + 28) )
        {
          if ( v10 == a3 )
            *a7 = 1;
          v9 = v36;
          NtfsDeleteFcb(v36, &v29, &v22);
          v11 = 0;
          v23 = 0;
          goto LABEL_31;
        }
        KeReleaseGuardedMutex((PKGUARDED_MUTEX)(a2 + 624));
        v22 = 0;
      }
      v9 = v36;
    }
LABEL_31:
    if ( v13 )
    {
      if ( v11 )
      {
        NtfsReleaseFcb(v9);
        v23 = 0;
      }
      v10 = *(_QWORD *)(v13 + 168);
      v29 = v10;
      v11 = 1;
      v23 = 1;
      v13 = 0LL;
      v30 = 0LL;
      if ( NtfsPrepareFcbForRemoval(v9, v10, 0LL, a5) )
      {
        a4 = v37;
        continue;
      }
    }
    break;
  }
LABEL_57:
  if ( v22 )
    KeReleaseGuardedMutex((PKGUARDED_MUTEX)(a2 + 624));
  if ( v11 )
    NtfsReleaseFcb(v9);
  if ( v13 )
    NtfsReleaseFcb(v9);
}
