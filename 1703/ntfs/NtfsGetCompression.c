/*
 * XREFs of NtfsGetCompression @ 0x1C011D3F0
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00B3694 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsDecodeFileObject @ 0x1C0005124 (NtfsDecodeFileObject.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C0009D00 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseFcb @ 0x1C000AEC0 (NtfsReleaseFcb.c)
 *     NtfsAcquireSharedFcb @ 0x1C000B5C0 (NtfsAcquireSharedFcb.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsUpdateIndexScbFromAttribute @ 0x1C00B5AD8 (NtfsUpdateIndexScbFromAttribute.c)
 */

__int64 __fastcall NtfsGetCompression(__int64 a1, _IRP *a2, __int64 a3, __int64 a4)
{
  __int64 v6; // rbx
  _WORD *v7; // r12
  __int64 v8; // r9
  __int64 v9; // r15
  __int64 v10; // r8
  int v11; // eax
  int v12; // eax
  unsigned int v13; // ebx
  __int16 v14; // ax
  __int64 v15; // r9
  __int64 v17; // rcx
  __int64 v18; // r8
  __int64 v19; // r9
  _BYTE v20[72]; // [rsp+40h] [rbp-48h] BYREF
  __int64 v21; // [rsp+98h] [rbp+10h] BYREF
  __int64 v22; // [rsp+A0h] [rbp+18h] BYREF
  __int64 v23; // [rsp+A8h] [rbp+20h] BYREF

  v6 = *((_QWORD *)a2 + 23);
  v7 = (_WORD *)*((_QWORD *)a2 + 3);
  if ( v7 )
    goto LABEL_2;
  v17 = *((_QWORD *)a2 + 1);
  if ( !v17 )
  {
    v13 = -1073741592;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC00000E8, 1193659LL);
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741592, 1LL, 0);
    if ( !NtfsStatusDebugFlags )
      return v13;
    v18 = 1193660LL;
LABEL_45:
    NtfsStatusTraceAndDebugInternal(0LL, v13, v18);
    return v13;
  }
  if ( (*(_BYTE *)(v17 + 10) & 5) != 0 )
    v7 = *(_WORD **)(v17 + 24);
  else
    v7 = MmMapLockedPagesSpecifyCache((PMDL)v17, 0, MmCached, 0LL, 0, 0x40000010u);
  if ( !v7 )
  {
    v13 = -1073741670;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000009A, 1193653LL);
    LOBYTE(a4) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741670, a4, 0);
    if ( !NtfsStatusDebugFlags )
      return v13;
    v18 = 1193654LL;
    goto LABEL_45;
  }
LABEL_2:
  if ( *(_DWORD *)(v6 + 8) < 2u )
  {
    v13 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 1193670LL);
    LOBYTE(a4) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, a4, 0);
    if ( !NtfsStatusDebugFlags )
      return v13;
    v18 = 1193671LL;
    goto LABEL_45;
  }
  *v7 = 0;
  if ( (unsigned int)NtfsDecodeFileObject(a1, *(_QWORD *)(v6 + 48), (__int64)v20, &v23, (__int64)&v21, (__int64)&v22, 1)
     - 2 > 1 )
  {
    v13 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 1193685LL);
    LOBYTE(v8) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, v8, 0);
    if ( !NtfsStatusDebugFlags )
      return v13;
    v18 = 1193687LL;
    goto LABEL_45;
  }
  if ( v22 && (*(_DWORD *)(v22 + 4) & 0x2000) != 0 )
  {
    v13 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 1193698LL);
    LOBYTE(v8) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, v8, 0);
    if ( !NtfsStatusDebugFlags )
      return v13;
    v18 = 1193699LL;
    goto LABEL_45;
  }
  v9 = v21;
  NtfsAcquireSharedFcb(a1, *(_QWORD *)(v21 + 168), v21, 0);
  v11 = *(_DWORD *)(v9 + 496);
  if ( (v11 & 0x10000) != 0 )
  {
    v13 = -1073741202;
    goto LABEL_36;
  }
  v12 = -(v11 & 0x1000000);
  v13 = v12 != 0 ? 0xC0000008 : 0;
  if ( v12 )
  {
LABEL_36:
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, v13, 1193710LL);
    NtfsReleaseFcb(a1, *(_QWORD *)(v9 + 168), v10);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, v13, 1193712LL);
    LOBYTE(v19) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, v13, v19, (v13 & 0x80000000) == 0);
    return v13;
  }
  if ( *(_DWORD *)(v9 + 240) == 160 && !*(_DWORD *)(v9 + 672) )
    NtfsUpdateIndexScbFromAttribute(a1, v9, 0LL, 0);
  v14 = (unsigned __int8)*(_WORD *)(v9 + 444);
  *v7 = v14;
  if ( v14 )
    *v7 = v14 + 1;
  *((_QWORD *)a2 + 7) = 2LL;
  NtfsReleaseFcb(a1, *(_QWORD *)(v9 + 168), v10);
  LOBYTE(v15) = 1;
  NtfsExtendedCompleteRequestInternal(a1, a2, 0, v15, 1);
  return 0LL;
}
