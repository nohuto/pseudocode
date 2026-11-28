/*
 * XREFs of PruneIndex @ 0x1C00F560C
 * Callers:
 *     DeleteFromIndex @ 0x1C00F4E88 (DeleteFromIndex.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0017338 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0040E98 (NtfsAttachRepairInfoPriv.c)
 *     NtfsPinMappedData @ 0x1C00B7424 (NtfsPinMappedData.c)
 *     FindMoveableIndexRoot @ 0x1C00CD7EC (FindMoveableIndexRoot.c)
 *     NtfsWriteLog @ 0x1C00D5480 (NtfsWriteLog.c)
 *     DeleteIndexBuffer @ 0x1C00F6058 (DeleteIndexBuffer.c)
 *     NtfsCreateIndex @ 0x1C00F6394 (NtfsCreateIndex.c)
 *     NtfsAttachCorruption_IndexAttribute @ 0x1C018B928 (NtfsAttachCorruption_IndexAttribute.c)
 *     NtfsAttachRepairInfo_IndexOffset @ 0x1C018CB34 (NtfsAttachRepairInfo_IndexOffset.c)
 */

char __fastcall PruneIndex(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // r15
  __int64 v9; // r12
  __int64 v10; // r13
  __int64 v11; // rax
  __int64 MoveableIndexRoot; // rax
  unsigned int *v13; // rdx
  LARGE_INTEGER *v14; // r13
  __int64 v15; // r8
  unsigned __int64 v16; // rsi
  __int64 v17; // rdx
  __int64 v18; // r8
  char v19; // cl
  __int64 v20; // rdx
  __int64 v21; // r8
  char v22; // cl
  LARGE_INTEGER v23; // rax
  __int64 v25; // [rsp+A8h] [rbp+10h]

  v4 = *(_QWORD *)(a3 + 304);
  v9 = 0LL;
  v10 = *(_QWORD *)(v4 + 8);
  v11 = *(_QWORD *)(a2 + 176);
  *(_QWORD *)a4 = 0LL;
  v25 = v11;
  MoveableIndexRoot = *(unsigned int *)(v10 + 24);
  if ( (*(_BYTE *)(MoveableIndexRoot + v10 + 36) & 2) != 0 )
  {
    do
    {
      if ( *(_QWORD *)v4 )
      {
        CcUnpinData(*(PVOID *)v4);
        *(_QWORD *)v4 = 0LL;
      }
      LOBYTE(MoveableIndexRoot) = DeleteIndexBuffer(a1);
      v4 -= 64LL;
      if ( v4 == *(_QWORD *)(a3 + 96) )
      {
        MoveableIndexRoot = FindMoveableIndexRoot(a1, a2, (_QWORD *)a3);
        v9 = MoveableIndexRoot;
      }
      v13 = *(unsigned int **)(v4 + 16);
      v14 = *(LARGE_INTEGER **)(v4 + 8);
      *(_QWORD *)(a3 + 304) = v4;
      v15 = *(_QWORD *)(v4 + 24);
      *(_QWORD *)a4 = v15;
      if ( (*(_BYTE *)(v15 + 12) & 2) == 0 )
        break;
      MoveableIndexRoot = (__int64)v13 + *v13;
      if ( v15 != MoveableIndexRoot )
      {
        v16 = (unsigned __int64)v13 + *v13;
        if ( v16 < (unsigned __int64)v13 || v16 + 16 > (unsigned __int64)v13 + v13[2] )
        {
          NtfsAttachCorruption_IndexAttribute(
            a1,
            2,
            1319939,
            0,
            *(_QWORD *)(a2 + 168) + 8LL,
            *(_QWORD *)(a2 + 168),
            *(_DWORD *)(a2 + 240),
            *(_WORD *)(a2 + 248) >> 1,
            *(void **)(a2 + 256));
          NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x12700142403LL);
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, -1073741566, 1319939);
          NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 1319939LL);
        }
        do
        {
          *(_QWORD *)a4 = v16;
          v16 += *(unsigned __int16 *)(v16 + 8);
          if ( v16 < (unsigned __int64)v13 || v16 + 16 > (unsigned __int64)v13 + v13[2] )
          {
            NtfsAttachCorruption_IndexAttribute(
              a1,
              2,
              1319950,
              0,
              *(_QWORD *)(a2 + 168) + 8LL,
              *(_QWORD *)(a2 + 168),
              *(_DWORD *)(a2 + 240),
              *(_WORD *)(a2 + 248) >> 1,
              *(void **)(a2 + 256));
            NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x1280014240ELL);
            if ( (_BYTE)NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, -1073741566, 1319950);
            NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 1319950LL);
          }
          if ( !*(_WORD *)(v16 + 8) )
          {
            NtfsAttachRepairInfo_IndexOffset(a1, 0, a2, a3, v4, 0LL, v16);
            if ( (_BYTE)NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, -1073741566, 1319962);
            NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 1319962LL);
          }
        }
        while ( (*(_BYTE *)(v16 + 12) & 2) == 0 );
        if ( v4 == *(_QWORD *)(a3 + 96) )
        {
          if ( !*(_DWORD *)(*(_QWORD *)(a2 + 272) + 4LL) )
            NtfsWriteLog(a1, a2, 0LL, 0, 0LL, 0, 0, 0LL, 0, 0LL, 0, 0, *(_DWORD *)(a2 + 672));
          if ( *(_QWORD *)(a3 + 48) )
          {
            v19 = *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(a2 + 168) + 88LL) + 476LL);
            v18 = *(unsigned int *)(*(_QWORD *)(a3 + 32) + 16LL);
          }
          else
          {
            v17 = *(_QWORD *)(a2 + 168);
            v18 = *(unsigned int *)(v17 + 8);
            v19 = *(_BYTE *)(*(_QWORD *)(v17 + 88) + 476LL);
          }
          NtfsPinMappedData(
            a1,
            *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 168) + 88LL) + 48LL),
            (LARGE_INTEGER)(v18 << v19),
            *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 168) + 88LL) + 344LL),
            (PVOID *)(a3 + 16));
          v14 = *(LARGE_INTEGER **)(a3 + 8);
          if ( *(_QWORD *)(a3 + 48) )
          {
            v22 = *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(a2 + 168) + 88LL) + 476LL);
            v21 = *(unsigned int *)(*(_QWORD *)(a3 + 32) + 16LL);
          }
          else
          {
            v20 = *(_QWORD *)(a2 + 168);
            v21 = *(unsigned int *)(v20 + 8);
            v22 = *(_BYTE *)(*(_QWORD *)(v20 + 88) + 476LL);
          }
          v23 = NtfsWriteLog(
                  a1,
                  *(_QWORD *)(v25 + 48),
                  *(void **)(a3 + 16),
                  17,
                  (__int64 *)(*(unsigned __int16 *)(*(_QWORD *)a4 + 8LL) + *(_QWORD *)a4 - 8LL),
                  8,
                  17,
                  (__int64 *)(v16 + *(unsigned __int16 *)(v16 + 8) - 8LL),
                  8,
                  v21 << v22,
                  (unsigned __int16)v9 - (unsigned __int16)v14,
                  (unsigned __int16)v16 - (unsigned __int16)v9,
                  *(_DWORD *)(v25 + 344));
        }
        else
        {
          NtfsPinMappedData(
            a1,
            a2,
            (LARGE_INTEGER)(v14[2].QuadPart << *(_BYTE *)(a2 + 677)),
            *(_DWORD *)(a2 + 672),
            (PVOID *)v4);
          v23 = NtfsWriteLog(
                  a1,
                  a2,
                  *(void **)v4,
                  18,
                  (__int64 *)(*(unsigned __int16 *)(*(_QWORD *)a4 + 8LL) + *(_QWORD *)a4 - 8LL),
                  8,
                  18,
                  (__int64 *)(v16 + *(unsigned __int16 *)(v16 + 8) - 8LL),
                  8,
                  v14[2].QuadPart << *(_BYTE *)(a2 + 677),
                  0,
                  (unsigned __int16)v16 - (unsigned __int16)v14,
                  *(_DWORD *)(a2 + 672));
        }
        v14[1] = v23;
        MoveableIndexRoot = *(_QWORD *)(*(unsigned __int16 *)(*(_QWORD *)a4 + 8LL) + *(_QWORD *)a4 - 8LL);
        *(_QWORD *)(*(unsigned __int16 *)(v16 + 8) + v16 - 8) = MoveableIndexRoot;
        break;
      }
      if ( v4 == *(_QWORD *)(a3 + 96) )
      {
        if ( !*(_DWORD *)(*(_QWORD *)(a2 + 272) + 4LL) )
          NtfsWriteLog(a1, a2, 0LL, 0, 0LL, 0, 0, 0LL, 0, 0LL, 0, 0, *(_DWORD *)(a2 + 672));
        NtfsCreateIndex(
          a1,
          *(_QWORD *)(a2 + 168),
          *(_DWORD *)(a2 + 672),
          *(_BYTE *)(a2 + 676),
          (void *)a3,
          *(_WORD *)(a2 + 444),
          0,
          1);
        *(_QWORD *)(a3 + 320) = *(_QWORD *)a3;
        MoveableIndexRoot = *(_QWORD *)(a3 + 96);
        *(_QWORD *)(MoveableIndexRoot + 24) = 0LL;
        *(_QWORD *)a4 = 0LL;
        break;
      }
      LOBYTE(MoveableIndexRoot) = *(_BYTE *)(MoveableIndexRoot + 12);
    }
    while ( (MoveableIndexRoot & 2) != 0 );
    if ( *(_QWORD *)a4 && !v9 )
      LOBYTE(MoveableIndexRoot) = FindMoveableIndexRoot(a1, a2, (_QWORD *)a3);
  }
  return MoveableIndexRoot;
}
