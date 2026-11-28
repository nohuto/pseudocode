/*
 * XREFs of NtfsSetPurgeFailureMode @ 0x1C00B1688
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00B3694 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsAcquirePagingResourceExclusive @ 0x1C0005288 (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C0008024 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C0009D00 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseFcb @ 0x1C000AEC0 (NtfsReleaseFcb.c)
 *     NtfsRaiseStatusInternal @ 0x1C0020E08 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 */

__int64 __fastcall NtfsSetPurgeFailureMode(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v6; // r8
  __int64 v7; // rcx
  __int64 v8; // rdi
  __int64 v9; // rcx
  __int64 v10; // rbx
  int v11; // edx
  int v12; // eax
  _DWORD *v13; // r15
  __int64 v14; // rcx
  __int64 v15; // r8
  int v16; // eax
  signed __int32 v17; // eax
  int v18; // eax
  int v19; // eax
  __int64 v20; // rcx
  __int64 v21; // r8
  __int64 v22; // r9
  unsigned __int32 v24; // ebx
  __int64 v25; // r8
  __int64 v26; // r8
  char v27; // [rsp+30h] [rbp-48h]
  unsigned __int32 v28; // [rsp+34h] [rbp-44h]
  __int64 v29; // [rsp+88h] [rbp+10h]

  v27 = 0;
  v6 = *(_QWORD *)(a2 + 184);
  v7 = *(_QWORD *)(v6 + 48);
  v8 = *(_QWORD *)(v7 + 24);
  if ( v8 )
  {
    v9 = *(_QWORD *)(v7 + 32);
    v10 = *(_QWORD *)(v8 + 168);
    v29 = v10;
    v11 = *(_DWORD *)(*(_QWORD *)(v8 + 176) + 4LL);
    if ( (v11 & 1) == 0 && (!v9 || *(_BYTE *)(v9 + 88) != 4 || (v11 & 2) == 0) )
      NtfsRaiseStatusInternal(a1, -1073741202, 0, 0, 0LL);
    if ( !v9 )
    {
      v12 = 5;
      goto LABEL_6;
    }
    v12 = *(unsigned __int8 *)(v9 + 88);
  }
  else
  {
    v9 = 0LL;
    v12 = 1;
    v10 = v29;
  }
  if ( v12 == 3 )
  {
    v24 = -1073741638;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC00000BA, 1220177LL);
    LOBYTE(a4) = 1;
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741638, a4, 0);
    if ( !NtfsStatusDebugFlags )
      return v24;
    v25 = 1220178LL;
    goto LABEL_57;
  }
LABEL_6:
  if ( *(_BYTE *)(a2 + 64) || v12 != 2 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 1220183LL);
    LOBYTE(a4) = 1;
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741811, a4, 0);
    if ( !NtfsStatusDebugFlags )
      return 3221225485LL;
    v26 = 1220184LL;
    goto LABEL_79;
  }
  if ( v9 && (*(_DWORD *)(v9 + 4) & 0x2000) != 0 )
  {
    v24 = -1073741401;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC00001A7, 1220193LL);
    LOBYTE(a4) = 1;
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741401, a4, 0);
    if ( !NtfsStatusDebugFlags )
      return v24;
    v25 = 1220194LL;
    goto LABEL_57;
  }
  v13 = *(_DWORD **)(a2 + 24);
  if ( *(_DWORD *)(v6 + 16) < 4u )
  {
    v24 = -1073741789;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000023, 1220202LL);
    LOBYTE(a4) = 1;
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741789, a4, 0);
    if ( !NtfsStatusDebugFlags )
      return v24;
    v25 = 1220203LL;
LABEL_57:
    NtfsStatusTraceAndDebugInternal(0LL, v24, v25);
    return v24;
  }
  if ( (*v13 & 3) == 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 1220209LL);
    LOBYTE(a4) = 1;
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741811, a4, 0);
    if ( !NtfsStatusDebugFlags )
      return 3221225485LL;
    v26 = 1220210LL;
LABEL_79:
    NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, v26);
    return 3221225485LL;
  }
  if ( *(_QWORD *)(v10 + 104) )
  {
    v14 = 0LL;
    if ( *(_WORD *)v10 == 1794 )
    {
      v14 = v10;
    }
    else if ( *(_QWORD *)(v10 + 16) )
    {
      v14 = *(_QWORD *)(v10 + 168);
    }
    ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v14 + 104), 1u);
    v27 = 1;
  }
  NtfsAcquireExclusiveScbEx(a1, v8, 0);
  if ( !v27 && *(_QWORD *)(v10 + 104) )
  {
    NtfsReleaseFcb(a1, *(_QWORD *)(v8 + 168), v15);
    NtfsAcquirePagingResourceExclusive(v20, v10, 1u);
    v27 = 1;
    NtfsAcquireExclusiveScbEx(a1, v8, 0);
  }
  v16 = *(_DWORD *)(v8 + 496);
  if ( (v16 & 0x10000) != 0 )
    v17 = -1073741202;
  else
    v17 = (v16 & 0x1000000) != 0 ? 0xC0000008 : 0;
  v28 = v17;
  if ( v17 < 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, v17, 1220257LL);
    goto LABEL_35;
  }
  v18 = *(_DWORD *)(v8 + 200);
  if ( (*v13 & 1) == 0 )
  {
    if ( v18 )
    {
      v19 = v18 - 1;
      goto LABEL_23;
    }
    if ( !NtfsStatusDebugFlags )
      goto LABEL_34;
    v21 = 1220277LL;
    goto LABEL_33;
  }
  if ( v18 == -1 )
  {
    if ( !NtfsStatusDebugFlags )
      goto LABEL_34;
    v21 = 1220265LL;
LABEL_33:
    NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, v21);
LABEL_34:
    v28 = -1073741811;
LABEL_35:
    v10 = v29;
    goto LABEL_40;
  }
  v19 = v18 + 1;
LABEL_23:
  *(_DWORD *)(v8 + 200) = v19;
LABEL_40:
  NtfsReleaseFcb(a1, *(_QWORD *)(v8 + 168), v15);
  if ( v27 )
  {
    if ( *(_WORD *)v10 != 1794 )
      v10 = *(_QWORD *)(v10 + 168);
    ExReleaseResourceLite(*(PERESOURCE *)(v10 + 104));
  }
  if ( NtfsStatusDebugFlags && v28 )
    NtfsStatusTraceAndDebugInternal(a1, v28, 1220300LL);
  LOBYTE(v22) = 1;
  NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, v28, v22, (v28 & 0x80000000) == 0);
  if ( NtfsStatusDebugFlags )
  {
    if ( v28 )
      NtfsStatusTraceAndDebugInternal(0LL, v28, 1220301LL);
  }
  return v28;
}
