/*
 * XREFs of NtfsQueryUsnJournal @ 0x1C0109FDC
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00C60E0 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00024C8 (NtfsRaiseStatusInternal.c)
 *     NtfsAcquireSharedFcb @ 0x1C000CA60 (NtfsAcquireSharedFcb.c)
 *     NtfsReleaseFcb @ 0x1C000CF30 (NtfsReleaseFcb.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000D780 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 */

__int64 __fastcall NtfsQueryUsnJournal(__int64 a1, __int64 a2)
{
  _QWORD *v3; // rdi
  __int64 v5; // r13
  unsigned int v6; // r15d
  __int64 v7; // rax
  __int64 v8; // rbp
  __int64 v9; // rbp
  __int64 v10; // rax
  int v11; // ecx
  int v12; // eax
  __int64 v14; // rcx
  unsigned __int32 v15; // edi
  __int64 v16; // r8
  void *v17; // rcx
  __int64 v18; // [rsp+60h] [rbp+8h]

  *(_DWORD *)(a1 + 8) |= 1u;
  v3 = *(_QWORD **)(a2 + 24);
  v5 = *(_QWORD *)(a2 + 184);
  if ( !v3 )
  {
    v14 = *(_QWORD *)(a2 + 8);
    if ( !v14 )
    {
      v15 = -1073741592;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC00000E8, 2822905LL);
      NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741592, 1u, 0);
      if ( !NtfsStatusDebugFlags )
        return v15;
      v16 = 2822906LL;
      goto LABEL_68;
    }
    if ( (*(_BYTE *)(v14 + 10) & 5) != 0 )
      v3 = *(_QWORD **)(v14 + 24);
    else
      v3 = MmMapLockedPagesSpecifyCache((PMDL)v14, 0, MmCached, 0LL, 0, 0x40000010u);
    if ( !v3 )
    {
      v15 = -1073741670;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC000009A, 2822899LL);
      NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741670, 1u, 0);
      if ( !NtfsStatusDebugFlags )
        return v15;
      v16 = 2822900LL;
      goto LABEL_68;
    }
  }
  v6 = 56;
  if ( *(_DWORD *)(v5 + 8) < 0x38u )
  {
    v15 = -1073741592;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC00000E8, 2822915LL);
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741592, 1u, 0);
    if ( !NtfsStatusDebugFlags )
      return v15;
    v16 = 2822916LL;
    goto LABEL_68;
  }
  v7 = *(_QWORD *)(v5 + 48);
  v8 = *(_QWORD *)(v7 + 24);
  if ( v8 )
  {
    v9 = *(_QWORD *)(v8 + 176);
    v10 = *(_QWORD *)(v7 + 32);
    v11 = *(_DWORD *)(v9 + 4);
    if ( (v11 & 1) == 0 && (!v10 || *(_BYTE *)(v10 + 88) != 4 || (v11 & 2) == 0) )
      NtfsRaiseStatusInternal(a1, -1073741202, 0, 0, 0LL);
    if ( !v10 )
      goto LABEL_60;
  }
  else
  {
    v9 = v18;
    v10 = 0LL;
  }
  if ( !v10 || (*(_WORD *)(v10 + 104) & 0x200) == 0 && (*(_BYTE *)(a2 + 64) || *(_BYTE *)(v5 + 1) != 4) )
  {
LABEL_60:
    v15 = -1073741790;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000022, 2822937LL);
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741790, 1u, 0);
    if ( !NtfsStatusDebugFlags )
      return v15;
    v16 = 2822938LL;
LABEL_68:
    NtfsStatusTraceAndDebugInternal(0LL, v15, v16);
    return v15;
  }
  while ( *(_DWORD *)(a1 + 256) )
  {
    v17 = *(void **)(a1 + 16 * ((unsigned int)--*(_DWORD *)(a1 + 256) + 17LL));
    if ( v17 )
    {
      CcUnpinData(v17);
      *(_QWORD *)(a1 + 16 * (*(unsigned int *)(a1 + 256) + 17LL)) = 0LL;
    }
  }
  if ( !ExAcquireResourceSharedLite((PERESOURCE)(v9 + 2184), *(_BYTE *)(a1 + 8) & 1) )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC00000D8, 1901494LL);
    NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 1901494LL);
  }
  v12 = *(_DWORD *)(v9 + 4);
  if ( (v12 & 1) == 0 )
  {
    ExReleaseResourceLite((PERESOURCE)(v9 + 2184));
    v15 = -1073741202;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000026E, 2822950LL);
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741202, 1u, 0);
    if ( !NtfsStatusDebugFlags )
      return v15;
    v16 = 2822951LL;
    goto LABEL_68;
  }
  if ( (v12 & 0x100000) != 0 )
  {
    ExReleaseResourceLite((PERESOURCE)(v9 + 2184));
    v15 = -1073741129;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC00002B7, 2822961LL);
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741129, 1u, 0);
    if ( !NtfsStatusDebugFlags )
      return v15;
    v16 = 2822962LL;
    goto LABEL_68;
  }
  if ( (v12 & 0x80000) == 0 )
  {
    ExReleaseResourceLite((PERESOURCE)(v9 + 2184));
    v15 = -1073741128;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC00002B8, 2822968LL);
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741128, 1u, 0);
    if ( !NtfsStatusDebugFlags )
      return v15;
    v16 = 2822969LL;
    goto LABEL_68;
  }
  NtfsAcquireSharedFcb(a1, *(_QWORD *)(*(_QWORD *)(v9 + 40) + 168LL), *(_QWORD *)(v9 + 40), 0);
  *v3 = *(_QWORD *)(v9 + 1928);
  v3[1] = *(_QWORD *)(v9 + 1944);
  v3[2] = *(_QWORD *)(*(_QWORD *)(v9 + 40) + 32LL);
  v3[3] = *(_QWORD *)(v9 + 1936);
  v3[4] = 0x7FFFFFFFFFFF0000LL;
  v3[5] = *(_QWORD *)(v9 + 1912);
  v3[6] = *(_QWORD *)(v9 + 1920);
  if ( *(_DWORD *)(v5 + 8) >= 0x3Cu )
  {
    v6 = 64;
    *((_DWORD *)v3 + 14) = 262146;
    if ( *(_DWORD *)(v5 + 8) < 0x40u )
      v6 = 60;
    else
      *((_DWORD *)v3 + 15) = 0;
    if ( *(_DWORD *)(v5 + 8) >= 0x50u )
    {
      *((_DWORD *)v3 + 15) = 0;
      v3[8] = 0LL;
      v3[9] = 0LL;
      ExAcquireResourceSharedLite((PERESOURCE)(v9 + 8032), 1u);
      if ( (*(_DWORD *)(v9 + 8008) & 1) != 0 )
      {
        *((_DWORD *)v3 + 15) |= 1u;
        v3[8] = *(_QWORD *)(v9 + 8016);
        v3[9] = *(_QWORD *)(v9 + 8024);
      }
      ExReleaseResourceLite((PERESOURCE)(v9 + 8032));
      v6 = 80;
    }
  }
  NtfsReleaseFcb(a1, *(_QWORD *)(*(_QWORD *)(v9 + 40) + 168LL));
  ExReleaseResourceLite((PERESOURCE)(v9 + 2184));
  *(_QWORD *)(a2 + 56) = v6;
  NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, 0, 1u, 1);
  return 0LL;
}
