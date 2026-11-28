/*
 * XREFs of NtfsIsVolumeDirty @ 0x1C0116778
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00C60E0 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00024C8 (NtfsRaiseStatusInternal.c)
 *     NtfsAcquireSharedFcb @ 0x1C000CA60 (NtfsAcquireSharedFcb.c)
 *     NtfsReleaseFcb @ 0x1C000CF30 (NtfsReleaseFcb.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000D780 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0027A80 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0040DC8 (NtfsAttachRepairInfoPriv.c)
 *     NtfsCleanupAttributeContext @ 0x1C00B1498 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupInFileRecord @ 0x1C00B9C60 (NtfsLookupInFileRecord.c)
 *     NtfsAttachCorruption_BadFRS @ 0x1C0182894 (NtfsAttachCorruption_BadFRS.c)
 */

__int64 __fastcall NtfsIsVolumeDirty(__int64 a1, _IRP *a2)
{
  __int64 v4; // r14
  _DWORD *v5; // rdi
  __int64 v6; // rax
  __int64 v7; // r14
  __int64 v8; // r15
  __int64 v9; // rcx
  int v10; // eax
  int v11; // r9d
  __int64 v12; // rcx
  __int64 v13; // rcx
  __int64 v15; // rcx
  unsigned __int32 v16; // edi
  __int64 v17; // r8
  size_t v18; // [rsp+40h] [rbp-A8h]
  __int64 v19[19]; // [rsp+50h] [rbp-98h] BYREF
  __int64 v20; // [rsp+F8h] [rbp+10h]

  v4 = *((_QWORD *)a2 + 23);
  v5 = (_DWORD *)*((_QWORD *)a2 + 3);
  if ( !v5 )
  {
    v15 = *((_QWORD *)a2 + 1);
    if ( !v15 )
    {
      v16 = -1073741592;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC00000E8, 1197449LL);
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741592, 1u, 0);
      if ( !NtfsStatusDebugFlags )
        return v16;
      v17 = 1197450LL;
      goto LABEL_44;
    }
    if ( (*(_BYTE *)(v15 + 10) & 5) != 0 )
      v5 = *(_DWORD **)(v15 + 24);
    else
      v5 = MmMapLockedPagesSpecifyCache((PMDL)v15, 0, MmCached, 0LL, 0, 0x40000010u);
    if ( !v5 )
    {
      v16 = -1073741670;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC000009A, 1197443LL);
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741670, 1u, 0);
      if ( !NtfsStatusDebugFlags )
        return v16;
      v17 = 1197444LL;
      goto LABEL_44;
    }
  }
  if ( *(_DWORD *)(v4 + 8) < 4u )
  {
    v16 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 1197460LL);
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, 1u, 0);
    if ( !NtfsStatusDebugFlags )
      return v16;
    v17 = 1197461LL;
    goto LABEL_44;
  }
  *v5 = 0;
  v6 = *(_QWORD *)(v4 + 48);
  v7 = *(_QWORD *)(v6 + 24);
  if ( v7 )
  {
    v8 = *(_QWORD *)(v7 + 176);
    v9 = *(_QWORD *)(v6 + 32);
    if ( !v9 )
    {
LABEL_32:
      v16 = -1073741811;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 1197475LL);
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, 1u, 0);
      if ( !NtfsStatusDebugFlags )
        return v16;
      v17 = 1197476LL;
      goto LABEL_44;
    }
    v10 = *(unsigned __int8 *)(v9 + 88);
  }
  else
  {
    v10 = 1;
    v8 = v20;
  }
  if ( v10 != 4 )
    goto LABEL_32;
  NtfsAcquireSharedFcb(a1, *(_QWORD *)(v7 + 168), v7, 0);
  if ( (*(_DWORD *)(v7 + 496) & 0x10000) != 0 )
  {
    NtfsReleaseFcb(a1, *(_QWORD *)(v7 + 168));
    v16 = -1073741202;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000026E, 1197492LL);
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741202, 1u, 0);
    if ( !NtfsStatusDebugFlags )
      return v16;
    v17 = 1197493LL;
LABEL_44:
    NtfsStatusTraceAndDebugInternal(0LL, v16, v17);
    return v16;
  }
  ExAcquireResourceSharedLite((PERESOURCE)(v8 + 6824), 1u);
  memset(v19, 0, 0x58uLL);
  LODWORD(v18) = 0;
  if ( !NtfsLookupInFileRecord(
          a1,
          *(_QWORD *)(*(_QWORD *)(v8 + 184) + 168LL),
          (_DWORD *)(*(_QWORD *)(*(_QWORD *)(v8 + 184) + 168LL) + 8LL),
          0x70u,
          0LL,
          0LL,
          0,
          0LL,
          v18,
          (__int64)v19) )
  {
    NtfsAttachCorruption_BadFRS(
      a1,
      2,
      1197521,
      v11,
      *(_QWORD *)(*(_QWORD *)(v8 + 184) + 168LL) + 8LL,
      *(_QWORD *)(*(_QWORD *)(v8 + 184) + 168LL));
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x106001245D1LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000032, 1197521LL);
    NtfsRaiseStatusInternal(
      a1,
      -1073741774,
      *(_QWORD *)(*(_QWORD *)(v8 + 184) + 168LL) + 8,
      *(_QWORD *)(*(_QWORD *)(v8 + 184) + 168LL),
      1197521LL);
  }
  v12 = v19[0] + *(unsigned __int16 *)(v19[0] + 20);
  if ( (*(_DWORD *)(v8 + 6932) & 7) != 0 )
    *v5 |= 1u;
  if ( (*(_BYTE *)(v12 + 10) & 4) != 0 )
    *v5 |= 2u;
  *((_QWORD *)a2 + 7) = 4LL;
  ExReleaseResourceLite((PERESOURCE)(v8 + 6824));
  NtfsReleaseFcb(a1, *(_QWORD *)(v7 + 168));
  NtfsCleanupAttributeContext(v13, v19);
  NtfsExtendedCompleteRequestInternal(a1, a2, 0, 1u, 1);
  return 0LL;
}
