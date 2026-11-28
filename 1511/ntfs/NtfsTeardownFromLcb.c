/*
 * XREFs of NtfsTeardownFromLcb @ 0x1C0015E20
 * Callers:
 *     NtfsTeardownStructures @ 0x1C00DC6B0 (NtfsTeardownStructures.c)
 * Callees:
 *     NtfsAcquireExclusiveFcb @ 0x1C000CE00 (NtfsAcquireExclusiveFcb.c)
 *     NtfsReleaseFcb @ 0x1C000E4D0 (NtfsReleaseFcb.c)
 *     NtfsPrepareFcbForRemoval @ 0x1C0015B30 (NtfsPrepareFcbForRemoval.c)
 *     NtfsRestoreScbSnapshots @ 0x1C001C200 (NtfsRestoreScbSnapshots.c)
 *     NtfsFindMatchingLcbPair @ 0x1C002126C (NtfsFindMatchingLcbPair.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAbortTransaction @ 0x1C009069C (NtfsAbortTransaction.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00A93CC (NtfsCheckpointCurrentTransaction.c)
 *     NtfsUpdateStandardInformation @ 0x1C00B4860 (NtfsUpdateStandardInformation.c)
 *     NtfsFullDeleteLcb @ 0x1C00DC490 (NtfsFullDeleteLcb.c)
 *     NtfsRemoveScb @ 0x1C00DC960 (NtfsRemoveScb.c)
 *     NtfsDeleteFcb @ 0x1C00DD1B0 (NtfsDeleteFcb.c)
 *     NtfsRemoveHashEntry @ 0x1C00F1A68 (NtfsRemoveHashEntry.c)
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
  __int64 v10; // rdi
  __int64 v11; // r14
  int v12; // r10d
  char v13; // r12
  _QWORD *v14; // rax
  __int64 v15; // rbx
  __int64 v16; // rdi
  int v17; // ecx
  __int64 v18; // rbx
  _QWORD *v19; // rbx
  __int64 v20; // rdx
  __int64 MatchingLcbPair; // rax
  char v22; // al
  char v23; // [rsp+20h] [rbp-78h]
  char v24; // [rsp+21h] [rbp-77h] BYREF
  char v25; // [rsp+22h] [rbp-76h]
  bool v26; // [rsp+23h] [rbp-75h]
  bool v27; // [rsp+24h] [rbp-74h]
  __int64 v28; // [rsp+28h] [rbp-70h]
  __int64 v29; // [rsp+30h] [rbp-68h] BYREF
  int v30; // [rsp+38h] [rbp-60h]
  __int64 v31; // [rsp+40h] [rbp-58h] BYREF
  __int64 v32; // [rsp+48h] [rbp-50h]
  __int64 v33; // [rsp+B8h] [rbp+20h]

  v33 = a4;
  v28 = 0LL;
  v10 = a3;
  v29 = a3;
  v23 = 0;
  v24 = 0;
  v26 = 0;
  if ( (*(_DWORD *)(a2 + 4) & 0x8000823) == 1 )
    v26 = *(_DWORD *)(*(_QWORD *)(a1 + 104) + 16LL) == 0;
  while ( 2 )
  {
    v11 = 0LL;
    v28 = 0LL;
    v12 = 0;
    v30 = 0;
    v13 = 0;
    v25 = 0;
    v27 = v26 && (*(_DWORD *)(v10 + 4) & 0x101) == 0;
    while ( 1 )
    {
      v14 = (_QWORD *)(v10 + 40);
      if ( (_QWORD *)*v14 == v14 )
        break;
      if ( v10 == a3 )
        v15 = a4;
      else
        v15 = *v14 - 48LL;
      v31 = v15;
      if ( *(_DWORD *)(v15 + 204) )
        goto LABEL_56;
      if ( (*(_DWORD *)(v15 + 4) & 3) == 1 )
      {
        MatchingLcbPair = NtfsFindMatchingLcbPair(v15, 1LL);
        if ( MatchingLcbPair )
        {
          *(_DWORD *)(MatchingLcbPair + 4) |= 1u;
          *(_DWORD *)(v15 + 4) &= ~1u;
        }
        else if ( *(int *)(*(_QWORD *)(*(_QWORD *)(v15 + 24) + 168LL) + 160LL) < 0
               && *(_DWORD *)(*(_QWORD *)(v15 + 40) + 20LL) )
        {
          goto LABEL_56;
        }
      }
      v16 = *(_QWORD *)(v15 + 24);
      v32 = v16;
      v17 = *(_DWORD *)(v15 + 4);
      v30 = v17 | v12;
      if ( v11 )
      {
        v22 = v13;
        if ( v11 != v16 )
          v22 = 1;
        v25 = v22;
      }
      if ( !*(_DWORD *)(v15 + 192) && (v17 & 0x20) != 0 )
      {
        NtfsRemoveHashEntry(*(_QWORD *)(*(_QWORD *)(v15 + 40) + 88LL) + 4976LL, *(unsigned int *)(v15 + 200), v15);
        *(_DWORD *)(v15 + 200) = 0;
        *(_DWORD *)(v15 + 4) &= ~0x20u;
      }
      FsRtlAcquireHeaderMutex(v16 + 104);
      _InterlockedIncrement((volatile signed __int32 *)(v16 + 144));
      if ( *(_DWORD *)(v15 + 192) )
      {
        _InterlockedIncrement((volatile signed __int32 *)(v16 + 144));
        FsRtlReleaseHeaderMutex(v16 + 104);
        v11 = v28;
        v10 = v29;
        goto LABEL_56;
      }
      if ( v31 == v33 )
        *a6 = 1;
      NtfsFullDeleteLcb(0LL, &v31);
      if ( !v25 )
      {
        v18 = v32;
        if ( *(_QWORD *)(v32 + 600) == v32 + 600 )
        {
          v20 = *(_QWORD *)(v32 + 168);
          if ( *(int *)(v20 + 160) >= 0 )
          {
            if ( NtfsAcquireExclusiveFcb(a1, v20, v32, 3) )
              v28 = v18;
          }
        }
      }
      _InterlockedIncrement((volatile signed __int32 *)(v16 + 144));
      FsRtlReleaseHeaderMutex(v16 + 104);
      v10 = v29;
      if ( v29 == a3 )
      {
        v11 = v28;
        break;
      }
      v11 = v28;
      v12 = v30;
      v13 = v25;
      a4 = v33;
    }
    if ( *(_QWORD *)(v10 + 40) == v10 + 40 )
    {
      if ( v27 && ((*(_DWORD *)(v10 + 168) & 0x20000000) != 0 || (*(_DWORD *)(v10 + 4) & 0x10) != 0) )
      {
        NtfsUpdateStandardInformation(a1, v10);
        *(_DWORD *)(v10 + 4) &= ~0x10u;
        NtfsCheckpointCurrentTransaction(a1);
      }
      v19 = (_QWORD *)(v10 + 56);
      if ( (_QWORD *)*v19 == v19 || (NtfsRemoveScb(a1, *v19 - 152LL, 0LL), (_QWORD *)*v19 == v19) )
      {
        KeAcquireGuardedMutex((PKGUARDED_MUTEX)(a2 + 616));
        v24 = 1;
        if ( *(_DWORD *)(v10 + 28) )
        {
          KeReleaseGuardedMutex((PKGUARDED_MUTEX)(a2 + 616));
          v24 = 0;
        }
        else
        {
          if ( v10 == a3 )
            *a7 = 1;
          NtfsDeleteFcb(a1, &v29, &v24);
          v23 = 0;
          v10 = v29;
        }
      }
    }
    if ( v11 )
    {
      if ( v23 )
        NtfsReleaseFcb(a1, v10);
      v10 = *(_QWORD *)(v11 + 168);
      v29 = v10;
      v23 = 1;
      v11 = 0LL;
      v28 = 0LL;
      if ( NtfsPrepareFcbForRemoval(a1, v10, 0LL, a5) )
      {
        a4 = v33;
        continue;
      }
    }
    break;
  }
LABEL_56:
  if ( v24 )
    KeReleaseGuardedMutex((PKGUARDED_MUTEX)(a2 + 616));
  if ( v23 )
    NtfsReleaseFcb(a1, v10);
  if ( v11 )
    NtfsReleaseFcb(a1, *(_QWORD *)(v11 + 168));
}
