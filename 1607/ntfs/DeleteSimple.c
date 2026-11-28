/*
 * XREFs of DeleteSimple @ 0x1C00A5EC0
 * Callers:
 *     DeleteFromIndex @ 0x1C00A59B8 (DeleteFromIndex.c)
 * Callees:
 *     NtfsRestartDeleteSimpleAllocation @ 0x1C00A6108 (NtfsRestartDeleteSimpleAllocation.c)
 *     FindMoveableIndexRoot @ 0x1C00B3CBC (FindMoveableIndexRoot.c)
 *     NtfsPinMappedData @ 0x1C00EB150 (NtfsPinMappedData.c)
 *     NtfsWriteLog @ 0x1C00ED4B0 (NtfsWriteLog.c)
 *     NtfsRestartDeleteSimpleRoot @ 0x1C010D418 (NtfsRestartDeleteSimpleRoot.c)
 */

__int64 __fastcall DeleteSimple(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  _QWORD *v4; // r15
  __int64 v9; // rbx
  __int64 MoveableIndexRoot; // rax
  __int64 v12; // r13
  __int64 v13; // r15
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // r8
  __int64 v17; // rdx
  __int64 v18; // r8
  char v19; // cl
  int v20; // [rsp+20h] [rbp-78h]
  __int64 v21; // [rsp+A8h] [rbp+10h]

  v4 = (_QWORD *)a4[38];
  v21 = *(_QWORD *)(a2 + 176);
  if ( v4 == (_QWORD *)a4[12] )
  {
    MoveableIndexRoot = FindMoveableIndexRoot(a1);
    v12 = a4[1];
    v13 = MoveableIndexRoot;
    if ( a4[6] )
    {
      v15 = *(_QWORD *)(*(_QWORD *)(a2 + 168) + 88LL);
      v16 = *(unsigned int *)(a4[4] + 16LL);
    }
    else
    {
      v14 = *(_QWORD *)(a2 + 168);
      v15 = *(_QWORD *)(v14 + 88);
      v16 = *(unsigned int *)(v14 + 8);
    }
    NtfsPinMappedData(
      a1,
      *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 168) + 88LL) + 48LL),
      v16 << *(_BYTE *)(v15 + 484),
      *(unsigned int *)(*(_QWORD *)(*(_QWORD *)(a2 + 168) + 88LL) + 352LL),
      a4 + 2);
    if ( !*(_DWORD *)(*(_QWORD *)(a2 + 272) + 4LL) )
      NtfsWriteLog(a1, a2, 0, 0, 0LL, 0, 0, 0LL, 0, 0LL, 0, 0, *(_DWORD *)(a2 + 672));
    if ( a4[6] )
    {
      v19 = *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(a2 + 168) + 88LL) + 484LL);
      v18 = *(unsigned int *)(a4[4] + 16LL);
    }
    else
    {
      v17 = *(_QWORD *)(a2 + 168);
      v18 = *(unsigned int *)(v17 + 8);
      v19 = *(_BYTE *)(*(_QWORD *)(v17 + 88) + 484LL);
    }
    *(_QWORD *)(v12 + 8) = NtfsWriteLog(
                             a1,
                             *(_QWORD *)(v21 + 48),
                             a4[2],
                             13,
                             0LL,
                             0,
                             12,
                             a3,
                             *(unsigned __int16 *)(a3 + 8),
                             v18 << v19,
                             (unsigned __int16)v13 - (unsigned __int16)v12,
                             (unsigned __int16)a3 - (unsigned __int16)v13,
                             *(_DWORD *)(v21 + 352));
    LOBYTE(v20) = 0;
    return NtfsRestartDeleteSimpleRoot(a1, a3, v12, v13, v20);
  }
  else
  {
    v9 = v4[1];
    NtfsPinMappedData(a1, a2, *(_QWORD *)(v9 + 16) << *(_BYTE *)(a2 + 677), *(unsigned int *)(a2 + 672), v4);
    *(_QWORD *)(v9 + 8) = NtfsWriteLog(
                            a1,
                            a2,
                            *v4,
                            15,
                            0LL,
                            0,
                            14,
                            a3,
                            *(unsigned __int16 *)(a3 + 8),
                            *(_QWORD *)(v9 + 16) << *(_BYTE *)(a2 + 677),
                            0,
                            (unsigned __int16)a3 - (unsigned __int16)v9,
                            *(_DWORD *)(a2 + 672));
    return NtfsRestartDeleteSimpleAllocation(a3);
  }
}
