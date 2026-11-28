/*
 * XREFs of NtfsGetCompression @ 0x1C0151910
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00B6EE4 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsDecodeFileObject @ 0x1C000817C (NtfsDecodeFileObject.c)
 *     NtfsAcquireSharedFcb @ 0x1C000B590 (NtfsAcquireSharedFcb.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000BF40 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseFcb @ 0x1C000C9D0 (NtfsReleaseFcb.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsUpdateIndexScbFromAttribute @ 0x1C00B9458 (NtfsUpdateIndexScbFromAttribute.c)
 */

__int64 __fastcall NtfsGetCompression(__int64 a1, _IRP *a2, __int64 a3, __int64 a4)
{
  __int64 v6; // rbx
  _WORD *v7; // r12
  __int64 v8; // r9
  __int64 v9; // r15
  int v10; // ecx
  int v11; // ecx
  unsigned int v12; // ebx
  __int16 v13; // ax
  __int64 v14; // r9
  __int64 v16; // rcx
  __int64 v17; // r8
  __int64 v18; // r9
  _BYTE v19[72]; // [rsp+40h] [rbp-48h] BYREF
  __int64 v20; // [rsp+98h] [rbp+10h] BYREF
  __int64 v21; // [rsp+A0h] [rbp+18h] BYREF
  __int64 v22; // [rsp+A8h] [rbp+20h] BYREF

  v6 = *((_QWORD *)a2 + 23);
  v7 = (_WORD *)*((_QWORD *)a2 + 3);
  if ( v7 )
    goto LABEL_2;
  v16 = *((_QWORD *)a2 + 1);
  if ( !v16 )
  {
    v12 = -1073741592;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225704LL, 1193737LL);
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741592, 1LL, 0);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return v12;
    v17 = 1193738LL;
LABEL_45:
    NtfsStatusTraceAndDebugInternal(0LL, v12, v17);
    return v12;
  }
  if ( (*(_BYTE *)(v16 + 10) & 5) != 0 )
    v7 = *(_WORD **)(v16 + 24);
  else
    v7 = MmMapLockedPagesSpecifyCache((PMDL)v16, 0, MmCached, 0LL, 0, 0x40000010u);
  if ( !v7 )
  {
    v12 = -1073741670;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225626LL, 1193731LL);
    LOBYTE(a4) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741670, a4, 0);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return v12;
    v17 = 1193732LL;
    goto LABEL_45;
  }
LABEL_2:
  if ( *(_DWORD *)(v6 + 8) < 2u )
  {
    v12 = -1073741811;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1193748LL);
    LOBYTE(a4) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, a4, 0);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return v12;
    v17 = 1193749LL;
    goto LABEL_45;
  }
  *v7 = 0;
  if ( (unsigned int)NtfsDecodeFileObject(a1, *(_QWORD *)(v6 + 48), (__int64)v19, &v22, (__int64)&v20, (__int64)&v21, 1)
     - 2 > 1 )
  {
    v12 = -1073741811;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1193763LL);
    LOBYTE(v8) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, v8, 0);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return v12;
    v17 = 1193765LL;
    goto LABEL_45;
  }
  if ( v21 && (*(_DWORD *)(v21 + 4) & 0x2000) != 0 )
  {
    v12 = -1073741811;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1193776LL);
    LOBYTE(v8) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, v8, 0);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return v12;
    v17 = 1193777LL;
    goto LABEL_45;
  }
  v9 = v20;
  NtfsAcquireSharedFcb(a1, *(_QWORD *)(v20 + 168), v20, 0);
  v10 = *(_DWORD *)(v9 + 496);
  if ( (v10 & 0x10000) != 0 )
  {
    v12 = -1073741202;
    goto LABEL_36;
  }
  v11 = v10 & 0x1000000;
  v12 = v11 != 0 ? 0xC0000008 : 0;
  if ( v11 )
  {
LABEL_36:
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, v12, 1193788LL);
    NtfsReleaseFcb(a1, *(_QWORD *)(v9 + 168));
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, v12, 1193790LL);
    LOBYTE(v18) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, v12, v18, (v12 & 0x80000000) == 0);
    return v12;
  }
  if ( *(_DWORD *)(v9 + 240) == 160 && !*(_DWORD *)(v9 + 680) )
    NtfsUpdateIndexScbFromAttribute(a1, v9, 0LL, 0);
  v13 = (unsigned __int8)*(_WORD *)(v9 + 444);
  *v7 = v13;
  if ( v13 )
    *v7 = v13 + 1;
  *((_QWORD *)a2 + 7) = 2LL;
  NtfsReleaseFcb(a1, *(_QWORD *)(v9 + 168));
  LOBYTE(v14) = 1;
  NtfsExtendedCompleteRequestInternal(a1, a2, 0, v14, 1);
  return 0LL;
}
