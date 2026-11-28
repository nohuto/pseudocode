/*
 * XREFs of NtfsSetPurgeFailureMode @ 0x1C00C0148
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00D7D54 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsReleasePagingResourcePriv @ 0x1C0005C44 (NtfsReleasePagingResourcePriv.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C0005DDC (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C000C394 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000D340 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseFcb @ 0x1C000E4D0 (NtfsReleaseFcb.c)
 *     NtfsRaiseStatusInternal @ 0x1C0017338 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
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
  int v15; // eax
  NTSTATUS v16; // eax
  int v17; // eax
  int v18; // eax
  __int64 v19; // rcx
  int v20; // r8d
  __int64 v21; // r9
  unsigned __int32 v23; // ebx
  int v24; // r8d
  int v25; // r8d
  char v26; // [rsp+30h] [rbp-48h]
  NTSTATUS v27; // [rsp+34h] [rbp-44h]
  __int64 v28; // [rsp+88h] [rbp+10h]

  v26 = 0;
  v6 = *(_QWORD *)(a2 + 184);
  v7 = *(_QWORD *)(v6 + 48);
  v8 = *(_QWORD *)(v7 + 24);
  if ( v8 )
  {
    v9 = *(_QWORD *)(v7 + 32);
    v10 = *(_QWORD *)(v8 + 168);
    v28 = v10;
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
    v10 = v28;
  }
  if ( v12 == 3 )
  {
    v23 = -1073741638;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073741638, 1219054);
    LOBYTE(a4) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741638, a4, 0);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return v23;
    v24 = 1219055;
    goto LABEL_57;
  }
LABEL_6:
  if ( *(_BYTE *)(a2 + 64) || v12 != 2 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073741811, 1219060);
    LOBYTE(a4) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, a4, 0);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return 3221225485LL;
    v25 = 1219061;
    goto LABEL_79;
  }
  if ( v9 && (*(_DWORD *)(v9 + 4) & 0x2000) != 0 )
  {
    v23 = -1073741401;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073741401, 1219070);
    LOBYTE(a4) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741401, a4, 0);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return v23;
    v24 = 1219071;
    goto LABEL_57;
  }
  v13 = *(_DWORD **)(a2 + 24);
  if ( *(_DWORD *)(v6 + 16) < 4u )
  {
    v23 = -1073741789;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073741789, 1219079);
    LOBYTE(a4) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741789, a4, 0);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return v23;
    v24 = 1219080;
LABEL_57:
    NtfsStatusTraceAndDebugInternal(0LL, v23, v24);
    return v23;
  }
  if ( (*v13 & 3) == 0 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073741811, 1219086);
    LOBYTE(a4) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, a4, 0);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return 3221225485LL;
    v25 = 1219087;
LABEL_79:
    NtfsStatusTraceAndDebugInternal(0LL, -1073741811, v25);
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
    v26 = 1;
  }
  NtfsAcquireExclusiveScbEx(a1, v8, 0);
  if ( !v26 && *(_QWORD *)(v10 + 104) )
  {
    NtfsReleaseFcb(a1, *(_QWORD *)(v8 + 168));
    NtfsAcquirePagingResourceExclusive(v19, v10, 1u);
    v26 = 1;
    NtfsAcquireExclusiveScbEx(a1, v8, 0);
  }
  v15 = *(_DWORD *)(v8 + 496);
  if ( (v15 & 0x10000) != 0 )
    v16 = -1073741202;
  else
    v16 = (v15 & 0x1000000) != 0 ? 0xC0000008 : 0;
  v27 = v16;
  if ( v16 < 0 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, v16, 1219134);
    goto LABEL_35;
  }
  v17 = *(_DWORD *)(v8 + 200);
  if ( (*v13 & 1) == 0 )
  {
    if ( v17 )
    {
      v18 = v17 - 1;
      goto LABEL_23;
    }
    if ( !(_BYTE)NtfsStatusDebugFlags )
      goto LABEL_34;
    v20 = 1219154;
    goto LABEL_33;
  }
  if ( v17 == -1 )
  {
    if ( !(_BYTE)NtfsStatusDebugFlags )
      goto LABEL_34;
    v20 = 1219142;
LABEL_33:
    NtfsStatusTraceAndDebugInternal(0LL, -1073741811, v20);
LABEL_34:
    v27 = -1073741811;
LABEL_35:
    v10 = v28;
    goto LABEL_40;
  }
  v18 = v17 + 1;
LABEL_23:
  *(_DWORD *)(v8 + 200) = v18;
LABEL_40:
  NtfsReleaseFcb(a1, *(_QWORD *)(v8 + 168));
  if ( v26 )
  {
    if ( *(_WORD *)v10 != 1794 )
      v10 = *(_QWORD *)(v10 + 168);
    ExReleaseResourceLite(*(PERESOURCE *)(v10 + 104));
  }
  if ( (_BYTE)NtfsStatusDebugFlags && v27 )
    NtfsStatusTraceAndDebugInternal(a1, v27, 1219177);
  LOBYTE(v21) = 1;
  NtfsExtendedCompleteRequestInternal(a1, a2, v27, v21, v27 >= 0);
  if ( (_BYTE)NtfsStatusDebugFlags )
  {
    if ( v27 )
      NtfsStatusTraceAndDebugInternal(0LL, v27, 1219178);
  }
  return (unsigned int)v27;
}
