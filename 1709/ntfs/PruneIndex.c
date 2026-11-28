/*
 * XREFs of PruneIndex @ 0x1C00FACA4
 * Callers:
 *     DeleteFromIndex @ 0x1C00FA370 (DeleteFromIndex.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001B88 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C00471D0 (NtfsAttachRepairInfoPriv.c)
 *     FindMoveableIndexRoot @ 0x1C00B98CC (FindMoveableIndexRoot.c)
 *     DeleteIndexBuffer @ 0x1C00E489C (DeleteIndexBuffer.c)
 *     NtfsCreateIndex @ 0x1C00EA3A0 (NtfsCreateIndex.c)
 *     NtfsPinMappedData @ 0x1C00F77B4 (NtfsPinMappedData.c)
 *     NtfsWriteLog @ 0x1C0102060 (NtfsWriteLog.c)
 *     NtfsAttachCorruption_IndexAttribute @ 0x1C01B51C0 (NtfsAttachCorruption_IndexAttribute.c)
 *     NtfsAttachRepairInfo_IndexOffset @ 0x1C01B63BC (NtfsAttachRepairInfo_IndexOffset.c)
 */

char __fastcall PruneIndex(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // r15
  __int64 v9; // r12
  __int64 v10; // r13
  __int64 v11; // rax
  __int64 MoveableIndexRoot; // rax
  __int64 v13; // rsi
  unsigned int *v14; // rdx
  __int64 v15; // r8
  __int64 v16; // rcx
  int v17; // esi
  unsigned __int64 v18; // rsi
  __int64 v19; // rdx
  __int64 v20; // r8
  char v21; // cl
  __int64 v22; // rdx
  __int64 v23; // r8
  char v24; // cl
  __int64 v25; // rax
  __int64 v27; // [rsp+A8h] [rbp+10h]

  v4 = *(_QWORD *)(a3 + 304);
  v9 = 0LL;
  v10 = *(_QWORD *)(v4 + 8);
  v11 = *(_QWORD *)(a2 + 176);
  *(_QWORD *)a4 = 0LL;
  v27 = v11;
  MoveableIndexRoot = *(unsigned int *)(v10 + 24);
  if ( (*(_BYTE *)(MoveableIndexRoot + v10 + 36) & 2) != 0 )
  {
    do
    {
      v13 = *(_QWORD *)(v10 + 16);
      if ( *(_QWORD *)v4 )
      {
        CcUnpinData(*(PVOID *)v4);
        *(_QWORD *)v4 = 0LL;
      }
      LOBYTE(MoveableIndexRoot) = DeleteIndexBuffer(a1, a2, v13);
      v4 -= 64LL;
      if ( v4 == *(_QWORD *)(a3 + 96) )
      {
        MoveableIndexRoot = FindMoveableIndexRoot(a1, a2, (_QWORD *)a3);
        v9 = MoveableIndexRoot;
      }
      v14 = *(unsigned int **)(v4 + 16);
      v10 = *(_QWORD *)(v4 + 8);
      *(_QWORD *)(a3 + 304) = v4;
      v15 = *(_QWORD *)(v4 + 24);
      *(_QWORD *)a4 = v15;
      if ( (*(_BYTE *)(v15 + 12) & 2) == 0 )
        break;
      v16 = *v14;
      if ( (unsigned int *)v15 != (unsigned int *)((char *)v14 + v16) )
      {
        v18 = (unsigned __int64)v14 + v16;
        if ( (unsigned int *)((char *)v14 + v16) < v14 || v18 + 16 > (unsigned __int64)v14 + v14[2] )
        {
          NtfsAttachCorruption_IndexAttribute(
            a1,
            2,
            1319936,
            0,
            *(_QWORD *)(a2 + 168) + 8LL,
            *(_QWORD *)(a2 + 168),
            *(_DWORD *)(a2 + 240),
            *(_WORD *)(a2 + 248) >> 1,
            *(void **)(a2 + 256));
          NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x12700142400LL);
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 1319936LL);
          NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 1319936LL);
        }
        do
        {
          *(_QWORD *)a4 = v18;
          v18 += *(unsigned __int16 *)(v18 + 8);
          if ( v18 < (unsigned __int64)v14 || v18 + 16 > (unsigned __int64)v14 + v14[2] )
          {
            NtfsAttachCorruption_IndexAttribute(
              a1,
              2,
              1319947,
              0,
              *(_QWORD *)(a2 + 168) + 8LL,
              *(_QWORD *)(a2 + 168),
              *(_DWORD *)(a2 + 240),
              *(_WORD *)(a2 + 248) >> 1,
              *(void **)(a2 + 256));
            NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x1280014240BLL);
            if ( (_BYTE)NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 1319947LL);
            NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 1319947LL);
          }
          if ( !*(_WORD *)(v18 + 8) )
          {
            NtfsAttachRepairInfo_IndexOffset(a1, 0, a2, a3, v4, 0LL, v18);
            if ( (_BYTE)NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 1319959LL);
            NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 1319959LL);
          }
        }
        while ( (*(_BYTE *)(v18 + 12) & 2) == 0 );
        if ( v4 == *(_QWORD *)(a3 + 96) )
        {
          if ( !*(_DWORD *)(*(_QWORD *)(a2 + 272) + 4LL) )
            NtfsWriteLog(a1, a2, 0, 0, 0LL, 0, 0, 0LL, 0, 0LL, 0, 0, *(_DWORD *)(a2 + 680));
          if ( *(_QWORD *)(a3 + 48) )
          {
            v21 = *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(a2 + 168) + 88LL) + 484LL);
            v20 = *(unsigned int *)(*(_QWORD *)(a3 + 32) + 16LL);
          }
          else
          {
            v19 = *(_QWORD *)(a2 + 168);
            v20 = *(unsigned int *)(v19 + 8);
            v21 = *(_BYTE *)(*(_QWORD *)(v19 + 88) + 484LL);
          }
          NtfsPinMappedData(
            a1,
            *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 168) + 88LL) + 48LL),
            (LARGE_INTEGER)(v20 << v21),
            *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 168) + 88LL) + 352LL),
            (PVOID *)(a3 + 16));
          v10 = *(_QWORD *)(a3 + 8);
          if ( *(_QWORD *)(a3 + 48) )
          {
            v24 = *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(a2 + 168) + 88LL) + 484LL);
            v23 = *(unsigned int *)(*(_QWORD *)(a3 + 32) + 16LL);
          }
          else
          {
            v22 = *(_QWORD *)(a2 + 168);
            v23 = *(unsigned int *)(v22 + 8);
            v24 = *(_BYTE *)(*(_QWORD *)(v22 + 88) + 484LL);
          }
          v25 = NtfsWriteLog(
                  a1,
                  *(_QWORD *)(v27 + 48),
                  *(_QWORD *)(a3 + 16),
                  17,
                  *(unsigned __int16 *)(*(_QWORD *)a4 + 8LL) + *(_QWORD *)a4 - 8LL,
                  8,
                  17,
                  v18 + *(unsigned __int16 *)(v18 + 8) - 8LL,
                  8,
                  v23 << v24,
                  (unsigned __int16)v9 - (unsigned __int16)v10,
                  (unsigned __int16)v18 - (unsigned __int16)v9,
                  *(_DWORD *)(v27 + 352));
        }
        else
        {
          NtfsPinMappedData(
            a1,
            a2,
            (LARGE_INTEGER)(*(_QWORD *)(v10 + 16) << *(_BYTE *)(a2 + 685)),
            *(_DWORD *)(a2 + 680),
            (PVOID *)v4);
          v25 = NtfsWriteLog(
                  a1,
                  a2,
                  *(_QWORD *)v4,
                  18,
                  *(unsigned __int16 *)(*(_QWORD *)a4 + 8LL) + *(_QWORD *)a4 - 8LL,
                  8,
                  18,
                  v18 + *(unsigned __int16 *)(v18 + 8) - 8LL,
                  8,
                  *(_QWORD *)(v10 + 16) << *(_BYTE *)(a2 + 685),
                  0,
                  (unsigned __int16)v18 - (unsigned __int16)v10,
                  *(_DWORD *)(a2 + 680));
        }
        *(_QWORD *)(v10 + 8) = v25;
        MoveableIndexRoot = *(_QWORD *)(*(unsigned __int16 *)(*(_QWORD *)a4 + 8LL) + *(_QWORD *)a4 - 8LL);
        *(_QWORD *)(*(unsigned __int16 *)(v18 + 8) + v18 - 8) = MoveableIndexRoot;
        break;
      }
      if ( v4 == *(_QWORD *)(a3 + 96) )
      {
        v17 = 0;
        if ( (*(_DWORD *)(a2 + 496) & 4) == 0 )
          v17 = *(_DWORD *)(a2 + 664);
        if ( !*(_DWORD *)(*(_QWORD *)(a2 + 272) + 4LL) )
          NtfsWriteLog(a1, a2, 0, 0, 0LL, 0, 0, 0LL, 0, 0LL, 0, 0, *(_DWORD *)(a2 + 680));
        NtfsCreateIndex(
          a1,
          *(_QWORD *)(a2 + 168),
          v17,
          *(_DWORD *)(a2 + 672),
          *(_DWORD *)(a2 + 680),
          *(_BYTE *)(a2 + 684),
          (_BYTE *)a3,
          *(_WORD *)(a2 + 444),
          0,
          1);
        *(_QWORD *)(a3 + 320) = *(_QWORD *)a3;
        MoveableIndexRoot = *(_QWORD *)(a3 + 96);
        *(_QWORD *)(MoveableIndexRoot + 24) = 0LL;
        *(_QWORD *)a4 = 0LL;
        break;
      }
      LOBYTE(MoveableIndexRoot) = *((_BYTE *)v14 + v16 + 12);
    }
    while ( (MoveableIndexRoot & 2) != 0 );
    if ( *(_QWORD *)a4 && !v9 )
      LOBYTE(MoveableIndexRoot) = FindMoveableIndexRoot(a1, a2, (_QWORD *)a3);
  }
  return MoveableIndexRoot;
}
