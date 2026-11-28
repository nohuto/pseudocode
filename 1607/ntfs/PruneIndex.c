/*
 * XREFs of PruneIndex @ 0x1C00A2F20
 * Callers:
 *     DeleteFromIndex @ 0x1C00A59B8 (DeleteFromIndex.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00024C8 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0040DC8 (NtfsAttachRepairInfoPriv.c)
 *     FindMoveableIndexRoot @ 0x1C00B3CBC (FindMoveableIndexRoot.c)
 *     NtfsPinMappedData @ 0x1C00EB150 (NtfsPinMappedData.c)
 *     NtfsWriteLog @ 0x1C00ED4B0 (NtfsWriteLog.c)
 *     DeleteIndexBuffer @ 0x1C010F334 (DeleteIndexBuffer.c)
 *     NtfsCreateIndex @ 0x1C0114954 (NtfsCreateIndex.c)
 *     NtfsAttachCorruption_IndexAttribute @ 0x1C0182DC8 (NtfsAttachCorruption_IndexAttribute.c)
 *     NtfsAttachRepairInfo_IndexOffset @ 0x1C0183FF0 (NtfsAttachRepairInfo_IndexOffset.c)
 */

char __fastcall PruneIndex(__int64 a1, __int64 a2, _QWORD *a3, __int64 a4)
{
  __int64 v4; // r15
  __int64 v9; // r12
  __int64 v10; // r13
  __int64 v11; // rax
  __int64 MoveableIndexRoot; // rax
  unsigned int *v13; // rdx
  __int64 v14; // r13
  __int64 v15; // r8
  unsigned __int64 v16; // rsi
  __int64 v17; // rdx
  __int64 v18; // r8
  char v19; // cl
  __int64 v20; // rdx
  __int64 v21; // r8
  char v22; // cl
  __int64 v23; // rax
  int v25; // [rsp+48h] [rbp-50h]
  __int64 v26; // [rsp+A8h] [rbp+10h]

  v4 = a3[38];
  v9 = 0LL;
  v10 = *(_QWORD *)(v4 + 8);
  v11 = *(_QWORD *)(a2 + 176);
  *(_QWORD *)a4 = 0LL;
  v26 = v11;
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
      if ( v4 == a3[12] )
      {
        MoveableIndexRoot = FindMoveableIndexRoot(a1);
        v9 = MoveableIndexRoot;
      }
      v13 = *(unsigned int **)(v4 + 16);
      v14 = *(_QWORD *)(v4 + 8);
      a3[38] = v4;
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
            1320046,
            0,
            *(_QWORD *)(a2 + 168) + 8LL,
            *(_QWORD *)(a2 + 168),
            *(_DWORD *)(a2 + 240),
            *(_WORD *)(a2 + 248) >> 1,
            *(void **)(a2 + 256));
          NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x1270014246ELL);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 1320046LL);
          NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 1320046LL);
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
              1320057,
              0,
              *(_QWORD *)(a2 + 168) + 8LL,
              *(_QWORD *)(a2 + 168),
              *(_DWORD *)(a2 + 240),
              *(_WORD *)(a2 + 248) >> 1,
              *(void **)(a2 + 256));
            NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x12800142479LL);
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 1320057LL);
            NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 1320057LL);
          }
          if ( !*(_WORD *)(v16 + 8) )
          {
            NtfsAttachRepairInfo_IndexOffset(a1, 0, a2, (__int64)a3, v4, 0LL, v16);
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 1320069LL);
            NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 1320069LL);
          }
        }
        while ( (*(_BYTE *)(v16 + 12) & 2) == 0 );
        if ( v4 == a3[12] )
        {
          if ( !*(_DWORD *)(*(_QWORD *)(a2 + 272) + 4LL) )
            NtfsWriteLog(a1, a2, 0, 0, 0LL, 0, 0, 0LL, 0, 0LL, 0, 0, *(_DWORD *)(a2 + 672));
          if ( a3[6] )
          {
            v19 = *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(a2 + 168) + 88LL) + 484LL);
            v18 = *(unsigned int *)(a3[4] + 16LL);
          }
          else
          {
            v17 = *(_QWORD *)(a2 + 168);
            v18 = *(unsigned int *)(v17 + 8);
            v19 = *(_BYTE *)(*(_QWORD *)(v17 + 88) + 484LL);
          }
          NtfsPinMappedData(
            a1,
            *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 168) + 88LL) + 48LL),
            v18 << v19,
            *(unsigned int *)(*(_QWORD *)(*(_QWORD *)(a2 + 168) + 88LL) + 352LL),
            a3 + 2);
          v14 = a3[1];
          if ( a3[6] )
          {
            v22 = *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(a2 + 168) + 88LL) + 484LL);
            v21 = *(unsigned int *)(a3[4] + 16LL);
          }
          else
          {
            v20 = *(_QWORD *)(a2 + 168);
            v21 = *(unsigned int *)(v20 + 8);
            v22 = *(_BYTE *)(*(_QWORD *)(v20 + 88) + 484LL);
          }
          v23 = NtfsWriteLog(
                  a1,
                  *(_QWORD *)(v26 + 48),
                  a3[2],
                  17,
                  *(unsigned __int16 *)(*(_QWORD *)a4 + 8LL) + *(_QWORD *)a4 - 8LL,
                  8,
                  17,
                  v16 + *(unsigned __int16 *)(v16 + 8) - 8LL,
                  8,
                  v21 << v22,
                  (unsigned __int16)v9 - (unsigned __int16)v14,
                  (unsigned __int16)v16 - (unsigned __int16)v9,
                  *(_DWORD *)(v26 + 352));
        }
        else
        {
          NtfsPinMappedData(a1, a2, *(_QWORD *)(v14 + 16) << *(_BYTE *)(a2 + 677), *(unsigned int *)(a2 + 672), v4);
          v23 = NtfsWriteLog(
                  a1,
                  a2,
                  *(_QWORD *)v4,
                  18,
                  *(unsigned __int16 *)(*(_QWORD *)a4 + 8LL) + *(_QWORD *)a4 - 8LL,
                  8,
                  18,
                  v16 + *(unsigned __int16 *)(v16 + 8) - 8LL,
                  8,
                  *(_QWORD *)(v14 + 16) << *(_BYTE *)(a2 + 677),
                  0,
                  (unsigned __int16)v16 - (unsigned __int16)v14,
                  *(_DWORD *)(a2 + 672));
        }
        *(_QWORD *)(v14 + 8) = v23;
        MoveableIndexRoot = *(_QWORD *)(*(unsigned __int16 *)(*(_QWORD *)a4 + 8LL) + *(_QWORD *)a4 - 8LL);
        *(_QWORD *)(*(unsigned __int16 *)(v16 + 8) + v16 - 8) = MoveableIndexRoot;
        break;
      }
      if ( v4 == a3[12] )
      {
        if ( !*(_DWORD *)(*(_QWORD *)(a2 + 272) + 4LL) )
          NtfsWriteLog(a1, a2, 0, 0, 0LL, 0, 0, 0LL, 0, 0LL, 0, 0, *(_DWORD *)(a2 + 672));
        LOBYTE(v25) = 1;
        NtfsCreateIndex(
          a1,
          *(_QWORD *)(a2 + 168),
          *(_DWORD *)(a2 + 672),
          *(_BYTE *)(a2 + 676),
          a3,
          *(_WORD *)(a2 + 444),
          0,
          v25);
        a3[40] = *a3;
        MoveableIndexRoot = a3[12];
        *(_QWORD *)(MoveableIndexRoot + 24) = 0LL;
        *(_QWORD *)a4 = 0LL;
        break;
      }
      LOBYTE(MoveableIndexRoot) = *(_BYTE *)(MoveableIndexRoot + 12);
    }
    while ( (MoveableIndexRoot & 2) != 0 );
    if ( *(_QWORD *)a4 && !v9 )
      LOBYTE(MoveableIndexRoot) = FindMoveableIndexRoot(a1);
  }
  return MoveableIndexRoot;
}
