/*
 * XREFs of NtfsIsVolumeDirty @ 0x1C011A62C
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00B3694 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x1C0009D00 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseFcb @ 0x1C000AEC0 (NtfsReleaseFcb.c)
 *     NtfsAcquireSharedFcb @ 0x1C000B5C0 (NtfsAcquireSharedFcb.c)
 *     NtfsRaiseStatusInternal @ 0x1C0020E08 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002A640 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0043800 (NtfsAttachRepairInfoPriv.c)
 *     NtfsLookupInFileRecord @ 0x1C00BB9D0 (NtfsLookupInFileRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C00D18D4 (NtfsCleanupAttributeContext.c)
 *     NtfsAttachCorruption_BadFRS @ 0x1C01A2124 (NtfsAttachCorruption_BadFRS.c)
 */

__int64 __fastcall NtfsIsVolumeDirty(__int64 a1, _IRP *a2, __int64 a3, __int64 a4)
{
  __int64 v6; // r14
  _DWORD *v7; // rdi
  __int64 v8; // rax
  __int64 v9; // r14
  __int64 v10; // r15
  __int64 v11; // rcx
  int v12; // eax
  __int64 v13; // r8
  int v14; // r9d
  __int64 v15; // rcx
  __int64 v16; // r8
  __int64 v17; // rcx
  __int64 v18; // r9
  __int64 v20; // rcx
  unsigned __int32 v21; // edi
  __int64 v22; // r8
  __int64 v23; // r9
  size_t v24; // [rsp+40h] [rbp-A8h]
  _QWORD v25[19]; // [rsp+50h] [rbp-98h] BYREF
  __int64 v26; // [rsp+F8h] [rbp+10h]

  v6 = *((_QWORD *)a2 + 23);
  v7 = (_DWORD *)*((_QWORD *)a2 + 3);
  if ( !v7 )
  {
    v20 = *((_QWORD *)a2 + 1);
    if ( !v20 )
    {
      v21 = -1073741592;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC00000E8, 1197486LL);
      LOBYTE(a4) = 1;
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741592, a4, 0);
      if ( !NtfsStatusDebugFlags )
        return v21;
      v22 = 1197487LL;
      goto LABEL_44;
    }
    if ( (*(_BYTE *)(v20 + 10) & 5) != 0 )
      v7 = *(_DWORD **)(v20 + 24);
    else
      v7 = MmMapLockedPagesSpecifyCache((PMDL)v20, 0, MmCached, 0LL, 0, 0x40000010u);
    if ( !v7 )
    {
      v21 = -1073741670;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC000009A, 1197480LL);
      LOBYTE(a4) = 1;
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741670, a4, 0);
      if ( !NtfsStatusDebugFlags )
        return v21;
      v22 = 1197481LL;
      goto LABEL_44;
    }
  }
  if ( *(_DWORD *)(v6 + 8) < 4u )
  {
    v21 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 1197497LL);
    LOBYTE(a4) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, a4, 0);
    if ( !NtfsStatusDebugFlags )
      return v21;
    v22 = 1197498LL;
    goto LABEL_44;
  }
  *v7 = 0;
  v8 = *(_QWORD *)(v6 + 48);
  v9 = *(_QWORD *)(v8 + 24);
  if ( v9 )
  {
    v10 = *(_QWORD *)(v9 + 176);
    v11 = *(_QWORD *)(v8 + 32);
    if ( !v11 )
    {
LABEL_32:
      v21 = -1073741811;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 1197512LL);
      LOBYTE(a4) = 1;
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, a4, 0);
      if ( !NtfsStatusDebugFlags )
        return v21;
      v22 = 1197513LL;
      goto LABEL_44;
    }
    v12 = *(unsigned __int8 *)(v11 + 88);
  }
  else
  {
    v12 = 1;
    v10 = v26;
  }
  if ( v12 != 4 )
    goto LABEL_32;
  NtfsAcquireSharedFcb(a1, *(_QWORD *)(v9 + 168), v9, 0);
  if ( (*(_DWORD *)(v9 + 496) & 0x10000) != 0 )
  {
    NtfsReleaseFcb(a1, *(_QWORD *)(v9 + 168), v13);
    v21 = -1073741202;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000026E, 1197529LL);
    LOBYTE(v23) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741202, v23, 0);
    if ( !NtfsStatusDebugFlags )
      return v21;
    v22 = 1197530LL;
LABEL_44:
    NtfsStatusTraceAndDebugInternal(0LL, v21, v22);
    return v21;
  }
  ExAcquireResourceSharedLite((PERESOURCE)(v10 + 6872), 1u);
  memset(v25, 0, 0x58uLL);
  LODWORD(v24) = 0;
  if ( !NtfsLookupInFileRecord(
          a1,
          *(_QWORD *)(*(_QWORD *)(v10 + 184) + 168LL),
          (_DWORD *)(*(_QWORD *)(*(_QWORD *)(v10 + 184) + 168LL) + 8LL),
          112,
          0LL,
          0LL,
          0,
          0LL,
          v24,
          (__int64)v25) )
  {
    NtfsAttachCorruption_BadFRS(
      a1,
      2,
      1197558,
      v14,
      *(_QWORD *)(*(_QWORD *)(v10 + 184) + 168LL) + 8LL,
      *(_QWORD *)(*(_QWORD *)(v10 + 184) + 168LL));
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x106001245F6LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000032, 1197558LL);
    NtfsRaiseStatusInternal(
      a1,
      -1073741774,
      *(_QWORD *)(*(_QWORD *)(v10 + 184) + 168LL) + 8,
      *(_QWORD *)(*(_QWORD *)(v10 + 184) + 168LL),
      1197558LL);
  }
  v15 = v25[0] + *(unsigned __int16 *)(v25[0] + 20LL);
  if ( (*(_DWORD *)(v10 + 6980) & 7) != 0 )
    *v7 |= 1u;
  if ( (*(_BYTE *)(v15 + 10) & 4) != 0 )
    *v7 |= 2u;
  *((_QWORD *)a2 + 7) = 4LL;
  ExReleaseResourceLite((PERESOURCE)(v10 + 6872));
  NtfsReleaseFcb(a1, *(_QWORD *)(v9 + 168), v16);
  NtfsCleanupAttributeContext(v17, v25);
  LOBYTE(v18) = 1;
  NtfsExtendedCompleteRequestInternal(a1, a2, 0, v18, 1);
  return 0LL;
}
