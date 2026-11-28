/*
 * XREFs of NtfsQueryUsnJournal @ 0x1C00B1934
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00B3694 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsPurgeFileRecordCache @ 0x1C0007B34 (NtfsPurgeFileRecordCache.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C0009D00 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseFcb @ 0x1C000AEC0 (NtfsReleaseFcb.c)
 *     NtfsAcquireSharedFcb @ 0x1C000B5C0 (NtfsAcquireSharedFcb.c)
 *     NtfsRaiseStatusInternal @ 0x1C0020E08 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 */

__int64 __fastcall NtfsQueryUsnJournal(__int64 a1, _IRP *a2, __int64 a3, __int64 a4)
{
  _QWORD *v4; // rdi
  __int64 v6; // r13
  __int64 v8; // r14
  __int64 v9; // rax
  __int64 v10; // rbp
  __int64 v11; // rbp
  __int64 v12; // rax
  int v13; // ecx
  int v14; // eax
  __int64 v15; // r8
  __int64 v16; // r9
  __int64 v18; // rcx
  unsigned __int32 v19; // edi
  __int64 v20; // r8
  __int64 v21; // r9
  __int64 v22; // r9
  __int64 v23; // r9
  __int64 v24; // [rsp+60h] [rbp+8h]

  *(_DWORD *)(a1 + 8) |= 1u;
  v4 = (_QWORD *)*((_QWORD *)a2 + 3);
  v6 = *((_QWORD *)a2 + 23);
  if ( !v4 )
  {
    v18 = *((_QWORD *)a2 + 1);
    if ( !v18 )
    {
      v19 = -1073741592;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC00000E8, 2822810LL);
      LOBYTE(a4) = 1;
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741592, a4, 0);
      if ( !NtfsStatusDebugFlags )
        return v19;
      v20 = 2822811LL;
      goto LABEL_61;
    }
    if ( (*(_BYTE *)(v18 + 10) & 5) != 0 )
      v4 = *(_QWORD **)(v18 + 24);
    else
      v4 = MmMapLockedPagesSpecifyCache((PMDL)v18, 0, MmCached, 0LL, 0, 0x40000010u);
    if ( !v4 )
    {
      v19 = -1073741670;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC000009A, 2822804LL);
      LOBYTE(a4) = 1;
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741670, a4, 0);
      if ( !NtfsStatusDebugFlags )
        return v19;
      v20 = 2822805LL;
      goto LABEL_61;
    }
  }
  v8 = 56LL;
  if ( *(_DWORD *)(v6 + 8) < 0x38u )
  {
    v19 = -1073741592;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC00000E8, 2822820LL);
    LOBYTE(a4) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741592, a4, 0);
    if ( !NtfsStatusDebugFlags )
      return v19;
    v20 = 2822821LL;
    goto LABEL_61;
  }
  v9 = *(_QWORD *)(v6 + 48);
  v10 = *(_QWORD *)(v9 + 24);
  if ( v10 )
  {
    v11 = *(_QWORD *)(v10 + 176);
    v12 = *(_QWORD *)(v9 + 32);
    v13 = *(_DWORD *)(v11 + 4);
    if ( (v13 & 1) == 0 && (!v12 || *(_BYTE *)(v12 + 88) != 4 || (v13 & 2) == 0) )
      NtfsRaiseStatusInternal(a1, -1073741202, 0, 0, 0LL);
    if ( !v12 )
      goto LABEL_34;
  }
  else
  {
    v11 = v24;
    v12 = 0LL;
  }
  if ( !v12 )
  {
LABEL_34:
    v19 = -1073741790;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000022, 2822845LL);
    LOBYTE(a4) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741790, a4, 0);
    if ( !NtfsStatusDebugFlags )
      return v19;
    v20 = 2822846LL;
    goto LABEL_61;
  }
  NtfsPurgeFileRecordCache(a1);
  if ( !ExAcquireResourceSharedLite((PERESOURCE)(v11 + 2232), *(_BYTE *)(a1 + 8) & 1) )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC00000D8, 1901638LL);
    NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 1901638LL);
  }
  v14 = *(_DWORD *)(v11 + 4);
  if ( (v14 & 1) == 0 )
  {
    ExReleaseResourceLite((PERESOURCE)(v11 + 2232));
    v19 = -1073741202;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000026E, 2822858LL);
    LOBYTE(v21) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741202, v21, 0);
    if ( !NtfsStatusDebugFlags )
      return v19;
    v20 = 2822859LL;
    goto LABEL_61;
  }
  if ( (v14 & 0x100000) != 0 )
  {
    ExReleaseResourceLite((PERESOURCE)(v11 + 2232));
    v19 = -1073741129;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC00002B7, 2822869LL);
    LOBYTE(v22) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741129, v22, 0);
    if ( !NtfsStatusDebugFlags )
      return v19;
    v20 = 2822870LL;
    goto LABEL_61;
  }
  if ( (v14 & 0x80000) == 0 )
  {
    ExReleaseResourceLite((PERESOURCE)(v11 + 2232));
    v19 = -1073741128;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC00002B8, 2822876LL);
    LOBYTE(v23) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741128, v23, 0);
    if ( !NtfsStatusDebugFlags )
      return v19;
    v20 = 2822877LL;
LABEL_61:
    NtfsStatusTraceAndDebugInternal(0LL, v19, v20);
    return v19;
  }
  NtfsAcquireSharedFcb(a1, *(_QWORD *)(*(_QWORD *)(v11 + 40) + 168LL), *(_QWORD *)(v11 + 40), 0);
  *v4 = *(_QWORD *)(v11 + 1976);
  v4[1] = *(_QWORD *)(v11 + 1992);
  v4[2] = *(_QWORD *)(*(_QWORD *)(v11 + 40) + 32LL);
  v4[3] = *(_QWORD *)(v11 + 1984);
  v4[4] = 0x7FFFFFFFFFFF0000LL;
  v4[5] = *(_QWORD *)(v11 + 1960);
  v4[6] = *(_QWORD *)(v11 + 1968);
  if ( *(_DWORD *)(v6 + 8) >= 0x3Cu )
  {
    v8 = 64LL;
    *((_DWORD *)v4 + 14) = 262146;
    if ( *(_DWORD *)(v6 + 8) < 0x40u )
      v8 = 60LL;
    else
      *((_DWORD *)v4 + 15) = 0;
    if ( *(_DWORD *)(v6 + 8) >= 0x50u )
    {
      *((_DWORD *)v4 + 15) = 0;
      v4[8] = 0LL;
      v4[9] = 0LL;
      ExAcquireResourceSharedLite((PERESOURCE)(v11 + 8096), 1u);
      if ( (*(_DWORD *)(v11 + 8072) & 1) != 0 )
      {
        *((_DWORD *)v4 + 15) |= 1u;
        v4[8] = *(_QWORD *)(v11 + 8080);
        v4[9] = *(_QWORD *)(v11 + 8088);
      }
      ExReleaseResourceLite((PERESOURCE)(v11 + 8096));
      v8 = 80LL;
    }
  }
  NtfsReleaseFcb(a1, *(_QWORD *)(*(_QWORD *)(v11 + 40) + 168LL), v15);
  ExReleaseResourceLite((PERESOURCE)(v11 + 2232));
  LOBYTE(v16) = 1;
  *((_QWORD *)a2 + 7) = v8;
  NtfsExtendedCompleteRequestInternal(a1, a2, 0, v16, 1);
  return 0LL;
}
