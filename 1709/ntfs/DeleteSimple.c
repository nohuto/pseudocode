/*
 * XREFs of DeleteSimple @ 0x1C00FA10C
 * Callers:
 *     DeleteFromIndex @ 0x1C00FA370 (DeleteFromIndex.c)
 * Callees:
 *     memmove @ 0x1C002EB40 (memmove.c)
 *     FindMoveableIndexRoot @ 0x1C00B98CC (FindMoveableIndexRoot.c)
 *     NtfsPinMappedData @ 0x1C00F77B4 (NtfsPinMappedData.c)
 *     NtfsRestartDeleteSimpleRoot @ 0x1C00FD29C (NtfsRestartDeleteSimpleRoot.c)
 *     NtfsWriteLog @ 0x1C0102060 (NtfsWriteLog.c)
 */

void *__fastcall DeleteSimple(__int64 a1, __int64 a2, unsigned __int16 *a3, __int64 a4)
{
  __int64 v4; // r15
  __int64 v9; // rdi
  __int64 v10; // rbx
  void *result; // rax
  __int64 MoveableIndexRoot; // rax
  __int64 v13; // r13
  __int64 v14; // r15
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // r8
  __int64 v18; // rdx
  __int64 v19; // r8
  char v20; // cl
  int v21; // [rsp+20h] [rbp-78h]
  __int64 v22; // [rsp+A8h] [rbp+10h]

  v4 = *(_QWORD *)(a4 + 304);
  v22 = *(_QWORD *)(a2 + 176);
  if ( v4 == *(_QWORD *)(a4 + 96) )
  {
    MoveableIndexRoot = FindMoveableIndexRoot(a1, a2, (_QWORD *)a4);
    v13 = *(_QWORD *)(a4 + 8);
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
      NtfsWriteLog(a1, a2, 0, 0, 0LL, 0, 0, 0LL, 0, 0LL, 0, 0, *(_DWORD *)(a2 + 680));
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
    *(_QWORD *)(v13 + 8) = NtfsWriteLog(
                             a1,
                             *(_QWORD *)(v22 + 48),
                             *(_QWORD *)(a4 + 16),
                             13,
                             0LL,
                             0,
                             12,
                             (__int64)a3,
                             a3[4],
                             v19 << v20,
                             (unsigned __int16)v14 - (unsigned __int16)v13,
                             (unsigned __int16)a3 - (unsigned __int16)v14,
                             *(_DWORD *)(v22 + 352));
    LOBYTE(v21) = 0;
    return (void *)NtfsRestartDeleteSimpleRoot(a1, a3, v13, v14, v21);
  }
  else
  {
    v9 = *(_QWORD *)(v4 + 8);
    NtfsPinMappedData(
      a1,
      a2,
      (LARGE_INTEGER)(*(_QWORD *)(v9 + 16) << *(_BYTE *)(a2 + 685)),
      *(_DWORD *)(a2 + 680),
      (PVOID *)v4);
    *(_QWORD *)(v9 + 8) = NtfsWriteLog(
                            a1,
                            a2,
                            *(_QWORD *)v4,
                            15,
                            0LL,
                            0,
                            14,
                            (__int64)a3,
                            a3[4],
                            *(_QWORD *)(v9 + 16) << *(_BYTE *)(a2 + 685),
                            0,
                            (unsigned __int16)a3 - (unsigned __int16)v9,
                            *(_DWORD *)(a2 + 680));
    v10 = a3[4];
    v9 += 24LL;
    result = memmove(a3, (char *)a3 + v10, v9 + *(unsigned int *)(v9 + 4) - ((_QWORD)a3 + v10));
    *(_DWORD *)(v9 + 4) -= v10;
  }
  return result;
}
