/*
 * XREFs of NtfsGetRetrievalPointerBase @ 0x1C0197034
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00C60E0 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000D780 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquireSharedVcb @ 0x1C00ABADC (NtfsAcquireSharedVcb.c)
 */

__int64 __fastcall NtfsGetRetrievalPointerBase(__int64 a1, _IRP *a2)
{
  __int64 v4; // rax
  unsigned int v5; // edx
  _QWORD *v6; // r14
  __int64 v7; // rax
  __int64 v8; // rbx
  __int64 v9; // rbx
  __int64 v10; // rax
  int v11; // ecx
  unsigned __int32 v12; // ebx
  __int64 v13; // r8
  unsigned __int32 v15; // [rsp+68h] [rbp+10h]
  __int64 v16; // [rsp+70h] [rbp+18h]

  v4 = *((_QWORD *)a2 + 23);
  v5 = *(_DWORD *)(v4 + 8);
  v6 = (_QWORD *)*((_QWORD *)a2 + 3);
  v7 = *(_QWORD *)(v4 + 48);
  v8 = *(_QWORD *)(v7 + 24);
  if ( v8 )
  {
    v9 = *(_QWORD *)(v8 + 176);
    v16 = v9;
    v10 = *(_QWORD *)(v7 + 32);
    if ( !v10 )
    {
LABEL_6:
      v12 = -1073741811;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 1196998LL);
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, 1u, 0);
      if ( !NtfsStatusDebugFlags )
        return v12;
      v13 = 1196999LL;
LABEL_10:
      NtfsStatusTraceAndDebugInternal(0LL, v12, v13);
      return v12;
    }
    v11 = *(unsigned __int8 *)(v10 + 88);
  }
  else
  {
    v10 = 0LL;
    v11 = 1;
    v9 = v16;
  }
  if ( v11 != 4 )
    goto LABEL_6;
  if ( v5 < 8 )
  {
    v12 = -1073741789;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000023, 1197004LL);
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741789, 1u, 0);
    if ( !NtfsStatusDebugFlags )
      return v12;
    v13 = 1197005LL;
    goto LABEL_10;
  }
  if ( (*(_WORD *)(v10 + 104) & 0x200) == 0 )
  {
    v12 = -1073741790;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000022, 1197010LL);
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741790, 1u, 0);
    if ( !NtfsStatusDebugFlags )
      return v12;
    v13 = 1197011LL;
    goto LABEL_10;
  }
  NtfsAcquireSharedVcb(a1, (struct _ERESOURCE *)v9, 1);
  if ( (*(_DWORD *)(v9 + 4) & 1) != 0 )
  {
    *v6 = 0LL;
    *((_QWORD *)a2 + 7) = 8LL;
    v15 = 0;
  }
  else
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 1197025LL);
    v15 = -1073741202;
    v9 = v16;
  }
  ExReleaseResourceLite((PERESOURCE)(v9 + 2184));
  if ( NtfsStatusDebugFlags && v15 )
    NtfsStatusTraceAndDebugInternal(a1, v15, 1197044LL);
  NtfsExtendedCompleteRequestInternal(a1, a2, v15, 1u, (v15 & 0x80000000) == 0);
  if ( NtfsStatusDebugFlags && v15 )
    NtfsStatusTraceAndDebugInternal(0LL, v15, 1197046LL);
  return v15;
}
