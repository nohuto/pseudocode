/*
 * XREFs of NtfsPrepareBuffers @ 0x1C00129B0
 * Callers:
 *     NtfsNonCachedIo @ 0x1C0011780 (NtfsNonCachedIo.c)
 *     NtfsReadFromPlex @ 0x1C01BF8D8 (NtfsReadFromPlex.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001B88 (NtfsRaiseStatusInternal.c)
 *     NtfsAcquireRange @ 0x1C0002250 (NtfsAcquireRange.c)
 *     NtfsPlanComplexIoRuns @ 0x1C00028AC (NtfsPlanComplexIoRuns.c)
 *     NtfsPrepareComplexBuffers @ 0x1C00042B4 (NtfsPrepareComplexBuffers.c)
 *     NtfsLockUserBuffer @ 0x1C0012C5C (NtfsLockUserBuffer.c)
 *     NtfsPrepareSimpleBuffers @ 0x1C00131C0 (NtfsPrepareSimpleBuffers.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 */

__int64 __fastcall NtfsPrepareBuffers(
        __int64 a1,
        _IRP *Irp,
        __int64 a3,
        __int64 a4,
        unsigned int a5,
        int a6,
        unsigned int *a7,
        __int64 a8)
{
  unsigned int v9; // r15d
  char v13; // al
  __int64 v14; // rcx
  unsigned int v15; // ebx
  unsigned int v16; // ebx
  __int64 v18; // r15
  int v19; // ebx
  char v20; // al
  __int64 v21; // r9
  __int64 v22; // rdx
  char v23; // al
  IO_PRIORITY_HINT IoPriorityHint; // eax
  int v25; // r10d
  size_t Size; // [rsp+20h] [rbp-48h]
  size_t Sizea; // [rsp+20h] [rbp-48h]
  __int64 v28; // [rsp+88h] [rbp+20h]

  v28 = a4;
  v9 = 0;
  *a7 = 0;
  v13 = *(_BYTE *)(a1 + 24);
  v14 = *((_QWORD *)Irp + 23);
  if ( v13 == 3 || v13 == 13 && !*(_BYTE *)(a1 + 25) && *(_DWORD *)(v14 + 24) == 606494 )
    v9 = 1;
  NtfsLockUserBuffer(a1, Irp, v9, *(unsigned int *)(v14 + 8));
  if ( !*(_BYTE *)(a8 + 104) || (v22 = a8 + 112, (*(_DWORD *)(a8 + 112) & 3) != 0) )
  {
    v15 = a5;
  }
  else
  {
    if ( (*(_DWORD *)(a1 + 8) & 1) != 0
      || (*(_DWORD *)(*(_QWORD *)(*((_QWORD *)Irp + 23) + 48LL) + 80LL) & 2) == 0
      && (*((_DWORD *)Irp + 4) & 1) != 0
      && (IoPriorityHint = IoGetIoPriorityHint(Irp), v22 = a8 + 112, IoPriorityHint < IoPriorityNormal) )
    {
      v23 = 20;
    }
    else
    {
      v23 = 16;
    }
    v15 = a5;
    NtfsAcquireRange(a1, a3, a4, a5, v23, v22);
  }
  if ( (a6 & 4) == 0 && *(_DWORD *)(a3 + 436) && (*(_BYTE *)(a3 + 444) || *(_BYTE *)(a8 + 108))
    || (LODWORD(Size) = v15, v16 = NtfsPrepareSimpleBuffers(a1, (int)Irp, a3, v28, Size, a6, (__int64)a7, a8), v16 == -1) )
  {
    if ( (*(_DWORD *)(a1 + 8) & 1) == 0 )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225688LL, 793391LL);
      NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 793391LL);
    }
    if ( v9 || *(_BYTE *)(a8 + 108) )
      goto LABEL_19;
    LODWORD(v18) = v28;
    v19 = a5;
    v20 = NtfsPrepareComplexBuffers(a1, (__int64)Irp, a3, v28, a5, a6, a8);
    v21 = *(_QWORD *)(a8 + 16);
    if ( *(_OWORD *)(a8 + 16) != __PAIR128__(v28 + (unsigned __int64)a5, v28) )
    {
      v18 = *(_QWORD *)(a8 + 16);
      v28 = v18;
      v25 = *(_DWORD *)(*(_QWORD *)(a3 + 176) + 4808LL);
      if ( *(_QWORD *)(a8 + 24) - v21 > 0x100000000LL - (unsigned int)(2 * v25) )
        v19 = -2 * v25;
      else
        v19 = *(_DWORD *)(a8 + 24) - v21;
      a5 = v19;
    }
    *(_BYTE *)(a8 + 108) = v20;
    if ( v20 )
    {
LABEL_19:
      v16 = NtfsPlanComplexIoRuns(a1, (__int64)Irp, a3, v28, a5, a6, a7, a8);
    }
    else
    {
      _InterlockedIncrement(&NtfsDevioSparseRedo);
      LODWORD(Sizea) = v19;
      v16 = NtfsPrepareSimpleBuffers(a1, (int)Irp, a3, v18, Sizea, a6, (__int64)a7, a8);
    }
  }
  if ( !v16 && !*a7 && !*(_DWORD *)(a8 + 68) && (**(_DWORD **)(a1 + 168) & 0x4000) == 0 )
  {
    if ( *((int *)Irp + 6) <= 0 )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225626LL, 793552LL);
      NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 793552LL);
    }
    if ( *((int *)Irp + 12) >= 0 )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225626LL, 793546LL);
      *((_DWORD *)Irp + 12) = -1073741670;
    }
  }
  return v16;
}
