/*
 * XREFs of NtfsSetValidDataLengthInfo @ 0x1C0151A80
 * Callers:
 *     NtfsCommonSetInformation @ 0x1C00F2F90 (NtfsCommonSetInformation.c)
 * Callees:
 *     NtfsSnapshotScb @ 0x1C000AC2C (NtfsSnapshotScb.c)
 *     NtfsUpdateScbFromFileObject @ 0x1C000D530 (NtfsUpdateScbFromFileObject.c)
 *     NtfsSetBothCacheSizes @ 0x1C0017FE0 (NtfsSetBothCacheSizes.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsWriteFileSizes @ 0x1C00C1D10 (NtfsWriteFileSizes.c)
 *     NtfsFlushAndPurgeScb @ 0x1C0111C88 (NtfsFlushAndPurgeScb.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C01129B0 (NtfsPostUsnChangeWithOverrideOption.c)
 */

__int64 __fastcall NtfsSetValidDataLengthInfo(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // r14
  __int64 v7; // rax
  __int64 v8; // rdi
  __int64 v9; // rax
  __int64 v10; // r15
  int v11; // edx
  char v12; // al
  unsigned int v14; // ebx
  __int64 v15; // r8
  signed __int64 v16; // rcx
  bool v17; // zf
  signed __int64 v18; // rsi

  v4 = *(_QWORD *)(a2 + 184);
  if ( (*(_WORD *)(a4 + 104) & 0x200) != 0
    || !*(_BYTE *)(a2 + 64) && *(_BYTE *)(v4 + 1) == 4
    || *(__int16 *)(a3 + 444) < 0 && ((*(_DWORD *)(a3 + 184) & 8) != 0 || !*(_QWORD *)(a3 + 456)) )
  {
    if ( *(_BYTE *)(a3 + 444) && *(_BYTE *)(v4 + 1) != 4 )
    {
      v14 = -1073741811;
      if ( !(_BYTE)NtfsStatusDebugFlags )
        return v14;
      v15 = 997131LL;
LABEL_34:
      NtfsStatusTraceAndDebugInternal(0LL, v14, v15);
      return v14;
    }
    if ( *(_QWORD *)(a1 + 360) || (v7 = *(_QWORD *)(a3 + 512)) != 0 && *(_QWORD *)(*(_QWORD *)(v7 + 64) + 24LL) )
    {
      v14 = -1073741637;
      if ( !(_BYTE)NtfsStatusDebugFlags )
        return v14;
      v15 = 997142LL;
      goto LABEL_34;
    }
    v8 = **(_QWORD **)(a2 + 24);
    v9 = *(_QWORD *)(a3 + 40);
    if ( v8 < v9 || v8 > *(_QWORD *)(a3 + 32) || v8 < 0 )
    {
      v14 = -1073741811;
      if ( !(_BYTE)NtfsStatusDebugFlags )
        return v14;
      v15 = 997156LL;
      goto LABEL_34;
    }
    if ( v8 == v9 )
      return 0LL;
    *(_DWORD *)(a1 + 232) = *(_DWORD *)(a4 + 100);
    if ( (*(_DWORD *)(a3 + 184) & 8) != 0 )
      return 0LL;
    NtfsSnapshotScb(a1, a3);
    NtfsFlushAndPurgeScb((_QWORD *)a1, a3);
    v10 = *(_QWORD *)(a3 + 40);
    if ( (*(_DWORD *)(a3 + 184) & 0x200) != 0 && (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 997198LL);
    v11 = *(_DWORD *)(a3 + 184);
    if ( (v11 & 0x20000) == 0 )
    {
LABEL_14:
      v12 = *(_BYTE *)(a3 + 444);
      *(_QWORD *)(a3 + 40) = v8;
      if ( v12 )
        *(_QWORD *)(a3 + 448) = v8;
      NtfsWriteFileSizes(a1, a3, 0LL, 1, 1, 1);
      NtfsUpdateScbFromFileObject(*(_QWORD *)(v4 + 48), a3, 0);
      NtfsSetBothCacheSizes(a1, *(_FILE_OBJECT **)(v4 + 48), (struct _CC_FILE_SIZES *)(a3 + 24), a3);
      _InterlockedAnd((volatile signed __int32 *)(a3 + 184), 0xFFFFFFFB);
      NtfsPostUsnChangeWithOverrideOption(a1, a3, 1u, 0, v10, v8 - v10, 0LL);
      return 0LL;
    }
    v16 = *(_QWORD *)(a3 + 448);
    if ( v16 >= v8 )
    {
      if ( *(_QWORD *)(a3 + 40) <= v8 )
        goto LABEL_14;
      if ( *(_QWORD *)(*(_QWORD *)(a3 + 272) + 16LL) && v8 != 0x7FFFFFFFFFFFFFFFLL )
      {
        v18 = (v8 + 4095) & 0xFFFFFFFFFFFFF000uLL;
        if ( v18 < v16 )
        {
          if ( (v11 & 0x200) != 0 && v16 != v18 && (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 997198LL);
          *(_QWORD *)(a3 + 448) = v18;
        }
        goto LABEL_14;
      }
      if ( (v11 & 0x200) == 0 )
      {
LABEL_51:
        *(_QWORD *)(a3 + 448) = v8;
        goto LABEL_14;
      }
      v17 = v16 == v8;
    }
    else
    {
      v17 = (*(_DWORD *)(a3 + 184) & 0x200) == 0;
    }
    if ( !v17 && (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 997198LL);
    goto LABEL_51;
  }
  v14 = -1073741727;
  if ( (_BYTE)NtfsStatusDebugFlags )
  {
    v15 = 997116LL;
    goto LABEL_34;
  }
  return v14;
}
