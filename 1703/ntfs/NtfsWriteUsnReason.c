/*
 * XREFs of NtfsWriteUsnReason @ 0x1C01C4F94
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00B3694 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsReleaseFcbWithPaging @ 0x1C0008EC0 (NtfsReleaseFcbWithPaging.c)
 *     NtfsAcquireFcbWithPaging @ 0x1C0009530 (NtfsAcquireFcbWithPaging.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C0009D00 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00BF7F0 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsWriteUsnJournalChanges @ 0x1C00D6568 (NtfsWriteUsnJournalChanges.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C00F9834 (NtfsPostUsnChangeWithOverrideOption.c)
 */

__int64 __fastcall NtfsWriteUsnReason(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  signed __int32 v6; // ebx
  unsigned __int32 v7; // ebx
  __int64 v8; // r8
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // r14
  __int64 v13; // r15
  __int64 v14; // rcx
  __int64 v15; // r12
  int v16; // eax
  __int64 v17; // r13
  __int64 v18; // r8
  int v19; // eax
  __int64 v20; // r8
  int v21; // eax
  __int64 v22; // rcx
  __int64 v23; // rcx
  bool v24; // zf
  struct _ERESOURCE *v25; // rcx
  __int64 v26; // rdx
  __int64 v27; // r9
  __int64 v28; // [rsp+40h] [rbp-48h]
  signed __int32 v29; // [rsp+98h] [rbp+10h]
  __int64 v30; // [rsp+A8h] [rbp+20h]

  v6 = 0;
  v29 = 0;
  *(_DWORD *)(a1 + 8) |= 1u;
  if ( *(_BYTE *)(a2 + 64) )
  {
    v7 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 1200331LL);
    LOBYTE(a4) = 1;
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741811, a4, 0);
    if ( NtfsStatusDebugFlags )
    {
      v8 = 1200332LL;
LABEL_6:
      NtfsStatusTraceAndDebugInternal(0LL, v7, v8);
      return v7;
    }
    return v7;
  }
  v10 = *(_QWORD *)(a2 + 184);
  v11 = *(_QWORD *)(v10 + 48);
  v12 = *(_QWORD *)(v11 + 24);
  if ( v12 )
  {
    v13 = *(_QWORD *)(v12 + 176);
    v14 = *(_QWORD *)(v11 + 32);
    v15 = *(_QWORD *)(v12 + 168);
    if ( !v14 )
      goto LABEL_13;
    v16 = *(unsigned __int8 *)(v14 + 88);
  }
  else
  {
    v14 = 0LL;
    v16 = 1;
    v15 = v30;
    v13 = v28;
  }
  if ( (unsigned int)(v16 - 2) <= 1 )
  {
    if ( (*(_DWORD *)(v13 + 4) & 0x2000000) != 0 )
    {
      v7 = -1073741662;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC00000A2, 1200357LL);
      LOBYTE(a4) = 1;
      NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741662, a4, 0);
      if ( NtfsStatusDebugFlags )
      {
        v8 = 1200358LL;
        goto LABEL_6;
      }
      return v7;
    }
    if ( *(_DWORD *)(v10 + 16) < 8u )
    {
      v7 = -1073741811;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 1200367LL);
      LOBYTE(a4) = 1;
      NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741811, a4, 0);
      if ( NtfsStatusDebugFlags )
      {
        v8 = 1200368LL;
        goto LABEL_6;
      }
      return v7;
    }
    if ( *(_DWORD *)(v10 + 8) < 8u )
    {
      v7 = -1073741811;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 1200377LL);
      LOBYTE(a4) = 1;
      NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741811, a4, 0);
      if ( NtfsStatusDebugFlags )
      {
        v8 = 1200378LL;
        goto LABEL_6;
      }
      return v7;
    }
    if ( v14 && (*(_DWORD *)(v14 + 4) & 0x2000) != 0 )
    {
      v7 = -1073741811;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 1200387LL);
      LOBYTE(a4) = 1;
      NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741811, a4, 0);
      if ( NtfsStatusDebugFlags )
      {
        v8 = 1200388LL;
        goto LABEL_6;
      }
      return v7;
    }
    v17 = *(_QWORD *)(a2 + 24);
    if ( !*(_DWORD *)(v17 + 4) )
    {
      v7 = -1073741811;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 1200399LL);
      LOBYTE(a4) = 1;
      NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741811, a4, 0);
      if ( NtfsStatusDebugFlags )
      {
        v8 = 1200400LL;
        goto LABEL_6;
      }
      return v7;
    }
    *(_DWORD *)(a1 + 4) |= 0x10000u;
    NtfsAcquireFcbWithPaging(a1, *(_QWORD *)(v12 + 168), v12, 0);
    v19 = *(_DWORD *)(v12 + 496);
    if ( (v19 & 0x10000) != 0 )
    {
      v6 = -1073741202;
      if ( NtfsStatusDebugFlags )
      {
        v20 = 1200418LL;
LABEL_65:
        NtfsStatusTraceAndDebugInternal(0LL, v6, v20);
      }
    }
    else
    {
      if ( (v19 & 0x40) != 0 || (*(_DWORD *)(v15 + 4) & 1) != 0 )
      {
        v6 = -1073741533;
        if ( NtfsStatusDebugFlags )
        {
          v20 = 1200429LL;
          goto LABEL_65;
        }
        goto LABEL_66;
      }
      v21 = *(_DWORD *)(v13 + 4);
      if ( (v21 & 0x100000) != 0 )
      {
        v6 = -1073741129;
        if ( NtfsStatusDebugFlags )
        {
          v20 = 1200439LL;
          goto LABEL_65;
        }
      }
      else
      {
        if ( (v21 & 0x80000) != 0 )
        {
          v22 = *(_QWORD *)(*(_QWORD *)(v12 + 168) + 304LL);
          if ( v22 )
          {
            ExAcquireResourceSharedLite(*(PERESOURCE *)(v22 + 136), 1u);
            v23 = *(_QWORD *)(*(_QWORD *)(v12 + 168) + 304LL);
            v24 = *(_QWORD *)(v23 + 24) == 0LL;
            v25 = *(struct _ERESOURCE **)(v23 + 136);
            if ( !v24 )
            {
              ExReleaseResourceLite(v25);
              v6 = -1072103334;
              if ( NtfsStatusDebugFlags )
              {
                v20 = 1200463LL;
                goto LABEL_65;
              }
              goto LABEL_66;
            }
            ExReleaseResourceLite(v25);
          }
          v18 = *(_DWORD *)(v17 + 4) & 0x80000001;
          if ( (*(_DWORD *)(v17 + 4) & 0x80000001) != 0 )
          {
            NtfsPostUsnChangeWithOverrideOption(a1, v12, v18, 0, 0LL, 0LL, 0LL);
            if ( *(_QWORD *)(a1 + 200) )
            {
              NtfsWriteUsnJournalChanges((_DWORD *)a1, v26, v18);
              NtfsCheckpointCurrentTransaction(a1);
            }
          }
          **(_QWORD **)(a2 + 24) = *(_QWORD *)(v15 + 264);
          goto LABEL_67;
        }
        v6 = -1073741128;
        if ( NtfsStatusDebugFlags )
        {
          v20 = 1200445LL;
          goto LABEL_65;
        }
      }
    }
LABEL_66:
    v29 = v6;
LABEL_67:
    NtfsReleaseFcbWithPaging(a1, *(_QWORD *)(v12 + 168), v18);
    if ( v6 >= 0 )
      *(_QWORD *)(a2 + 56) = 8LL;
    if ( NtfsStatusDebugFlags && v29 )
      NtfsStatusTraceAndDebugInternal(a1, v29, 1200525LL);
    v7 = v29;
    LOBYTE(v27) = 1;
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, v29, v27, v29 >= 0);
    return v7;
  }
LABEL_13:
  v7 = -1073741811;
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 1200351LL);
  LOBYTE(a4) = 1;
  NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741811, a4, 0);
  if ( NtfsStatusDebugFlags )
  {
    v8 = 1200352LL;
    goto LABEL_6;
  }
  return v7;
}
