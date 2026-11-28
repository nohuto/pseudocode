/*
 * XREFs of NtfsWriteUsnReason @ 0x1C01AA9A4
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00D7D54 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsReleaseFcbWithPaging @ 0x1C000C620 (NtfsReleaseFcbWithPaging.c)
 *     NtfsAcquireFcbWithPaging @ 0x1C000CBC0 (NtfsAcquireFcbWithPaging.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000D340 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00A93CC (NtfsCheckpointCurrentTransaction.c)
 *     NtfsWriteUsnJournalChanges @ 0x1C00A9600 (NtfsWriteUsnJournalChanges.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C00AB138 (NtfsPostUsnChangeWithOverrideOption.c)
 */

__int64 __fastcall NtfsWriteUsnReason(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  int v6; // edi
  NTSTATUS v7; // ebx
  unsigned __int32 v8; // ebx
  int v9; // r8d
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // r15
  __int64 v14; // r13
  __int64 v15; // rcx
  int v16; // eax
  __int64 v17; // r12
  int v18; // eax
  int v19; // r8d
  int v20; // eax
  __int64 v21; // rcx
  __int64 v22; // rcx
  bool v23; // zf
  struct _ERESOURCE *v24; // rcx
  __int64 v25; // r9
  __int64 v26; // [rsp+40h] [rbp-48h]
  NTSTATUS v27; // [rsp+98h] [rbp+10h]
  __int64 v28; // [rsp+A0h] [rbp+18h]

  v6 = 0;
  v7 = 0;
  v27 = 0;
  *(_DWORD *)(a1 + 8) |= 1u;
  if ( *(_BYTE *)(a2 + 64) )
  {
    v8 = -1073741811;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073741811, 1199595);
    LOBYTE(a4) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, a4, 0);
    if ( (_BYTE)NtfsStatusDebugFlags )
    {
      v9 = 1199596;
LABEL_6:
      NtfsStatusTraceAndDebugInternal(0LL, v8, v9);
      return v8;
    }
    return v8;
  }
  v11 = *(_QWORD *)(a2 + 184);
  v12 = *(_QWORD *)(v11 + 48);
  v13 = *(_QWORD *)(v12 + 24);
  if ( v13 )
  {
    v14 = *(_QWORD *)(v13 + 176);
    v15 = *(_QWORD *)(v12 + 32);
    v28 = *(_QWORD *)(v13 + 168);
    if ( !v15 )
      goto LABEL_13;
    v16 = *(unsigned __int8 *)(v15 + 88);
  }
  else
  {
    v15 = 0LL;
    v16 = 1;
    v14 = v26;
  }
  if ( (unsigned int)(v16 - 2) <= 1 )
  {
    if ( (*(_DWORD *)(v14 + 4) & 0x2000000) != 0 )
    {
      v8 = -1073741662;
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, -1073741662, 1199621);
      LOBYTE(a4) = 1;
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741662, a4, 0);
      if ( (_BYTE)NtfsStatusDebugFlags )
      {
        v9 = 1199622;
        goto LABEL_6;
      }
      return v8;
    }
    if ( *(_DWORD *)(v11 + 16) < 8u )
    {
      v8 = -1073741811;
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, -1073741811, 1199631);
      LOBYTE(a4) = 1;
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, a4, 0);
      if ( (_BYTE)NtfsStatusDebugFlags )
      {
        v9 = 1199632;
        goto LABEL_6;
      }
      return v8;
    }
    if ( *(_DWORD *)(v11 + 8) < 8u )
    {
      v8 = -1073741811;
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, -1073741811, 1199641);
      LOBYTE(a4) = 1;
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, a4, 0);
      if ( (_BYTE)NtfsStatusDebugFlags )
      {
        v9 = 1199642;
        goto LABEL_6;
      }
      return v8;
    }
    if ( v15 && (*(_DWORD *)(v15 + 4) & 0x2000) != 0 )
    {
      v8 = -1073741811;
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, -1073741811, 1199651);
      LOBYTE(a4) = 1;
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, a4, 0);
      if ( (_BYTE)NtfsStatusDebugFlags )
      {
        v9 = 1199652;
        goto LABEL_6;
      }
      return v8;
    }
    v17 = *(_QWORD *)(a2 + 24);
    if ( !*(_DWORD *)(v17 + 4) )
    {
      v8 = -1073741811;
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, -1073741811, 1199663);
      LOBYTE(a4) = 1;
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, a4, 0);
      if ( (_BYTE)NtfsStatusDebugFlags )
      {
        v9 = 1199664;
        goto LABEL_6;
      }
      return v8;
    }
    *(_DWORD *)(a1 + 4) |= 0x10000u;
    NtfsAcquireFcbWithPaging(a1, *(_QWORD *)(v13 + 168), v13, 0);
    v18 = *(_DWORD *)(v13 + 496);
    if ( (v18 & 0x10000) != 0 )
    {
      v7 = -1073741202;
      if ( (_BYTE)NtfsStatusDebugFlags )
      {
        v19 = 1199682;
LABEL_65:
        NtfsStatusTraceAndDebugInternal(0LL, v7, v19);
      }
    }
    else
    {
      if ( (v18 & 0x40) != 0 || (*(_DWORD *)(v28 + 4) & 1) != 0 )
      {
        v7 = -1073741533;
        if ( (_BYTE)NtfsStatusDebugFlags )
        {
          v19 = 1199693;
          goto LABEL_65;
        }
        goto LABEL_66;
      }
      v20 = *(_DWORD *)(v14 + 4);
      if ( (v20 & 0x100000) != 0 )
      {
        v7 = -1073741129;
        if ( (_BYTE)NtfsStatusDebugFlags )
        {
          v19 = 1199703;
          goto LABEL_65;
        }
      }
      else
      {
        if ( (v20 & 0x80000) != 0 )
        {
          v21 = *(_QWORD *)(*(_QWORD *)(v13 + 168) + 296LL);
          if ( v21 )
          {
            ExAcquireResourceSharedLite(*(PERESOURCE *)(v21 + 136), 1u);
            v22 = *(_QWORD *)(*(_QWORD *)(v13 + 168) + 296LL);
            v23 = *(_QWORD *)(v22 + 24) == 0LL;
            v24 = *(struct _ERESOURCE **)(v22 + 136);
            if ( !v23 )
            {
              ExReleaseResourceLite(v24);
              v7 = -1072103334;
              if ( (_BYTE)NtfsStatusDebugFlags )
              {
                v19 = 1199727;
                goto LABEL_65;
              }
              goto LABEL_66;
            }
            ExReleaseResourceLite(v24);
          }
          if ( (*(_DWORD *)(v17 + 4) & 0x80000001) != 0 )
          {
            NtfsPostUsnChangeWithOverrideOption(a1, v13, *(_DWORD *)(v17 + 4) & 0x80000001, 0, 0LL, 0LL, 0LL);
            if ( *(_QWORD *)(a1 + 200) )
            {
              NtfsWriteUsnJournalChanges((_DWORD *)a1);
              NtfsCheckpointCurrentTransaction(a1);
            }
          }
          **(_QWORD **)(a2 + 24) = *(_QWORD *)(v28 + 256);
          goto LABEL_67;
        }
        v7 = -1073741128;
        if ( (_BYTE)NtfsStatusDebugFlags )
        {
          v19 = 1199709;
          goto LABEL_65;
        }
      }
    }
LABEL_66:
    v27 = v7;
LABEL_67:
    NtfsReleaseFcbWithPaging(a1, *(_QWORD *)(v13 + 168));
    if ( v7 >= 0 )
      *(_QWORD *)(a2 + 56) = 8LL;
    if ( (_BYTE)NtfsStatusDebugFlags && v27 )
      NtfsStatusTraceAndDebugInternal(a1, v27, 1199789);
    v8 = v27;
    LOBYTE(v6) = v27 >= 0;
    LOBYTE(v25) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, v27, v25, v6);
    return v8;
  }
LABEL_13:
  v8 = -1073741811;
  if ( (_BYTE)NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(a1, -1073741811, 1199615);
  LOBYTE(a4) = 1;
  NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, a4, 0);
  if ( (_BYTE)NtfsStatusDebugFlags )
  {
    v9 = 1199616;
    goto LABEL_6;
  }
  return v8;
}
