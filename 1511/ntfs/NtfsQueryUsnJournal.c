/*
 * XREFs of NtfsQueryUsnJournal @ 0x1C00DA770
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00D7D54 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000D340 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseFcb @ 0x1C000E4D0 (NtfsReleaseFcb.c)
 *     NtfsAcquireSharedFcb @ 0x1C000EAB0 (NtfsAcquireSharedFcb.c)
 *     NtfsDecodeFileObject @ 0x1C00158B4 (NtfsDecodeFileObject.c)
 *     NtfsPurgeFileRecordCache @ 0x1C0015924 (NtfsPurgeFileRecordCache.c)
 *     NtfsRaiseStatusInternal @ 0x1C0017338 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 */

__int64 __fastcall NtfsQueryUsnJournal(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  _QWORD *v4; // rdi
  __int64 v6; // r15
  unsigned int v8; // r14d
  __int64 v9; // r9
  __int64 v10; // rbp
  struct _ERESOURCE *v11; // r12
  int v12; // eax
  __int64 v13; // r9
  __int64 v15; // rcx
  unsigned __int32 v16; // edi
  int v17; // r8d
  __int64 v18; // r9
  __int64 v19; // r9
  __int64 v20; // r9
  __int64 v21; // [rsp+90h] [rbp+8h] BYREF
  __int64 v22; // [rsp+98h] [rbp+10h] BYREF
  char v23; // [rsp+A0h] [rbp+18h] BYREF
  __int64 v24; // [rsp+A8h] [rbp+20h] BYREF

  *(_DWORD *)(a1 + 8) |= 1u;
  v4 = *(_QWORD **)(a2 + 24);
  v6 = *(_QWORD *)(a2 + 184);
  if ( !v4 )
  {
    v15 = *(_QWORD *)(a2 + 8);
    if ( !v15 )
    {
      v16 = -1073741592;
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, -1073741592, 2822761);
      LOBYTE(a4) = 1;
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741592, a4, 0);
      if ( !(_BYTE)NtfsStatusDebugFlags )
        return v16;
      v17 = 2822762;
      goto LABEL_57;
    }
    if ( (*(_BYTE *)(v15 + 10) & 5) != 0 )
      v4 = *(_QWORD **)(v15 + 24);
    else
      v4 = MmMapLockedPagesSpecifyCache((PMDL)v15, 0, MmCached, 0LL, 0, 0x40000010u);
    if ( !v4 )
    {
      v16 = -1073741670;
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, -1073741670, 2822755);
      LOBYTE(a4) = 1;
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741670, a4, 0);
      if ( !(_BYTE)NtfsStatusDebugFlags )
        return v16;
      v17 = 2822756;
      goto LABEL_57;
    }
  }
  v8 = 56;
  if ( *(_DWORD *)(v6 + 8) < 0x38u )
  {
    v16 = -1073741592;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073741592, 2822771);
    LOBYTE(a4) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741592, a4, 0);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return v16;
    v17 = 2822772;
    goto LABEL_57;
  }
  NtfsDecodeFileObject(a1, *(_QWORD *)(v6 + 48), (__int64)&v22, &v24, (__int64)&v23, (__int64)&v21, 1);
  if ( !v21 || (*(_WORD *)(v21 + 104) & 0x200) == 0 && (*(_BYTE *)(a2 + 64) || *(_BYTE *)(v6 + 1) != 4) )
  {
    v16 = -1073741790;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073741790, 2822793);
    LOBYTE(v9) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741790, v9, 0);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return v16;
    v17 = 2822794;
LABEL_57:
    NtfsStatusTraceAndDebugInternal(0LL, v16, v17);
    return v16;
  }
  NtfsPurgeFileRecordCache(a1);
  v10 = v22;
  v11 = (struct _ERESOURCE *)(v22 + 2176);
  if ( !ExAcquireResourceSharedLite((PERESOURCE)(v22 + 2176), *(_BYTE *)(a1 + 8) & 1) )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073741608, 1901484);
    NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 1901484LL);
  }
  v12 = *(_DWORD *)(v10 + 4);
  if ( (v12 & 1) == 0 )
  {
    ExReleaseResourceLite(v11);
    v16 = -1073741202;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073741202, 2822806);
    LOBYTE(v18) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741202, v18, 0);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return v16;
    v17 = 2822807;
    goto LABEL_57;
  }
  if ( (v12 & 0x100000) != 0 )
  {
    ExReleaseResourceLite(v11);
    v16 = -1073741129;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073741129, 2822817);
    LOBYTE(v19) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741129, v19, 0);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return v16;
    v17 = 2822818;
    goto LABEL_57;
  }
  if ( (v12 & 0x80000) == 0 )
  {
    ExReleaseResourceLite(v11);
    v16 = -1073741128;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073741128, 2822824);
    LOBYTE(v20) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741128, v20, 0);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return v16;
    v17 = 2822825;
    goto LABEL_57;
  }
  NtfsAcquireSharedFcb(a1, *(_QWORD *)(*(_QWORD *)(v10 + 40) + 168LL), *(_QWORD *)(v10 + 40), 0);
  *v4 = *(_QWORD *)(v10 + 1920);
  v4[1] = *(_QWORD *)(v10 + 1936);
  v4[2] = *(_QWORD *)(*(_QWORD *)(v10 + 40) + 32LL);
  v4[3] = *(_QWORD *)(v10 + 1928);
  v4[4] = 0x7FFFFFFFFFFF0000LL;
  v4[5] = *(_QWORD *)(v10 + 1904);
  v4[6] = *(_QWORD *)(v10 + 1912);
  if ( *(_DWORD *)(v6 + 8) >= 0x3Cu )
  {
    v8 = 64;
    *((_DWORD *)v4 + 14) = 262146;
    if ( *(_DWORD *)(v6 + 8) < 0x40u )
      v8 = 60;
    else
      *((_DWORD *)v4 + 15) = 0;
    if ( *(_DWORD *)(v6 + 8) >= 0x50u )
    {
      *((_DWORD *)v4 + 15) = 0;
      v4[8] = 0LL;
      v4[9] = 0LL;
      ExAcquireResourceSharedLite((PERESOURCE)(v10 + 8008), 1u);
      if ( (*(_DWORD *)(v10 + 7984) & 1) != 0 )
      {
        *((_DWORD *)v4 + 15) |= 1u;
        v4[8] = *(_QWORD *)(v10 + 7992);
        v4[9] = *(_QWORD *)(v10 + 8000);
      }
      ExReleaseResourceLite((PERESOURCE)(v10 + 8008));
      v8 = 80;
    }
  }
  NtfsReleaseFcb(a1, *(_QWORD *)(*(_QWORD *)(v10 + 40) + 168LL));
  ExReleaseResourceLite(v11);
  LOBYTE(v13) = 1;
  *(_QWORD *)(a2 + 56) = v8;
  NtfsExtendedCompleteRequestInternal(a1, a2, 0, v13, 1);
  return 0LL;
}
