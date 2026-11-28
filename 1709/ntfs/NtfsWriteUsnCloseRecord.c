/*
 * XREFs of NtfsWriteUsnCloseRecord @ 0x1C01489D0
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00B6EE4 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001B88 (NtfsRaiseStatusInternal.c)
 *     NtfsDecodeFileObject @ 0x1C000817C (NtfsDecodeFileObject.c)
 *     NtfsMapUserBuffer @ 0x1C0009A20 (NtfsMapUserBuffer.c)
 *     NtfsReleaseFcbWithPaging @ 0x1C0009DB0 (NtfsReleaseFcbWithPaging.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000BF40 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsAcquireFcbWithPaging @ 0x1C000CF60 (NtfsAcquireFcbWithPaging.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsUserDataAccessExceptionFilter @ 0x1C00460EC (NtfsUserDataAccessExceptionFilter.c)
 *     NtfsFlushUserStream @ 0x1C00B4F18 (NtfsFlushUserStream.c)
 *     NtfsWriteUsnJournalChanges @ 0x1C00F2848 (NtfsWriteUsnJournalChanges.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00F2B84 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C01129B0 (NtfsPostUsnChangeWithOverrideOption.c)
 */

__int64 __fastcall NtfsWriteUsnCloseRecord(__int64 a1, __int64 a2)
{
  int v4; // ebx
  int v5; // edi
  __int64 v6; // r15
  __int64 v7; // r9
  __int64 v8; // r13
  _QWORD *v9; // r15
  __int64 v10; // r12
  int v11; // eax
  __int64 v12; // r12
  int v13; // eax
  __int64 v14; // r13
  __int64 v15; // rcx
  __int64 v16; // r8
  __int64 v17; // rcx
  bool v18; // zf
  struct _ERESOURCE *v19; // rcx
  __int64 v20; // r9
  unsigned int v21; // edi
  __int64 v23; // r8
  int v24; // [rsp+44h] [rbp-54h]
  __int64 v25; // [rsp+48h] [rbp-50h] BYREF
  __int64 v26; // [rsp+50h] [rbp-48h] BYREF
  __int64 v27; // [rsp+58h] [rbp-40h]
  __int64 v28; // [rsp+A8h] [rbp+10h]
  __int64 v29; // [rsp+B0h] [rbp+18h] BYREF
  __int64 v30; // [rsp+B8h] [rbp+20h] BYREF

  v4 = 0;
  v5 = 0;
  v24 = 0;
  *(_DWORD *)(a1 + 8) |= 1u;
  v6 = *(_QWORD *)(a2 + 184);
  v27 = v6;
  if ( (unsigned int)NtfsDecodeFileObject(
                       a1,
                       *(_QWORD *)(v6 + 48),
                       (__int64)&v30,
                       &v26,
                       (__int64)&v29,
                       (__int64)&v25,
                       0)
     - 2 > 1 )
  {
    v21 = -1073741811;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1200163LL);
    LOBYTE(v7) = 1;
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741811, v7, 0);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return v21;
    v23 = 1200164LL;
