/*
 * XREFs of PruneIndex @ 0x1C00E29A4
 * Callers:
 *     DeleteFromIndex @ 0x1C00E0CEC (DeleteFromIndex.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0020E08 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0043800 (NtfsAttachRepairInfoPriv.c)
 *     DeleteIndexBuffer @ 0x1C00A82B0 (DeleteIndexBuffer.c)
 *     FindMoveableIndexRoot @ 0x1C00B5F50 (FindMoveableIndexRoot.c)
 *     NtfsWriteLog @ 0x1C00CF1B0 (NtfsWriteLog.c)
 *     NtfsPinMappedData @ 0x1C00DD87C (NtfsPinMappedData.c)
 *     NtfsCreateIndex @ 0x1C0115344 (NtfsCreateIndex.c)
 *     NtfsAttachCorruption_IndexAttribute @ 0x1C01A2640 (NtfsAttachCorruption_IndexAttribute.c)
 *     NtfsAttachRepairInfo_IndexOffset @ 0x1C01A383C (NtfsAttachRepairInfo_IndexOffset.c)
 */

char __fastcall PruneIndex(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // r15
  __int64 v9; // r12
  LARGE_INTEGER *v10; // r13
  __int64 v11; // rax
  __int64 LowPart; // rax
  __int64 QuadPart; // rsi
  unsigned int *v14; // rdx
  __int64 v15; // r8
  LARGE_INTEGER v16; // rax
  unsigned __int64 v17; // rsi
  __int64 v18; // rdx
  __int64 v19; // r8
  char v20; // cl
  __int64 v21; // rdx
  __int64 v22; // r8
  char v23; // cl
  int v25; // [rsp+48h] [rbp-50h]
  __int64 v26; // [rsp+A8h] [rbp+10h]

  v4 = *(_QWORD *)(a3 + 304);
  v9 = 0LL;
  v10 = *(LARGE_INTEGER **)(v4 + 8);
  v11 = *(_QWORD *)(a2 + 176);
  *(_QWORD *)a4 = 0LL;
  v26 = v11;
  LowPart = v10[3].LowPart;
  if ( (*((_BYTE *)&v10[4].QuadPart + LowPart + 4) & 2) != 0 )
  {
    do
    {
      QuadPart = v10[2].QuadPart;
      if ( *(_QWORD *)v4 )
      {
        CcUnpinData(*(PVOID *)v4);
        *(_QWORD *)v4 = 0LL;
      }
      LOBYTE(LowPart) = DeleteIndexBuffer(a1, a2, QuadPart);
      v4 -= 64LL;
      if ( v4 == *(_QWORD *)(a3 + 96) )
      {
        LowPart = FindMoveableIndexRoot(a1, a2, (_QWORD *)a3);
        v9 = LowPart;
      }
      v14 = *(unsigned int **)(v4 + 16);
      v10 = *(LARGE_INTEGER **)(v4 + 8);
      *(_QWORD *)(a3 + 304) = v4;
      v15 = *(_QWORD *)(v4 + 24);
      *(_QWORD *)a4 = v15;
      if ( (*(_BYTE *)(v15 + 12) & 2) == 0 )
        break;
      LowPart = (__int64)v14 + *v14;
      if ( v15 != LowPart )
      {
        v17 = (unsigned __int64)v14 + *v14;
        if ( v17 < (unsigned __int64)v14 || v17 + 16 > (unsigned __int64)v14 + v14[2] )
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
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 1319936LL);
          NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 1319936LL);
        }
        do
        {
          *(_QWORD *)a4 = v17;
          v17 += *(unsigned __int16 *)(v17 + 8);
          if ( v17 < (unsigned __int64)v14 || v17 + 16 > (unsigned __int64)v14 + v14[2] )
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
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 1319947LL);
            NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 1319947LL);
          }
          if ( !*(_WORD *)(v17 + 8) )
          {
            NtfsAttachRepairInfo_IndexOffset(a1, 0, a2, a3, v4, 0LL, v17);
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 1319959LL);
            NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 1319959LL);
          }
        }
        while ( (*(_BYTE *)(v17 + 12) & 2) == 0 );
        if ( v4 == *(_QWORD *)(a3 + 96) )
        {
          if ( !*(_DWORD *)(*(_QWORD *)(a2 + 272) + 4LL) )
            NtfsWriteLog(a1, a2, 0LL, 0, 0LL, 0, 0, 0LL, 0, 0LL, 0, 0, *(_DWORD *)(a2 + 672));
          if ( *(_QWORD *)(a3 + 48) )
          {
            v20 = *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(a2 + 168) + 88LL) + 484LL);
            v19 = *(unsigned int *)(*(_QWORD *)(a3 + 32) + 16LL);
          }
          else
          {
            v18 = *(_QWORD *)(a2 + 168);
            v19 = *(unsigned int *)(v18 + 8);
            v20 = *(_BYTE *)(*(_QWORD *)(v18 + 88) + 484LL);
          }
          NtfsPinMappedData(
            a1,
            *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 168) + 88LL) + 48LL),
            (LARGE_INTEGER)(v19 << v20),
            *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 168) + 88LL) + 352LL),
            (PVOID *)(a3 + 16));
          v10 = *(LARGE_INTEGER **)(a3 + 8);
          if ( *(_QWORD *)(a3 + 48) )
          {
            v23 = *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(a2 + 168) + 88LL) + 484LL);
            v22 = *(unsigned int *)(*(_QWORD *)(a3 + 32) + 16LL);
          }
          else
          {
            v21 = *(_QWORD *)(a2 + 168);
            v22 = *(unsigned int *)(v21 + 8);
            v23 = *(_BYTE *)(*(_QWORD *)(v21 + 88) + 484LL);
          }
          v16 = NtfsWriteLog(
                  a1,
                  *(_QWORD *)(v26 + 48),
                  *(void **)(a3 + 16),
                  17,
                  (__int64 *)(*(unsigned __int16 *)(*(_QWORD *)a4 + 8LL) + *(_QWORD *)a4 - 8LL),
                  8,
                  17,
                  (__int64 *)(v17 + *(unsigned __int16 *)(v17 + 8) - 8LL),
                  8,
                  v22 << v23,
                  (unsigned __int16)v9 - (unsigned __int16)v10,
                  (unsigned __int16)v17 - (unsigned __int16)v9,
                  *(_DWORD *)(v26 + 352));
        }
        else
        {
          NtfsPinMappedData(
            a1,
            a2,
            (LARGE_INTEGER)(v10[2].QuadPart << *(_BYTE *)(a2 + 677)),
            *(_DWORD *)(a2 + 672),
            (PVOID *)v4);
          v16 = NtfsWriteLog(
                  a1,
                  a2,
                  *(void **)v4,
                  18,
                  (__int64 *)(*(unsigned __int16 *)(*(_QWORD *)a4 + 8LL) + *(_QWORD *)a4 - 8LL),
                  8,
                  18,
                  (__int64 *)(v17 + *(unsigned __int16 *)(v17 + 8) - 8LL),
                  8,
                  v10[2].QuadPart << *(_BYTE *)(a2 + 677),
                  0,
                  (unsigned __int16)v17 - (unsigned __int16)v10,
                  *(_DWORD *)(a2 + 672));
        }
        v10[1] = v16;
        LowPart = *(_QWORD *)(*(unsigned __int16 *)(*(_QWORD *)a4 + 8LL) + *(_QWORD *)a4 - 8LL);
        *(_QWORD *)(*(unsigned __int16 *)(v17 + 8) + v17 - 8) = LowPart;
        break;
      }
      if ( v4 == *(_QWORD *)(a3 + 96) )
      {
        if ( !*(_DWORD *)(*(_QWORD *)(a2 + 272) + 4LL) )
          NtfsWriteLog(a1, a2, 0LL, 0, 0LL, 0, 0, 0LL, 0, 0LL, 0, 0, *(_DWORD *)(a2 + 672));
        LOBYTE(v25) = 1;
        NtfsCreateIndex(
          a1,
          *(_QWORD *)(a2 + 168),
          *(_DWORD *)(a2 + 672),
          *(_BYTE *)(a2 + 676),
          (void *)a3,
          *(_WORD *)(a2 + 444),
          0,
          v25);
        *(_QWORD *)(a3 + 320) = *(_QWORD *)a3;
        LowPart = *(_QWORD *)(a3 + 96);
        *(_QWORD *)(LowPart + 24) = 0LL;
        *(_QWORD *)a4 = 0LL;
        break;
      }
      LOBYTE(LowPart) = *(_BYTE *)(LowPart + 12);
    }
    while ( (LowPart & 2) != 0 );
    if ( *(_QWORD *)a4 && !v9 )
      LOBYTE(LowPart) = FindMoveableIndexRoot(a1, a2, (_QWORD *)a3);
  }
  return LowPart;
}
