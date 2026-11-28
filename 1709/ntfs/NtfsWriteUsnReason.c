/*
 * XREFs of NtfsWriteUsnReason @ 0x1C01D8C78
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00B6EE4 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsDecodeFileObject @ 0x1C000817C (NtfsDecodeFileObject.c)
 *     NtfsReleaseFcbWithPaging @ 0x1C0009DB0 (NtfsReleaseFcbWithPaging.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000BF40 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsAcquireFcbWithPaging @ 0x1C000CF60 (NtfsAcquireFcbWithPaging.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsWriteUsnJournalChanges @ 0x1C00F2848 (NtfsWriteUsnJournalChanges.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00F2B84 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C01129B0 (NtfsPostUsnChangeWithOverrideOption.c)
 */

__int64 __fastcall NtfsWriteUsnReason(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  int v6; // ebx
  unsigned int v7; // ebx
  __int64 v8; // r8
  __int64 v10; // r14
  __int64 v11; // r9
  __int64 v12; // r15
  __int64 v13; // r14
  __int64 v14; // r12
  int v15; // eax
  __int64 v16; // r8
  __int64 v17; // r13
  int v18; // eax
  __int64 v19; // rcx
  __int64 v20; // rcx
  bool v21; // zf
  struct _ERESOURCE *v22; // rcx
  __int64 v23; // r9
  __int64 v24; // [rsp+40h] [rbp-48h] BYREF
  _QWORD v25[8]; // [rsp+48h] [rbp-40h] BYREF
  int v26; // [rsp+98h] [rbp+10h]
  __int64 v27; // [rsp+A0h] [rbp+18h] BYREF
  __int64 v28; // [rsp+A8h] [rbp+20h] BYREF

  v6 = 0;
  v26 = 0;
  *(_DWORD *)(a1 + 8) |= 1u;
  if ( *(_BYTE *)(a2 + 64) )
  {
    v7 = -1073741811;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1200414LL);
    LOBYTE(a4) = 1;
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741811, a4, 0);
    if ( (_BYTE)NtfsStatusDebugFlags )
    {
      v8 = 1200415LL;
LABEL_6:
      NtfsStatusTraceAndDebugInternal(0LL, v7, v8);
      return v7;
    }
    return v7;
  }
  v10 = *(_QWORD *)(a2 + 184);
  if ( (unsigned int)NtfsDecodeFileObject(
                       a1,
                       *(_QWORD *)(v10 + 48),
                       (__int64)&v28,
                       v25,
                       (__int64)&v27,
                       (__int64)&v24,
                       0)
     - 2 <= 1 )
  {
    v12 = v28;
    if ( (*(_DWORD *)(v28 + 4) & 0x2000000) != 0 )
    {
      v7 = -1073741662;
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225634LL, 1200440LL);
      LOBYTE(v11) = 1;
      NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741662, v11, 0);
      if ( (_BYTE)NtfsStatusDebugFlags )
      {
        v8 = 1200441LL;
        goto LABEL_6;
      }
      return v7;
    }
    if ( *(_DWORD *)(v10 + 16) < 8u )
    {
      v7 = -1073741811;
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1200450LL);
      LOBYTE(v11) = 1;
      NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741811, v11, 0);
      if ( (_BYTE)NtfsStatusDebugFlags )
      {
        v8 = 1200451LL;
        goto LABEL_6;
      }
      return v7;
    }
    if ( *(_DWORD *)(v10 + 8) < 8u )
    {
      v7 = -1073741811;
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1200460LL);
      LOBYTE(v11) = 1;
      NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741811, v11, 0);
      if ( (_BYTE)NtfsStatusDebugFlags )
      {
        v8 = 1200461LL;
        goto LABEL_6;
      }
      return v7;
    }
    if ( v24 && (*(_DWORD *)(v24 + 4) & 0x2000) != 0 )
    {
      v7 = -1073741811;
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1200470LL);
      LOBYTE(v11) = 1;
      NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741811, v11, 0);
      if ( (_BYTE)NtfsStatusDebugFlags )
      {
        v8 = 1200471LL;
        goto LABEL_6;
      }
      return v7;
    }
    v13 = *(_QWORD *)(a2 + 24);
    if ( !*(_DWORD *)(v13 + 4) )
    {
      v7 = -1073741811;
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1200482LL);
      LOBYTE(v11) = 1;
      NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741811, v11, 0);
      if ( (_BYTE)NtfsStatusDebugFlags )
      {
        v8 = 1200483LL;
        goto LABEL_6;
      }
      return v7;
    }
    *(_DWORD *)(a1 + 4) |= 0x10000u;
    v14 = v27;
    NtfsAcquireFcbWithPaging(a1, *(_QWORD *)(v27 + 168), v27, 0);
    v15 = *(_DWORD *)(v14 + 496);
    if ( (v15 & 0x10000) != 0 )
    {
      v6 = -1073741202;
      if ( (_BYTE)NtfsStatusDebugFlags )
      {
        v16 = 1200501LL;
LABEL_61:
        NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)v6, v16);
      }
    }
    else
    {
      if ( (v15 & 0x40) != 0 || (v17 = v25[0], (*(_DWORD *)(v25[0] + 4LL) & 1) != 0) )
      {
        v6 = -1073741533;
        if ( (_BYTE)NtfsStatusDebugFlags )
        {
          v16 = 1200512LL;
          goto LABEL_61;
        }
        goto LABEL_62;
      }
      v18 = *(_DWORD *)(v12 + 4);
      if ( (v18 & 0x100000) != 0 )
      {
        v6 = -1073741129;
        if ( (_BYTE)NtfsStatusDebugFlags )
        {
          v16 = 1200522LL;
          goto LABEL_61;
        }
      }
      else
      {
        if ( (v18 & 0x80000) != 0 )
        {
          v19 = *(_QWORD *)(*(_QWORD *)(v14 + 168) + 304LL);
          if ( v19 )
          {
            ExAcquireResourceSharedLite(*(PERESOURCE *)(v19 + 136), 1u);
            v20 = *(_QWORD *)(*(_QWORD *)(v14 + 168) + 304LL);
            v21 = *(_QWORD *)(v20 + 24) == 0LL;
            v22 = *(struct _ERESOURCE **)(v20 + 136);
            if ( !v21 )
            {
              ExReleaseResourceLite(v22);
              v6 = -1072103334;
              if ( (_BYTE)NtfsStatusDebugFlags )
              {
                v16 = 1200546LL;
                goto LABEL_61;
              }
              goto LABEL_62;
            }
            ExReleaseResourceLite(v22);
          }
          if ( (*(_DWORD *)(v13 + 4) & 0x80000001) != 0 )
          {
            NtfsPostUsnChangeWithOverrideOption(a1, v14, *(_DWORD *)(v13 + 4) & 0x80000001, 0, 0LL, 0LL, 0LL);
            if ( *(_QWORD *)(a1 + 200) )
            {
              NtfsWriteUsnJournalChanges(a1);
              NtfsCheckpointCurrentTransaction(a1);
            }
          }
          **(_QWORD **)(a2 + 24) = *(_QWORD *)(v17 + 264);
          goto LABEL_63;
        }
        v6 = -1073741128;
        if ( (_BYTE)NtfsStatusDebugFlags )
        {
          v16 = 1200528LL;
          goto LABEL_61;
        }
      }
    }
LABEL_62:
    v26 = v6;
LABEL_63:
    NtfsReleaseFcbWithPaging(a1, *(_QWORD *)(v14 + 168));
    if ( v6 >= 0 )
      *(_QWORD *)(a2 + 56) = 8LL;
    if ( (_BYTE)NtfsStatusDebugFlags && v26 )
      NtfsStatusTraceAndDebugInternal(a1, (unsigned int)v26, 1200608LL);
    v7 = v26;
    LOBYTE(v23) = 1;
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, v26, v23, v26 >= 0);
    return v7;
  }
  v7 = -1073741811;
  if ( (_BYTE)NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1200434LL);
  LOBYTE(v11) = 1;
  NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741811, v11, 0);
  if ( (_BYTE)NtfsStatusDebugFlags )
  {
    v8 = 1200435LL;
    goto LABEL_6;
  }
  return v7;
}
