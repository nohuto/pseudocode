/*
 * XREFs of NtfsPrepareBuffers @ 0x1C000F094
 * Callers:
 *     NtfsNonCachedIo @ 0x1C000DF60 (NtfsNonCachedIo.c)
 *     NtfsReadFromPlex @ 0x1C01ABD64 (NtfsReadFromPlex.c)
 * Callees:
 *     NtfsLockUserBuffer @ 0x1C000F324 (NtfsLockUserBuffer.c)
 *     NtfsPrepareSimpleBuffers @ 0x1C000F880 (NtfsPrepareSimpleBuffers.c)
 *     NtfsPlanComplexIoRuns @ 0x1C001AA90 (NtfsPlanComplexIoRuns.c)
 *     NtfsPrepareComplexBuffers @ 0x1C001B260 (NtfsPrepareComplexBuffers.c)
 *     NtfsAcquireRange @ 0x1C001D000 (NtfsAcquireRange.c)
 *     NtfsRaiseStatusInternal @ 0x1C0020E08 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 */

__int64 __fastcall NtfsPrepareBuffers(
        __int64 a1,
        _IRP *Irp,
        __int64 a3,
        unsigned __int64 a4,
        unsigned int a5,
        int a6,
        _DWORD *a7,
        __int64 a8)
{
  char v12; // al
  __int64 v13; // rcx
  BOOL v14; // ebp
  int v15; // r14d
  unsigned int v16; // ebp
  char v18; // al
  __int64 v19; // r10
  char v20; // r8
  unsigned int v21; // eax
  bool v22; // al
  int v23; // r9d
  BOOL v24; // [rsp+70h] [rbp+8h]

  *a7 = 0;
  v12 = *(_BYTE *)(a1 + 24);
  v13 = *((_QWORD *)Irp + 23);
  v14 = v12 == 3 || v12 == 13 && !*(_BYTE *)(a1 + 25) && *(_DWORD *)(v13 + 24) == 606494;
  v24 = v14;
  NtfsLockUserBuffer(a1, Irp, v14, *(unsigned int *)(v13 + 8));
  v15 = a5;
  if ( *(_BYTE *)(a8 + 104) && (*(_DWORD *)(a8 + 112) & 3) == 0 )
  {
    v22 = (*(_DWORD *)(a1 + 8) & 1) != 0
       || (*(_DWORD *)(*(_QWORD *)(*((_QWORD *)Irp + 23) + 48LL) + 80LL) & 2) == 0
       && (*((_DWORD *)Irp + 4) & 1) != 0
       && IoGetIoPriorityHint(Irp) < IoPriorityNormal;
    NtfsAcquireRange(a1, a3, a4, a5, v22 ? 20 : 16, a8 + 112);
  }
  if ( (a6 & 4) != 0 || !*(_DWORD *)(a3 + 436) || !*(_BYTE *)(a3 + 444) && !*(_BYTE *)(a8 + 108) )
  {
    v16 = NtfsPrepareSimpleBuffers(a1, (_DWORD)Irp, a3, a4, a5, a6, (__int64)a7, a8);
    if ( v16 != -1 )
      goto LABEL_7;
    v14 = v24;
  }
  if ( (*(_DWORD *)(a1 + 8) & 1) == 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225688LL, 793227LL);
    NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 793227LL);
    __debugbreak();
  }
  if ( v14 || *(_BYTE *)(a8 + 108) )
  {
    v20 = 1;
  }
  else
  {
    v18 = NtfsPrepareComplexBuffers(a1, a5, a6, a8);
    v19 = *(_QWORD *)(a8 + 16);
    v20 = v18;
    if ( *(_OWORD *)(a8 + 16) != __PAIR128__(a5 + a4, a4) )
    {
      a4 = *(_QWORD *)(a8 + 16);
      v23 = *(_DWORD *)(*(_QWORD *)(a3 + 176) + 4808LL);
      if ( *(_QWORD *)(a8 + 24) - v19 > 0x100000000LL - (unsigned int)(2 * v23) )
        v15 = -2 * v23;
      else
        v15 = *(_DWORD *)(a8 + 24) - v19;
    }
    *(_BYTE *)(a8 + 108) = v18;
  }
  if ( v20 )
  {
    v21 = NtfsPlanComplexIoRuns(a1, (_DWORD)Irp, a3, a4, v15, a6, (__int64)a7, a8);
  }
  else
  {
    _InterlockedIncrement(&NtfsDevioSparseRedo);
    v21 = NtfsPrepareSimpleBuffers(a1, (_DWORD)Irp, a3, a4, v15, a6, (__int64)a7, a8);
  }
  v16 = v21;
LABEL_7:
  if ( !v16 && !*a7 && !*(_DWORD *)(a8 + 68) && (**(_DWORD **)(a1 + 168) & 0x4000) == 0 )
  {
    if ( *((int *)Irp + 6) <= 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225626LL, 793388LL);
      NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 793388LL);
      __debugbreak();
    }
    if ( *((int *)Irp + 12) >= 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225626LL, 793382LL);
      *((_DWORD *)Irp + 12) = -1073741670;
    }
  }
  return v16;
}
