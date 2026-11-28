/*
 * XREFs of NtfsGetRetrievalPointerBase @ 0x1C01C88A4
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00B6EE4 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsDecodeFileObject @ 0x1C000817C (NtfsDecodeFileObject.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000BF40 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquireSharedVcb @ 0x1C00B5874 (NtfsAcquireSharedVcb.c)
 */

__int64 __fastcall NtfsGetRetrievalPointerBase(__int64 a1, _IRP *a2)
{
  __int64 v4; // rdx
  unsigned int v5; // edi
  _QWORD *v6; // r14
  __int64 v7; // r9
  unsigned int v8; // edi
  __int64 v9; // r8
  __int64 v11; // rdi
  __int64 v12; // r9
  __int64 v13; // [rsp+48h] [rbp-30h] BYREF
  _QWORD v14[5]; // [rsp+50h] [rbp-28h] BYREF
  unsigned int v15; // [rsp+88h] [rbp+10h]
  __int64 v16; // [rsp+90h] [rbp+18h] BYREF
  __int64 v17; // [rsp+98h] [rbp+20h] BYREF

  v4 = *((_QWORD *)a2 + 23);
  v5 = *(_DWORD *)(v4 + 8);
  v6 = (_QWORD *)*((_QWORD *)a2 + 3);
  if ( (unsigned int)NtfsDecodeFileObject(a1, *(_QWORD *)(v4 + 48), (__int64)&v16, v14, (__int64)&v13, (__int64)&v17, 0) != 4 )
  {
    v8 = -1073741811;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1197117LL);
    LOBYTE(v7) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, v7, 0);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return v8;
    v9 = 1197118LL;
LABEL_6:
    NtfsStatusTraceAndDebugInternal(0LL, v8, v9);
    return v8;
  }
  if ( v5 < 8 )
  {
    v8 = -1073741789;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225507LL, 1197123LL);
    LOBYTE(v7) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741789, v7, 0);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return v8;
    v9 = 1197124LL;
    goto LABEL_6;
  }
  if ( (*(_WORD *)(v17 + 104) & 0x200) == 0 )
  {
    v8 = -1073741790;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225506LL, 1197129LL);
    LOBYTE(v7) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741790, v7, 0);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return v8;
    v9 = 1197130LL;
    goto LABEL_6;
  }
  v11 = v16;
  NtfsAcquireSharedVcb(a1, v16, 1);
  if ( (*(_DWORD *)(v11 + 4) & 1) != 0 )
  {
    *v6 = 0LL;
    *((_QWORD *)a2 + 7) = 8LL;
    v15 = 0;
  }
  else
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221226094LL, 1197144LL);
    v15 = -1073741202;
    v11 = v16;
  }
  ExReleaseResourceLite((PERESOURCE)(v11 + 2232));
  if ( (_BYTE)NtfsStatusDebugFlags && v15 )
    NtfsStatusTraceAndDebugInternal(a1, v15, 1197163LL);
  LOBYTE(v12) = 1;
  NtfsExtendedCompleteRequestInternal(a1, a2, v15, v12, (v15 & 0x80000000) == 0);
  if ( (_BYTE)NtfsStatusDebugFlags && v15 )
    NtfsStatusTraceAndDebugInternal(0LL, v15, 1197165LL);
  return v15;
}
