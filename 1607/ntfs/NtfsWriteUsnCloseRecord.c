/*
 * XREFs of NtfsWriteUsnCloseRecord @ 0x1C00FEE78
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00C60E0 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00024C8 (NtfsRaiseStatusInternal.c)
 *     NtfsMapUserBuffer @ 0x1C0006AD8 (NtfsMapUserBuffer.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000D780 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsAcquireFcbWithPaging @ 0x1C000E520 (NtfsAcquireFcbWithPaging.c)
 *     NtfsReleaseFcbWithPaging @ 0x1C001AAD0 (NtfsReleaseFcbWithPaging.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsUserDataAccessExceptionFilter @ 0x1C003E7DC (NtfsUserDataAccessExceptionFilter.c)
 *     NtfsFlushUserStream @ 0x1C00A180C (NtfsFlushUserStream.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00E7864 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsWriteUsnJournalChanges @ 0x1C00E830C (NtfsWriteUsnJournalChanges.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C00EF654 (NtfsPostUsnChangeWithOverrideOption.c)
 */

__int64 __fastcall NtfsWriteUsnCloseRecord(__int64 a1, __int64 a2)
{
  int v4; // ebx
  signed __int32 v5; // edi
  __int64 v6; // r8
  __int64 v7; // rcx
  __int64 v8; // r14
  __int64 v9; // r13
  __int64 v10; // rcx
  int v11; // eax
  _QWORD *v12; // r12
  int v13; // eax
  int v14; // eax
  __int64 v15; // rcx
  __int64 v16; // r8
  __int64 v17; // rcx
  bool v18; // zf
  struct _ERESOURCE *v19; // rcx
  unsigned __int32 v20; // edi
  __int64 v22; // r8
  signed __int32 v23; // [rsp+44h] [rbp-54h]
  __int64 v24; // [rsp+48h] [rbp-50h]
  __int64 v25; // [rsp+50h] [rbp-48h]
  __int64 v26; // [rsp+A8h] [rbp+10h]
  __int64 v27; // [rsp+B8h] [rbp+20h]

  v4 = 0;
  v5 = 0;
  v23 = 0;
  *(_DWORD *)(a1 + 8) |= 1u;
  v6 = *(_QWORD *)(a2 + 184);
  v25 = v6;
  v7 = *(_QWORD *)(v6 + 48);
  v8 = *(_QWORD *)(v7 + 24);
  if ( v8 )
  {
    v9 = *(_QWORD *)(v8 + 176);
    v10 = *(_QWORD *)(v7 + 32);
    v26 = *(_QWORD *)(v8 + 168);
    if ( !v10 )
    {
LABEL_44:
      v20 = -1073741811;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 1200051LL);
      NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741811, 1u, 0);
      if ( !NtfsStatusDebugFlags )
        return v20;
      v22 = 1200052LL;
LABEL_48:
      NtfsStatusTraceAndDebugInternal(0LL, v20, v22);
      return v20;
    }
    v11 = *(unsigned __int8 *)(v10 + 88);
  }
  else
  {
    v10 = 0LL;
    v11 = 1;
    v26 = v27;
    v9 = v24;
  }
  if ( (unsigned int)(v11 - 2) > 1 )
    goto LABEL_44;
  if ( (*(_DWORD *)(v9 + 4) & 0x2000000) != 0 )
  {
    v20 = -1073741662;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC00000A2, 1200057LL);
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741662, 1u, 0);
    if ( !NtfsStatusDebugFlags )
      return v20;
    v22 = 1200058LL;
    goto LABEL_48;
  }
  if ( *(_DWORD *)(v6 + 8) < 8u )
  {
    v20 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 1200067LL);
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741811, 1u, 0);
    if ( !NtfsStatusDebugFlags )
      return v20;
    v22 = 1200068LL;
    goto LABEL_48;
  }
  if ( !v10 || (*(_DWORD *)(v10 + 4) & 0x2000) == 0 )
  {
    v12 = NtfsMapUserBuffer(a2, 16);
    *(_DWORD *)(a1 + 4) |= 0x10000u;
    NtfsAcquireFcbWithPaging(a1, *(_QWORD *)(v8 + 168), v8, 0);
    v13 = *(_DWORD *)(v8 + 496);
    if ( (v13 & 0x10000) != 0 )
    {
      v5 = -1073741202;
      if ( !NtfsStatusDebugFlags )
        goto LABEL_25;
      v16 = 1200096LL;
    }
    else
    {
      if ( (v13 & 0x40) != 0 || (*(_DWORD *)(v26 + 4) & 1) != 0 )
      {
        v5 = -1073741533;
        if ( NtfsStatusDebugFlags )
        {
          v16 = 1200107LL;
          goto LABEL_37;
        }
        goto LABEL_25;
      }
      v14 = *(_DWORD *)(v9 + 4);
      if ( (v14 & 0x100000) != 0 )
      {
        v5 = -1073741129;
        if ( !NtfsStatusDebugFlags )
          goto LABEL_25;
        v16 = 1200121LL;
      }
      else
      {
        if ( (v14 & 0x80000) != 0 )
        {
          v15 = *(_QWORD *)(*(_QWORD *)(v8 + 168) + 296LL);
          if ( !v15 )
          {
LABEL_15:
            if ( *(_BYTE *)(a2 + 64) )
            {
              ProbeForWrite(v12, *(unsigned int *)(v25 + 8), 4u);
            }
            else if ( v12 != (_QWORD *)(((unsigned __int64)v12 + 3) & 0xFFFFFFFFFFFFFFFCuLL) )
            {
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 0xC00000E8, 1200172LL);
              v23 = -1073741592;
              v5 = -1073741592;
              goto LABEL_38;
            }
            NtfsFlushUserStream(a1, v8, 0LL, 0, 0);
            NtfsPostUsnChangeWithOverrideOption(a1, v8, 0x80000000, 0, 0LL, 0LL, 0LL);
            if ( *(_QWORD *)(a1 + 200) )
            {
              NtfsWriteUsnJournalChanges(a1);
              NtfsCheckpointCurrentTransaction(a1);
            }
            *v12 = *(_QWORD *)(v26 + 256);
LABEL_38:
            NtfsReleaseFcbWithPaging(a1, *(_QWORD *)(v8 + 168));
            if ( v5 >= 0 )
              *(_QWORD *)(a2 + 56) = 8LL;
            if ( NtfsStatusDebugFlags && v23 )
              NtfsStatusTraceAndDebugInternal(a1, v23, 1200241LL);
            v20 = v23;
            LOBYTE(v4) = v23 >= 0;
            NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, v23, 1u, v4);
            return v20;
          }
          ExAcquireResourceSharedLite(*(PERESOURCE *)(v15 + 136), 1u);
          v17 = *(_QWORD *)(*(_QWORD *)(v8 + 168) + 296LL);
          v18 = *(_QWORD *)(v17 + 24) == 0LL;
          v19 = *(struct _ERESOURCE **)(v17 + 136);
          if ( v18 )
          {
            ExReleaseResourceLite(v19);
            goto LABEL_15;
          }
          ExReleaseResourceLite(v19);
          v5 = -1072103334;
          if ( NtfsStatusDebugFlags )
          {
            v16 = 1200145LL;
            goto LABEL_37;
          }
LABEL_25:
          v23 = v5;
          goto LABEL_38;
        }
        v5 = -1073741128;
        if ( !NtfsStatusDebugFlags )
          goto LABEL_25;
        v16 = 1200127LL;
      }
    }
LABEL_37:
    NtfsStatusTraceAndDebugInternal(0LL, v5, v16);
    goto LABEL_25;
  }
  v20 = -1073741811;
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 1200079LL);
  NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741811, 1u, 0);
  if ( NtfsStatusDebugFlags )
  {
    v22 = 1200080LL;
    goto LABEL_48;
  }
  return v20;
}
