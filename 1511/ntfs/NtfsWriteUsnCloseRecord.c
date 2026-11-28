/*
 * XREFs of NtfsWriteUsnCloseRecord @ 0x1C010468C
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00D7D54 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsReleaseFcbWithPaging @ 0x1C000C620 (NtfsReleaseFcbWithPaging.c)
 *     NtfsAcquireFcbWithPaging @ 0x1C000CBC0 (NtfsAcquireFcbWithPaging.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000D340 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsMapUserBuffer @ 0x1C0015690 (NtfsMapUserBuffer.c)
 *     NtfsRaiseStatusInternal @ 0x1C0017338 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsUserDataAccessExceptionFilter @ 0x1C003F3E0 (NtfsUserDataAccessExceptionFilter.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00A93CC (NtfsCheckpointCurrentTransaction.c)
 *     NtfsWriteUsnJournalChanges @ 0x1C00A9600 (NtfsWriteUsnJournalChanges.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C00AB138 (NtfsPostUsnChangeWithOverrideOption.c)
 */

__int64 __fastcall NtfsWriteUsnCloseRecord(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  int v6; // ebx
  NTSTATUS v7; // edi
  __int64 v8; // r8
  __int64 v9; // rcx
  __int64 v10; // r14
  __int64 v11; // r13
  __int64 v12; // rcx
  int v13; // eax
  _QWORD *v14; // r12
  int v15; // eax
  int v16; // eax
  __int64 v17; // rcx
  int v18; // r8d
  __int64 v19; // rcx
  bool v20; // zf
  struct _ERESOURCE *v21; // rcx
  __int64 v22; // r9
  unsigned __int32 v23; // edi
  int v25; // r8d
  NTSTATUS v26; // [rsp+44h] [rbp-54h]
  __int64 v27; // [rsp+48h] [rbp-50h]
  __int64 v28; // [rsp+50h] [rbp-48h]
  __int64 v29; // [rsp+A8h] [rbp+10h]
  __int64 v30; // [rsp+B8h] [rbp+20h]

  v6 = 0;
  v7 = 0;
  v26 = 0;
  *(_DWORD *)(a1 + 8) |= 1u;
  v8 = *(_QWORD *)(a2 + 184);
  v28 = v8;
  v9 = *(_QWORD *)(v8 + 48);
  v10 = *(_QWORD *)(v9 + 24);
  if ( v10 )
  {
    v11 = *(_QWORD *)(v10 + 176);
    v12 = *(_QWORD *)(v9 + 32);
    v29 = *(_QWORD *)(v10 + 168);
    if ( !v12 )
    {
LABEL_44:
      v23 = -1073741811;
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, -1073741811, 1199352);
      LOBYTE(a4) = 1;
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, a4, 0);
      if ( !(_BYTE)NtfsStatusDebugFlags )
        return v23;
      v25 = 1199353;
LABEL_48:
      NtfsStatusTraceAndDebugInternal(0LL, v23, v25);
      return v23;
    }
    v13 = *(unsigned __int8 *)(v12 + 88);
  }
  else
  {
    v12 = 0LL;
    v13 = 1;
    v29 = v30;
    v11 = v27;
  }
  if ( (unsigned int)(v13 - 2) > 1 )
    goto LABEL_44;
  if ( (*(_DWORD *)(v11 + 4) & 0x2000000) != 0 )
  {
    v23 = -1073741662;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073741662, 1199358);
    LOBYTE(a4) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741662, a4, 0);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return v23;
    v25 = 1199359;
    goto LABEL_48;
  }
  if ( *(_DWORD *)(v8 + 8) < 8u )
  {
    v23 = -1073741811;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073741811, 1199368);
    LOBYTE(a4) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, a4, 0);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return v23;
    v25 = 1199369;
    goto LABEL_48;
  }
  if ( !v12 || (*(_DWORD *)(v12 + 4) & 0x2000) == 0 )
  {
    v14 = NtfsMapUserBuffer(a2, 16);
    *(_DWORD *)(a1 + 4) |= 0x10000u;
    NtfsAcquireFcbWithPaging(a1, *(_QWORD *)(v10 + 168), v10, 0);
    v15 = *(_DWORD *)(v10 + 496);
    if ( (v15 & 0x10000) != 0 )
    {
      v7 = -1073741202;
      if ( !(_BYTE)NtfsStatusDebugFlags )
        goto LABEL_37;
      v18 = 1199397;
    }
    else
    {
      if ( (v15 & 0x40) != 0 || (*(_DWORD *)(v29 + 4) & 1) != 0 )
      {
        v7 = -1073741533;
        if ( (_BYTE)NtfsStatusDebugFlags )
        {
          v18 = 1199408;
          goto LABEL_36;
        }
        goto LABEL_37;
      }
      v16 = *(_DWORD *)(v11 + 4);
      if ( (v16 & 0x100000) != 0 )
      {
        v7 = -1073741129;
        if ( !(_BYTE)NtfsStatusDebugFlags )
          goto LABEL_37;
        v18 = 1199422;
      }
      else
      {
        if ( (v16 & 0x80000) != 0 )
        {
          v17 = *(_QWORD *)(*(_QWORD *)(v10 + 168) + 296LL);
          if ( !v17 )
          {
LABEL_15:
            if ( *(_BYTE *)(a2 + 64) )
            {
              ProbeForWrite(v14, *(unsigned int *)(v28 + 8), 4u);
            }
            else if ( v14 != (_QWORD *)(((unsigned __int64)v14 + 3) & 0xFFFFFFFFFFFFFFFCuLL) )
            {
              if ( (_BYTE)NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, -1073741592, 1199473);
              v26 = -1073741592;
              v7 = -1073741592;
              goto LABEL_38;
            }
            NtfsPostUsnChangeWithOverrideOption(a1, v10, 0x80000000, 0, 0LL, 0LL, 0LL);
            if ( *(_QWORD *)(a1 + 200) )
            {
              NtfsWriteUsnJournalChanges((_DWORD *)a1);
              NtfsCheckpointCurrentTransaction(a1);
            }
            *v14 = *(_QWORD *)(v29 + 256);
LABEL_38:
            NtfsReleaseFcbWithPaging(a1, *(_QWORD *)(v10 + 168));
            if ( v7 >= 0 )
              *(_QWORD *)(a2 + 56) = 8LL;
            if ( (_BYTE)NtfsStatusDebugFlags && v26 )
              NtfsStatusTraceAndDebugInternal(a1, v26, 1199534);
            v23 = v26;
            LOBYTE(v6) = v26 >= 0;
            LOBYTE(v22) = 1;
            NtfsExtendedCompleteRequestInternal(a1, a2, v26, v22, v6);
            return v23;
          }
          ExAcquireResourceSharedLite(*(PERESOURCE *)(v17 + 136), 1u);
          v19 = *(_QWORD *)(*(_QWORD *)(v10 + 168) + 296LL);
          v20 = *(_QWORD *)(v19 + 24) == 0LL;
          v21 = *(struct _ERESOURCE **)(v19 + 136);
          if ( v20 )
          {
            ExReleaseResourceLite(v21);
            goto LABEL_15;
          }
          ExReleaseResourceLite(v21);
          v7 = -1072103334;
          if ( (_BYTE)NtfsStatusDebugFlags )
          {
            v18 = 1199446;
            goto LABEL_36;
          }
LABEL_37:
          v26 = v7;
          goto LABEL_38;
        }
        v7 = -1073741128;
        if ( !(_BYTE)NtfsStatusDebugFlags )
          goto LABEL_37;
        v18 = 1199428;
      }
    }
LABEL_36:
    NtfsStatusTraceAndDebugInternal(0LL, v7, v18);
    goto LABEL_37;
  }
  v23 = -1073741811;
  if ( (_BYTE)NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(a1, -1073741811, 1199380);
  LOBYTE(a4) = 1;
  NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, a4, 0);
  if ( (_BYTE)NtfsStatusDebugFlags )
  {
    v25 = 1199381;
    goto LABEL_48;
  }
  return v23;
}
