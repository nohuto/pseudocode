/*
 * XREFs of NtfsSetPurgeFailureMode @ 0x1C00E8068
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00C60E0 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00024C8 (NtfsRaiseStatusInternal.c)
 *     NtfsReleaseFcb @ 0x1C000CF30 (NtfsReleaseFcb.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000D780 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C0010AB8 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsReleasePagingResourcePriv @ 0x1C0017AB4 (NtfsReleasePagingResourcePriv.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C0017AD0 (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 */

__int64 __fastcall NtfsSetPurgeFailureMode(_QWORD *a1, __int64 a2)
{
  __int64 v4; // r8
  __int64 v5; // rcx
  __int64 v6; // rdi
  __int64 v7; // rcx
  __int64 v8; // rbx
  int v9; // edx
  int v10; // eax
  _DWORD *v11; // r15
  __int64 v12; // rcx
  int v13; // eax
  signed __int32 v14; // eax
  int v15; // eax
  int v16; // eax
  __int64 v17; // rcx
  __int64 v18; // r8
  unsigned __int32 v20; // ebx
  __int64 v21; // r8
  __int64 v22; // r8
  char v23; // [rsp+30h] [rbp-48h]
  unsigned __int32 v24; // [rsp+34h] [rbp-44h]
  __int64 v25; // [rsp+88h] [rbp+10h]

  v23 = 0;
  v4 = *(_QWORD *)(a2 + 184);
  v5 = *(_QWORD *)(v4 + 48);
  v6 = *(_QWORD *)(v5 + 24);
  if ( v6 )
  {
    v7 = *(_QWORD *)(v5 + 32);
    v8 = *(_QWORD *)(v6 + 168);
    v25 = v8;
    v9 = *(_DWORD *)(*(_QWORD *)(v6 + 176) + 4LL);
    if ( (v9 & 1) == 0 && (!v7 || *(_BYTE *)(v7 + 88) != 4 || (v9 & 2) == 0) )
      NtfsRaiseStatusInternal((__int64)a1, -1073741202, 0, 0, 0LL);
    if ( !v7 )
    {
      v10 = 5;
      goto LABEL_6;
    }
    v10 = *(unsigned __int8 *)(v7 + 88);
  }
  else
  {
    v7 = 0LL;
    v10 = 1;
    v8 = v25;
  }
  if ( v10 == 3 )
  {
    v20 = -1073741638;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC00000BA, 1219877LL);
    NtfsExtendedCompleteRequestInternal((__int64)a1, (_IRP *)a2, -1073741638, 1u, 0);
    if ( !NtfsStatusDebugFlags )
      return v20;
    v21 = 1219878LL;
    goto LABEL_57;
  }
LABEL_6:
  if ( *(_BYTE *)(a2 + 64) || v10 != 2 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC000000D, 1219883LL);
    NtfsExtendedCompleteRequestInternal((__int64)a1, (_IRP *)a2, -1073741811, 1u, 0);
    if ( !NtfsStatusDebugFlags )
      return 3221225485LL;
    v22 = 1219884LL;
    goto LABEL_79;
  }
  if ( v7 && (*(_DWORD *)(v7 + 4) & 0x2000) != 0 )
  {
    v20 = -1073741401;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC00001A7, 1219893LL);
    NtfsExtendedCompleteRequestInternal((__int64)a1, (_IRP *)a2, -1073741401, 1u, 0);
    if ( !NtfsStatusDebugFlags )
      return v20;
    v21 = 1219894LL;
    goto LABEL_57;
  }
  v11 = *(_DWORD **)(a2 + 24);
  if ( *(_DWORD *)(v4 + 16) < 4u )
  {
    v20 = -1073741789;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC0000023, 1219902LL);
    NtfsExtendedCompleteRequestInternal((__int64)a1, (_IRP *)a2, -1073741789, 1u, 0);
    if ( !NtfsStatusDebugFlags )
      return v20;
    v21 = 1219903LL;
LABEL_57:
    NtfsStatusTraceAndDebugInternal(0LL, v20, v21);
    return v20;
  }
  if ( (*v11 & 3) == 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC000000D, 1219909LL);
    NtfsExtendedCompleteRequestInternal((__int64)a1, (_IRP *)a2, -1073741811, 1u, 0);
    if ( !NtfsStatusDebugFlags )
      return 3221225485LL;
    v22 = 1219910LL;
LABEL_79:
    NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, v22);
    return 3221225485LL;
  }
  if ( *(_QWORD *)(v8 + 104) )
  {
    v12 = 0LL;
    if ( *(_WORD *)v8 == 1794 )
    {
      v12 = v8;
    }
    else if ( *(_QWORD *)(v8 + 16) )
    {
      v12 = *(_QWORD *)(v8 + 168);
    }
    ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v12 + 104), 1u);
    v23 = 1;
  }
  NtfsAcquireExclusiveScbEx(a1, v6, 0);
  if ( !v23 && *(_QWORD *)(v8 + 104) )
  {
    NtfsReleaseFcb((__int64)a1, *(_QWORD *)(v6 + 168));
    NtfsAcquirePagingResourceExclusive(v17, v8, 1u);
    v23 = 1;
    NtfsAcquireExclusiveScbEx(a1, v6, 0);
  }
  v13 = *(_DWORD *)(v6 + 496);
  if ( (v13 & 0x10000) != 0 )
    v14 = -1073741202;
  else
    v14 = (v13 & 0x1000000) != 0 ? 0xC0000008 : 0;
  v24 = v14;
  if ( v14 < 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, v14, 1219957LL);
    goto LABEL_35;
  }
  v15 = *(_DWORD *)(v6 + 200);
  if ( (*v11 & 1) != 0 )
  {
    if ( v15 != -1 )
    {
      v16 = v15 + 1;
      goto LABEL_23;
    }
    if ( !NtfsStatusDebugFlags )
      goto LABEL_34;
    v18 = 1219965LL;
    goto LABEL_33;
  }
  if ( !v15 )
  {
    if ( !NtfsStatusDebugFlags )
      goto LABEL_34;
    v18 = 1219977LL;
LABEL_33:
    NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, v18);
LABEL_34:
    v24 = -1073741811;
LABEL_35:
    v8 = v25;
    goto LABEL_40;
  }
  v16 = v15 - 1;
LABEL_23:
  *(_DWORD *)(v6 + 200) = v16;
LABEL_40:
  NtfsReleaseFcb((__int64)a1, *(_QWORD *)(v6 + 168));
  if ( v23 )
  {
    if ( *(_WORD *)v8 != 1794 )
      v8 = *(_QWORD *)(v8 + 168);
    ExReleaseResourceLite(*(PERESOURCE *)(v8 + 104));
  }
  if ( NtfsStatusDebugFlags && v24 )
    NtfsStatusTraceAndDebugInternal((__int64)a1, v24, 1220000LL);
  NtfsExtendedCompleteRequestInternal((__int64)a1, (_IRP *)a2, v24, 1u, (v24 & 0x80000000) == 0);
  if ( NtfsStatusDebugFlags )
  {
    if ( v24 )
      NtfsStatusTraceAndDebugInternal(0LL, v24, 1220001LL);
  }
  return v24;
}
