/*
 * XREFs of NtfsGetRetrievalPointerBase @ 0x1C019C55C
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00D7D54 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000D340 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquireSharedVcb @ 0x1C00A71D4 (NtfsAcquireSharedVcb.c)
 */

__int64 __fastcall NtfsGetRetrievalPointerBase(__int64 a1, _QWORD *a2, __int64 a3, __int64 a4)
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
  int v15; // r8d
  __int64 v17; // r9
  NTSTATUS v18; // [rsp+68h] [rbp+10h]
  __int64 v19; // [rsp+70h] [rbp+18h]

  v6 = a2[23];
  v7 = *(_DWORD *)(v6 + 8);
  v8 = (_QWORD *)a2[3];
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
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, -1073741811, 1196336);
      LOBYTE(a4) = 1;
      NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741811, a4, 0);
      if ( !(_BYTE)NtfsStatusDebugFlags )
        return v14;
      v15 = 1196337;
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
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073741789, 1196342);
    LOBYTE(a4) = 1;
    NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741789, a4, 0);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return v14;
    v15 = 1196343;
    goto LABEL_10;
  }
  if ( (*(_WORD *)(v12 + 104) & 0x200) == 0 )
  {
    v14 = -1073741790;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073741790, 1196348);
    LOBYTE(a4) = 1;
    NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741790, a4, 0);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return v14;
    v15 = 1196349;
    goto LABEL_10;
  }
  NtfsAcquireSharedVcb(a1, v11, 1);
  if ( (*(_DWORD *)(v11 + 4) & 1) != 0 )
  {
    *v8 = 0LL;
    a2[7] = 8LL;
    v18 = 0;
  }
  else
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, -1073741202, 1196363);
    v18 = -1073741202;
    v11 = v19;
  }
  ExReleaseResourceLite((PERESOURCE)(v11 + 2176));
  if ( (_BYTE)NtfsStatusDebugFlags && v18 )
    NtfsStatusTraceAndDebugInternal(a1, v18, 1196382);
  LOBYTE(v17) = 1;
  NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, v18, v17, v18 >= 0);
  if ( (_BYTE)NtfsStatusDebugFlags && v18 )
    NtfsStatusTraceAndDebugInternal(0LL, v18, 1196384);
  return (unsigned int)v18;
}