LABEL_45:
    NtfsStatusTraceAndDebugInternal(0LL, v21, v23);
    return v21;
  }
  v8 = v30;
  if ( (*(_DWORD *)(v30 + 4) & 0x2000000) != 0 )
  {
    v21 = -1073741662;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225634LL, 1200169LL);
    LOBYTE(v7) = 1;
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741662, v7, 0);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return v21;
    v23 = 1200170LL;
    goto LABEL_45;
  }
  if ( *(_DWORD *)(v6 + 8) < 8u )
  {
    v21 = -1073741811;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1200179LL);
    LOBYTE(v7) = 1;
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741811, v7, 0);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return v21;
    v23 = 1200180LL;
    goto LABEL_45;
  }
  if ( !v25 || (*(_DWORD *)(v25 + 4) & 0x2000) == 0 )
  {
    v9 = NtfsMapUserBuffer(a2, 16);
    *(_DWORD *)(a1 + 4) |= 0x10000u;
    v10 = v29;
    v28 = v29;
    NtfsAcquireFcbWithPaging(a1, *(_QWORD *)(v29 + 168), v29, 0);
    v11 = *(_DWORD *)(v10 + 496);
    if ( (v11 & 0x10000) != 0 )
    {
      v5 = -1073741202;
      if ( !(_BYTE)NtfsStatusDebugFlags )
        goto LABEL_22;
      v16 = 1200208LL;
    }
    else if ( (v11 & 0x40) != 0 || (v12 = v26, (*(_DWORD *)(v26 + 4) & 1) != 0) )
    {
      v5 = -1073741533;
      if ( !(_BYTE)NtfsStatusDebugFlags )
        goto LABEL_22;
      v16 = 1200219LL;
    }
    else
    {
      v13 = *(_DWORD *)(v8 + 4);
      if ( (v13 & 0x100000) != 0 )
      {
        v5 = -1073741129;
        if ( !(_BYTE)NtfsStatusDebugFlags )
          goto LABEL_22;
        v16 = 1200233LL;
      }
      else
      {
        if ( (v13 & 0x80000) != 0 )
        {
          v14 = v28;
          v15 = *(_QWORD *)(*(_QWORD *)(v28 + 168) + 304LL);
          if ( v15 )
          {
            ExAcquireResourceSharedLite(*(PERESOURCE *)(v15 + 136), 1u);
            v17 = *(_QWORD *)(*(_QWORD *)(v28 + 168) + 304LL);
            v18 = *(_QWORD *)(v17 + 24) == 0LL;
            v19 = *(struct _ERESOURCE **)(v17 + 136);
            if ( !v18 )
            {
              ExReleaseResourceLite(v19);
              v5 = -1072103334;
              if ( (_BYTE)NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 3222863962LL, 1200257LL);
              v24 = -1072103334;
              goto LABEL_36;
            }
            ExReleaseResourceLite(v19);
          }
          if ( *(_BYTE *)(a2 + 64) )
          {
            ProbeForWrite(v9, *(unsigned int *)(v27 + 8), 4u);
          }
          else if ( v9 != (_QWORD *)(((unsigned __int64)v9 + 3) & 0xFFFFFFFFFFFFFFFCuLL) )
          {
            if ( (_BYTE)NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 3221225704LL, 1200284LL);
            v24 = -1073741592;
            v5 = -1073741592;
            goto LABEL_36;
          }
          NtfsFlushUserStream(a1, v28, 0LL, 0, 0);
          NtfsPostUsnChangeWithOverrideOption(a1, v28, 0x80000000, 0, 0LL, 0LL, 0LL);
          if ( *(_QWORD *)(a1 + 200) )
          {
            NtfsWriteUsnJournalChanges(a1);
            NtfsCheckpointCurrentTransaction(a1);
          }
          *v9 = *(_QWORD *)(v12 + 264);
LABEL_36:
          NtfsReleaseFcbWithPaging(a1, *(_QWORD *)(v14 + 168));
          if ( v5 >= 0 )
            *(_QWORD *)(a2 + 56) = 8LL;
          if ( (_BYTE)NtfsStatusDebugFlags && v24 )
            NtfsStatusTraceAndDebugInternal(a1, (unsigned int)v24, 1200353LL);
          v21 = v24;
          LOBYTE(v4) = v24 >= 0;
          LOBYTE(v20) = 1;
          NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, v24, v20, v4);
          return v21;
        }
        v5 = -1073741128;
        if ( !(_BYTE)NtfsStatusDebugFlags )
        {
LABEL_22:
          v24 = v5;
          v14 = v28;
          goto LABEL_36;
        }
        v16 = 1200239LL;
      }
    }
    NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)v5, v16);
    goto LABEL_22;
  }
  v21 = -1073741811;
  if ( (_BYTE)NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1200191LL);
  LOBYTE(v7) = 1;
  NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741811, v7, 0);
  if ( (_BYTE)NtfsStatusDebugFlags )
  {
    v23 = 1200192LL;
    goto LABEL_45;
  }
  return v21;
}
