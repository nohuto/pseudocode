/*
 * XREFs of NtfsGetRetrievalPointerBase @ 0x1C01B5D44
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00B3694 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x1C0009D00 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquireSharedVcb @ 0x1C00B13C8 (NtfsAcquireSharedVcb.c)
 */

__int64 __fastcall NtfsGetRetrievalPointerBase(__int64 a1, _IRP *a2, __int64 a3, __int64 a4)
{
  __int64 v6; // rax
  unsigned int v7; // edx
  _QWORD *v8; // r14
  __int64 v9; // rax
  __int64 v10; // rbx
  __int64 v11; // rbx
  __int64 v12; // rax
  int v13; // ecx
  unsigned __int32 v14; // ebx
  __int64 v15; // r8
  __int64 v17; // r9
  unsigned __int32 v18; // [rsp+68h] [rbp+10h]
  __int64 v19; // [rsp+70h] [rbp+18h]

  v6 = *((_QWORD *)a2 + 23);
  v7 = *(_DWORD *)(v6 + 8);
  v8 = (_QWORD *)*((_QWORD *)a2 + 3);
  v9 = *(_QWORD *)(v6 + 48);
  v10 = *(_QWORD *)(v9 + 24);
  if ( v10 )
  {
    v11 = *(_QWORD *)(v10 + 176);
    v19 = v11;
    v12 = *(_QWORD *)(v9 + 32);
    if ( !v12 )
    {
LABEL_6:
      v14 = -1073741811;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 1197035LL);
      LOBYTE(a4) = 1;
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, a4, 0);
      if ( !NtfsStatusDebugFlags )
        return v14;
      v15 = 1197036LL;
LABEL_10:
      NtfsStatusTraceAndDebugInternal(0LL, v14, v15);
      return v14;
    }
    v13 = *(unsigned __int8 *)(v12 + 88);
  }
  else
  {
    v12 = 0LL;
    v13 = 1;
    v11 = v19;
  }
  if ( v13 != 4 )
    goto LABEL_6;
  if ( v7 < 8 )
  {
    v14 = -1073741789;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000023, 1197041LL);
    LOBYTE(a4) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741789, a4, 0);
    if ( !NtfsStatusDebugFlags )
      return v14;
    v15 = 1197042LL;
    goto LABEL_10;
  }
  if ( (*(_WORD *)(v12 + 104) & 0x200) == 0 )
  {
    v14 = -1073741790;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000022, 1197047LL);
    LOBYTE(a4) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741790, a4, 0);
    if ( !NtfsStatusDebugFlags )
      return v14;
    v15 = 1197048LL;
    goto LABEL_10;
  }
  NtfsAcquireSharedVcb(a1, v11, 1);
  if ( (*(_DWORD *)(v11 + 4) & 1) != 0 )
  {
    *v8 = 0LL;
    *((_QWORD *)a2 + 7) = 8LL;
    v18 = 0;
  }
  else
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 1197062LL);
    v18 = -1073741202;
    v11 = v19;
  }
  ExReleaseResourceLite((PERESOURCE)(v11 + 2232));
  if ( NtfsStatusDebugFlags && v18 )
    NtfsStatusTraceAndDebugInternal(a1, v18, 1197081LL);
  LOBYTE(v17) = 1;
  NtfsExtendedCompleteRequestInternal(a1, a2, v18, v17, (v18 & 0x80000000) == 0);
  if ( NtfsStatusDebugFlags && v18 )
    NtfsStatusTraceAndDebugInternal(0LL, v18, 1197083LL);
  return v18;
}
