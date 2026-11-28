/*
 * XREFs of NtfsWriteUsnCloseRecord @ 0x1C0114F5C
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00B3694 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsMapUserBuffer @ 0x1C0007EE0 (NtfsMapUserBuffer.c)
 *     NtfsReleaseFcbWithPaging @ 0x1C0008EC0 (NtfsReleaseFcbWithPaging.c)
 *     NtfsAcquireFcbWithPaging @ 0x1C0009530 (NtfsAcquireFcbWithPaging.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C0009D00 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsRaiseStatusInternal @ 0x1C0020E08 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsUserDataAccessExceptionFilter @ 0x1C00418F4 (NtfsUserDataAccessExceptionFilter.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00BF7F0 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsFlushUserStream @ 0x1C00BFA28 (NtfsFlushUserStream.c)
 *     NtfsWriteUsnJournalChanges @ 0x1C00D6568 (NtfsWriteUsnJournalChanges.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C00F9834 (NtfsPostUsnChangeWithOverrideOption.c)
 */

__int64 __fastcall NtfsWriteUsnCloseRecord(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  int v6; // ebx
  signed __int32 v7; // edi
  __int64 v8; // r8
  __int64 v9; // rcx
  __int64 v10; // r14
  __int64 v11; // r13
  __int64 v12; // rcx
  int v13; // eax
  _QWORD *v14; // r12
  __int64 v15; // r8
  int v16; // eax
  int v17; // eax
  __int64 v18; // rcx
  __int64 v19; // rdx
  __int64 v20; // r8
  __int64 v21; // rcx
  bool v22; // zf
  struct _ERESOURCE *v23; // rcx
  __int64 v24; // r9
  unsigned __int32 v25; // edi
  __int64 v27; // r8
  signed __int32 v28; // [rsp+44h] [rbp-54h]
  __int64 v29; // [rsp+48h] [rbp-50h]
  __int64 v30; // [rsp+50h] [rbp-48h]
  __int64 v31; // [rsp+A8h] [rbp+10h]
  __int64 v32; // [rsp+B8h] [rbp+20h]

  v6 = 0;
  v7 = 0;
  v28 = 0;
  *(_DWORD *)(a1 + 8) |= 1u;
  v8 = *(_QWORD *)(a2 + 184);
  v30 = v8;
  v9 = *(_QWORD *)(v8 + 48);
  v10 = *(_QWORD *)(v9 + 24);
  if ( v10 )
  {
    v11 = *(_QWORD *)(v10 + 176);
    v12 = *(_QWORD *)(v9 + 32);
    v31 = *(_QWORD *)(v10 + 168);
    if ( !v12 )
    {
LABEL_44:
      v25 = -1073741811;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 1200080LL);
      LOBYTE(a4) = 1;
      NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741811, a4, 0);
      if ( !NtfsStatusDebugFlags )
        return v25;
      v27 = 1200081LL;
LABEL_48:
      NtfsStatusTraceAndDebugInternal(0LL, v25, v27);
      return v25;
    }
    v13 = *(unsigned __int8 *)(v12 + 88);
  }
  else
  {
    v12 = 0LL;
    v13 = 1;
    v31 = v32;
    v11 = v29;
  }
  if ( (unsigned int)(v13 - 2) > 1 )
    goto LABEL_44;
  if ( (*(_DWORD *)(v11 + 4) & 0x2000000) != 0 )
  {
    v25 = -1073741662;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC00000A2, 1200086LL);
    LOBYTE(a4) = 1;
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741662, a4, 0);
    if ( !NtfsStatusDebugFlags )
      return v25;
    v27 = 1200087LL;
    goto LABEL_48;
  }
  if ( *(_DWORD *)(v8 + 8) < 8u )
  {
    v25 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 1200096LL);
    LOBYTE(a4) = 1;
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741811, a4, 0);
    if ( !NtfsStatusDebugFlags )
      return v25;
    v27 = 1200097LL;
    goto LABEL_48;
  }
  if ( !v12 || (*(_DWORD *)(v12 + 4) & 0x2000) == 0 )
  {
    v14 = NtfsMapUserBuffer(a2, 16);
    *(_DWORD *)(a1 + 4) |= 0x10000u;
    NtfsAcquireFcbWithPaging(a1, *(_QWORD *)(v10 + 168), v10, 0);
    v16 = *(_DWORD *)(v10 + 496);
    if ( (v16 & 0x10000) != 0 )
    {
      v7 = -1073741202;
      if ( !NtfsStatusDebugFlags )
        goto LABEL_25;
      v20 = 1200125LL;
    }
    else
    {
      if ( (v16 & 0x40) != 0 || (*(_DWORD *)(v31 + 4) & 1) != 0 )
      {
        v7 = -1073741533;
        if ( NtfsStatusDebugFlags )
        {
          v20 = 1200136LL;
          goto LABEL_37;
        }
        goto LABEL_25;
      }
      v17 = *(_DWORD *)(v11 + 4);
      if ( (v17 & 0x100000) != 0 )
      {
        v7 = -1073741129;
        if ( !NtfsStatusDebugFlags )
          goto LABEL_25;
        v20 = 1200150LL;
      }
      else
      {
        if ( (v17 & 0x80000) != 0 )
        {
          v18 = *(_QWORD *)(*(_QWORD *)(v10 + 168) + 304LL);
          if ( !v18 )
          {
LABEL_15:
            if ( *(_BYTE *)(a2 + 64) )
            {
              ProbeForWrite(v14, *(unsigned int *)(v30 + 8), 4u);
            }
            else if ( v14 != (_QWORD *)(((unsigned __int64)v14 + 3) & 0xFFFFFFFFFFFFFFFCuLL) )
            {
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 0xC00000E8, 1200201LL);
              v28 = -1073741592;
              v7 = -1073741592;
              goto LABEL_38;
            }
            NtfsFlushUserStream(a1, v10, 0LL, 0, 0);
            NtfsPostUsnChangeWithOverrideOption(a1, v10, 0x80000000, 0, 0LL, 0LL, 0LL);
            if ( *(_QWORD *)(a1 + 200) )
            {
              NtfsWriteUsnJournalChanges((_DWORD *)a1, v19, v15);
              NtfsCheckpointCurrentTransaction(a1);
            }
            *v14 = *(_QWORD *)(v31 + 264);
LABEL_38:
            NtfsReleaseFcbWithPaging(a1, *(_QWORD *)(v10 + 168), v15);
            if ( v7 >= 0 )
              *(_QWORD *)(a2 + 56) = 8LL;
            if ( NtfsStatusDebugFlags && v28 )
              NtfsStatusTraceAndDebugInternal(a1, v28, 1200270LL);
            v25 = v28;
            LOBYTE(v6) = v28 >= 0;
            LOBYTE(v24) = 1;
            NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, v28, v24, v6);
            return v25;
          }
          ExAcquireResourceSharedLite(*(PERESOURCE *)(v18 + 136), 1u);
          v21 = *(_QWORD *)(*(_QWORD *)(v10 + 168) + 304LL);
          v22 = *(_QWORD *)(v21 + 24) == 0LL;
          v23 = *(struct _ERESOURCE **)(v21 + 136);
          if ( v22 )
          {
            ExReleaseResourceLite(v23);
            goto LABEL_15;
          }
          ExReleaseResourceLite(v23);
          v7 = -1072103334;
          if ( NtfsStatusDebugFlags )
          {
            v20 = 1200174LL;
            goto LABEL_37;
          }
LABEL_25:
          v28 = v7;
          goto LABEL_38;
        }
        v7 = -1073741128;
        if ( !NtfsStatusDebugFlags )
          goto LABEL_25;
        v20 = 1200156LL;
      }
    }
LABEL_37:
    NtfsStatusTraceAndDebugInternal(0LL, v7, v20);
    goto LABEL_25;
  }
  v25 = -1073741811;
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 1200108LL);
  LOBYTE(a4) = 1;
  NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741811, a4, 0);
  if ( NtfsStatusDebugFlags )
  {
    v27 = 1200109LL;
    goto LABEL_48;
  }
  return v25;
}
