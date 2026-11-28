/*
 * XREFs of NtfsGetCompression @ 0x1C014980C
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00C60E0 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsDecodeFileObject @ 0x1C0006170 (NtfsDecodeFileObject.c)
 *     NtfsAcquireSharedFcb @ 0x1C000CA60 (NtfsAcquireSharedFcb.c)
 *     NtfsReleaseFcb @ 0x1C000CF30 (NtfsReleaseFcb.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000D780 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsUpdateIndexScbFromAttribute @ 0x1C00B3790 (NtfsUpdateIndexScbFromAttribute.c)
 */

__int64 __fastcall NtfsGetCompression(__int64 a1, _IRP *a2)
{
  __int64 v4; // rbx
  _WORD *v5; // r15
  __int64 v6; // rbx
  int v7; // eax
  __int16 v8; // ax
  __int64 v10; // rcx
  unsigned __int32 v11; // ebx
  __int64 v12; // r8
  unsigned __int32 v13; // r15d
  _BYTE v14[72]; // [rsp+40h] [rbp-48h] BYREF
  __int64 v15; // [rsp+98h] [rbp+10h] BYREF
  __int64 v16; // [rsp+A0h] [rbp+18h] BYREF
  __int64 v17; // [rsp+A8h] [rbp+20h] BYREF

  v4 = *((_QWORD *)a2 + 23);
  v5 = (_WORD *)*((_QWORD *)a2 + 3);
  if ( !v5 )
  {
    v10 = *((_QWORD *)a2 + 1);
    if ( !v10 )
    {
      v11 = -1073741592;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC00000E8, 1193628LL);
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741592, 1u, 0);
      if ( !NtfsStatusDebugFlags )
        return v11;
      v12 = 1193629LL;
      goto LABEL_46;
    }
    if ( (*(_BYTE *)(v10 + 10) & 5) != 0 )
      v5 = *(_WORD **)(v10 + 24);
    else
      v5 = MmMapLockedPagesSpecifyCache((PMDL)v10, 0, MmCached, 0LL, 0, 0x40000010u);
    if ( !v5 )
    {
      v11 = -1073741670;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC000009A, 1193622LL);
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741670, 1u, 0);
      if ( !NtfsStatusDebugFlags )
        return v11;
      v12 = 1193623LL;
      goto LABEL_46;
    }
  }
  if ( *(_DWORD *)(v4 + 8) < 2u )
  {
    v11 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 1193639LL);
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, 1u, 0);
    if ( !NtfsStatusDebugFlags )
      return v11;
    v12 = 1193640LL;
    goto LABEL_46;
  }
  *v5 = 0;
  if ( (unsigned int)NtfsDecodeFileObject(a1, *(_QWORD *)(v4 + 48), (__int64)v14, &v17, (__int64)&v15, (__int64)&v16, 1)
     - 2 > 1 )
  {
    v11 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 1193654LL);
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, 1u, 0);
    if ( !NtfsStatusDebugFlags )
      return v11;
    v12 = 1193656LL;
    goto LABEL_46;
  }
  if ( v16 && (*(_DWORD *)(v16 + 4) & 0x2000) != 0 )
  {
    v11 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 1193667LL);
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, 1u, 0);
    if ( !NtfsStatusDebugFlags )
      return v11;
    v12 = 1193668LL;
LABEL_46:
    NtfsStatusTraceAndDebugInternal(0LL, v11, v12);
    return v11;
  }
  v6 = v15;
  NtfsAcquireSharedFcb(a1, *(_QWORD *)(v15 + 168), v15, 0);
  v7 = *(_DWORD *)(v6 + 496);
  if ( (v7 & 0x10000) != 0 )
  {
    v13 = -1073741202;
  }
  else
  {
    if ( (v7 & 0x1000000) == 0 )
    {
      if ( *(_DWORD *)(v6 + 240) == 160 && !*(_DWORD *)(v6 + 672) )
        NtfsUpdateIndexScbFromAttribute(a1, v6, 0LL, 0);
      v8 = (unsigned __int8)*(_WORD *)(v6 + 444);
      *v5 = v8;
      if ( v8 )
        *v5 = v8 + 1;
      *((_QWORD *)a2 + 7) = 2LL;
      NtfsReleaseFcb(a1, *(_QWORD *)(v6 + 168));
      NtfsExtendedCompleteRequestInternal(a1, a2, 0, 1u, 1);
      return 0LL;
    }
    v13 = -1073741816;
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, v13, 1193679LL);
  NtfsReleaseFcb(a1, *(_QWORD *)(v6 + 168));
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(a1, v13, 1193681LL);
  NtfsExtendedCompleteRequestInternal(a1, a2, v13, 1u, 0);
  return v13;
}
