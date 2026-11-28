/*
 * XREFs of NtfsIsVolumeDirty @ 0x1C0151C48
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00B6EE4 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001B88 (NtfsRaiseStatusInternal.c)
 *     NtfsDecodeFileObject @ 0x1C000817C (NtfsDecodeFileObject.c)
 *     NtfsAcquireSharedFcb @ 0x1C000B590 (NtfsAcquireSharedFcb.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000BF40 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseFcb @ 0x1C000C9D0 (NtfsReleaseFcb.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002EE80 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C00471D0 (NtfsAttachRepairInfoPriv.c)
 *     NtfsLookupInFileRecord @ 0x1C00BF460 (NtfsLookupInFileRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C0103F90 (NtfsCleanupAttributeContext.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01B4C74 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

__int64 __fastcall NtfsIsVolumeDirty(__int64 a1, _IRP *a2, __int64 a3, __int64 a4)
{
  __int64 v6; // r14
  _DWORD *v7; // rdi
  __int64 v8; // r9
  __int64 v9; // r15
  __int64 v10; // r14
  struct _ERESOURCE *v11; // r12
  int v12; // r9d
  __int64 v13; // rcx
  __int64 v14; // rcx
  __int64 v15; // r9
  __int64 v17; // rcx
  unsigned int v18; // edi
  __int64 v19; // r8
  __int64 v20; // r9
  __int64 v21; // [rsp+50h] [rbp-A8h] BYREF
  _QWORD v22[19]; // [rsp+60h] [rbp-98h] BYREF
  __int64 v23; // [rsp+108h] [rbp+10h] BYREF
  __int64 v24; // [rsp+110h] [rbp+18h] BYREF
  char v25; // [rsp+118h] [rbp+20h] BYREF

  v6 = *((_QWORD *)a2 + 23);
  v7 = (_DWORD *)*((_QWORD *)a2 + 3);
  if ( !v7 )
  {
    v17 = *((_QWORD *)a2 + 1);
    if ( !v17 )
    {
      v18 = -1073741592;
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225704LL, 1197568LL);
      LOBYTE(a4) = 1;
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741592, a4, 0);
      if ( !(_BYTE)NtfsStatusDebugFlags )
        return v18;
      v19 = 1197569LL;
      goto LABEL_40;
    }
    if ( (*(_BYTE *)(v17 + 10) & 5) != 0 )
      v7 = *(_DWORD **)(v17 + 24);
    else
      v7 = MmMapLockedPagesSpecifyCache((PMDL)v17, 0, MmCached, 0LL, 0, 0x40000010u);
    if ( !v7 )
    {
      v18 = -1073741670;
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225626LL, 1197562LL);
      LOBYTE(a4) = 1;
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741670, a4, 0);
      if ( !(_BYTE)NtfsStatusDebugFlags )
        return v18;
      v19 = 1197563LL;
      goto LABEL_40;
    }
  }
  if ( *(_DWORD *)(v6 + 8) < 4u )
  {
    v18 = -1073741811;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1197579LL);
    LOBYTE(a4) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, a4, 0);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return v18;
    v19 = 1197580LL;
    goto LABEL_40;
  }
  *v7 = 0;
  if ( (unsigned int)NtfsDecodeFileObject(
                       a1,
                       *(_QWORD *)(v6 + 48),
                       (__int64)&v23,
                       &v21,
                       (__int64)&v24,
                       (__int64)&v25,
                       0) != 4 )
  {
    v18 = -1073741811;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1197594LL);
    LOBYTE(v8) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, v8, 0);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return v18;
    v19 = 1197595LL;
    goto LABEL_40;
  }
  v9 = v24;
  NtfsAcquireSharedFcb(a1, *(_QWORD *)(v24 + 168), v24, 0);
  if ( (*(_DWORD *)(v9 + 496) & 0x10000) != 0 )
  {
    NtfsReleaseFcb(a1, *(_QWORD *)(v9 + 168));
    v18 = -1073741202;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221226094LL, 1197611LL);
    LOBYTE(v20) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741202, v20, 0);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return v18;
    v19 = 1197612LL;
LABEL_40:
    NtfsStatusTraceAndDebugInternal(0LL, v18, v19);
    return v18;
  }
  v10 = v23;
  v11 = (struct _ERESOURCE *)(v23 + 6808);
  ExAcquireResourceSharedLite((PERESOURCE)(v23 + 6808), 1u);
  memset(v22, 0, 0x58uLL);
  if ( !NtfsLookupInFileRecord(
          a1,
          *(_QWORD *)(*(_QWORD *)(v10 + 184) + 168LL),
          (_DWORD *)(*(_QWORD *)(*(_QWORD *)(v10 + 184) + 168LL) + 8LL),
          112,
          0LL,
          0LL,
          0,
          0LL,
          0,
          (__int64)v22) )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(
      a1,
      2,
      1197640,
      v12,
      *(_QWORD *)(*(_QWORD *)(v10 + 184) + 168LL) + 8LL,
      *(_QWORD *)(*(_QWORD *)(v10 + 184) + 168LL),
      0);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x10600124648LL);
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225522LL, 1197640LL);
    NtfsRaiseStatusInternal(
      a1,
      -1073741774,
      *(_QWORD *)(*(_QWORD *)(v10 + 184) + 168LL) + 8,
      *(_QWORD *)(*(_QWORD *)(v10 + 184) + 168LL),
      1197640LL);
  }
  v13 = v22[0] + *(unsigned __int16 *)(v22[0] + 20LL);
  if ( (*(_DWORD *)(v10 + 6916) & 7) != 0 )
    *v7 |= 1u;
  if ( (*(_BYTE *)(v13 + 10) & 4) != 0 )
    *v7 |= 2u;
  *((_QWORD *)a2 + 7) = 4LL;
  ExReleaseResourceLite(v11);
  NtfsReleaseFcb(a1, *(_QWORD *)(v9 + 168));
  NtfsCleanupAttributeContext(v14, v22);
  LOBYTE(v15) = 1;
  NtfsExtendedCompleteRequestInternal(a1, a2, 0, v15, 1);
  return 0LL;
}
