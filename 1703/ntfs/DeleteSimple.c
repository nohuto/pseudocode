/*
 * XREFs of DeleteSimple @ 0x1C00E0AA0
 * Callers:
 *     DeleteFromIndex @ 0x1C00E0CEC (DeleteFromIndex.c)
 * Callees:
 *     FindMoveableIndexRoot @ 0x1C00B5F50 (FindMoveableIndexRoot.c)
 *     NtfsWriteLog @ 0x1C00CF1B0 (NtfsWriteLog.c)
 *     NtfsPinMappedData @ 0x1C00DD87C (NtfsPinMappedData.c)
 *     NtfsRestartDeleteSimpleAllocation @ 0x1C00E2968 (NtfsRestartDeleteSimpleAllocation.c)
 *     NtfsRestartDeleteSimpleRoot @ 0x1C01123FC (NtfsRestartDeleteSimpleRoot.c)
 */

__int64 __fastcall DeleteSimple(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // r15
  LARGE_INTEGER *v9; // rbx
  __int64 v10; // r8
  __int16 MoveableIndexRoot; // ax
  LARGE_INTEGER *v13; // r13
  __int16 v14; // r15
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // r8
  __int64 v18; // rdx
  __int64 v19; // r8
  char v20; // cl
  __int64 v21; // [rsp+A8h] [rbp+10h]

  v4 = *(_QWORD *)(a4 + 304);
  v21 = *(_QWORD *)(a2 + 176);
  if ( v4 == *(_QWORD *)(a4 + 96) )
  {
    MoveableIndexRoot = FindMoveableIndexRoot(a1, a2, (_QWORD *)a4);
    v13 = *(LARGE_INTEGER **)(a4 + 8);
    v14 = MoveableIndexRoot;
    if ( *(_QWORD *)(a4 + 48) )
    {
      v16 = *(_QWORD *)(*(_QWORD *)(a2 + 168) + 88LL);
      v17 = *(unsigned int *)(*(_QWORD *)(a4 + 32) + 16LL);
    }
    else
    {
      v15 = *(_QWORD *)(a2 + 168);
      v16 = *(_QWORD *)(v15 + 88);
      v17 = *(unsigned int *)(v15 + 8);
    }
    NtfsPinMappedData(
      a1,
      *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 168) + 88LL) + 48LL),
      (LARGE_INTEGER)(v17 << *(_BYTE *)(v16 + 484)),
      *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 168) + 88LL) + 352LL),
      (PVOID *)(a4 + 16));
    if ( !*(_DWORD *)(*(_QWORD *)(a2 + 272) + 4LL) )
      NtfsWriteLog(a1, a2, 0LL, 0, 0LL, 0, 0, 0LL, 0, 0LL, 0, 0, *(_DWORD *)(a2 + 672));
    if ( *(_QWORD *)(a4 + 48) )
    {
      v20 = *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(a2 + 168) + 88LL) + 484LL);
      v19 = *(unsigned int *)(*(_QWORD *)(a4 + 32) + 16LL);
    }
    else
    {
      v18 = *(_QWORD *)(a2 + 168);
      v19 = *(unsigned int *)(v18 + 8);
      v20 = *(_BYTE *)(*(_QWORD *)(v18 + 88) + 484LL);
    }
    v13[1] = NtfsWriteLog(
               a1,
               *(_QWORD *)(v21 + 48),
               *(void **)(a4 + 16),
               13,
               0LL,
               0,
               12,
               (__int64 *)a3,
               *(unsigned __int16 *)(a3 + 8),
               v19 << v20,
               v14 - (unsigned __int16)v13,
               (unsigned __int16)a3 - v14,
               *(_DWORD *)(v21 + 352));
    return NtfsRestartDeleteSimpleRoot(a1, a3, v13);
  }
  else
  {
    v9 = *(LARGE_INTEGER **)(v4 + 8);
    NtfsPinMappedData(
      a1,
      a2,
      (LARGE_INTEGER)(v9[2].QuadPart << *(_BYTE *)(a2 + 677)),
      *(_DWORD *)(a2 + 672),
      (PVOID *)v4);
    v9[1] = NtfsWriteLog(
              a1,
              a2,
              *(void **)v4,
              15,
              0LL,
              0,
              14,
              (__int64 *)a3,
              *(unsigned __int16 *)(a3 + 8),
              v9[2].QuadPart << *(_BYTE *)(a2 + 677),
              0,
              (unsigned __int16)a3 - (unsigned __int16)v9,
              *(_DWORD *)(a2 + 672));
    return NtfsRestartDeleteSimpleAllocation(a3, v9, v10);
  }
}
