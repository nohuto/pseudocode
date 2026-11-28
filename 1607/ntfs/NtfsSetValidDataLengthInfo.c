/*
 * XREFs of NtfsSetValidDataLengthInfo @ 0x1C01020C8
 * Callers:
 *     NtfsCommonSetInformation @ 0x1C00A889C (NtfsCommonSetInformation.c)
 * Callees:
 *     NtfsSnapshotScb @ 0x1C0006D3C (NtfsSnapshotScb.c)
 *     NtfsUpdateScbFromFileObject @ 0x1C000EC50 (NtfsUpdateScbFromFileObject.c)
 *     NtfsSetBothCacheSizes @ 0x1C0010E8C (NtfsSetBothCacheSizes.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsWriteFileSizes @ 0x1C00ECD90 (NtfsWriteFileSizes.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C00EF654 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsFlushAndPurgeScb @ 0x1C01023B0 (NtfsFlushAndPurgeScb.c)
 */

__int64 __fastcall NtfsSetValidDataLengthInfo(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // r14
  unsigned __int32 v7; // ebx
  __int64 v8; // r8
  __int64 v9; // rax
  __int64 v10; // rdi
  __int64 v11; // rax
  __int64 v13; // r15
  int v14; // edx
  signed __int64 v15; // rcx
  bool v16; // zf
  signed __int64 v17; // rsi
  char v18; // al

  v4 = *(_QWORD *)(a2 + 184);
  if ( (*(_WORD *)(a4 + 104) & 0x200) == 0
    && (*(_BYTE *)(a2 + 64) || *(_BYTE *)(v4 + 1) != 4)
    && (*(__int16 *)(a3 + 444) >= 0 || (*(_DWORD *)(a3 + 184) & 8) == 0 && *(_QWORD *)(a3 + 456)) )
  {
    v7 = -1073741727;
    if ( NtfsStatusDebugFlags )
    {
      v8 = 996629LL;
LABEL_50:
      NtfsStatusTraceAndDebugInternal(0LL, v7, v8);
      return v7;
    }
    return v7;
  }
  if ( !*(_BYTE *)(a3 + 444) || *(_BYTE *)(v4 + 1) == 4 )
  {
    if ( *(_QWORD *)(a1 + 360) || (v9 = *(_QWORD *)(a3 + 512)) != 0 && *(_QWORD *)(*(_QWORD *)(v9 + 64) + 24LL) )
    {
      v7 = -1073741637;
      if ( NtfsStatusDebugFlags )
      {
        v8 = 996655LL;
        goto LABEL_50;
      }
      return v7;
    }
    v10 = **(_QWORD **)(a2 + 24);
    v11 = *(_QWORD *)(a3 + 40);
    if ( v10 < v11 || v10 > *(_QWORD *)(a3 + 32) || v10 < 0 )
    {
      v7 = -1073741811;
      if ( NtfsStatusDebugFlags )
      {
        v8 = 996669LL;
        goto LABEL_50;
      }
      return v7;
    }
    if ( v10 == v11 || (*(_DWORD *)(a3 + 184) & 8) != 0 )
      return 0LL;
    NtfsSnapshotScb(a1, a3);
    NtfsFlushAndPurgeScb(a1);
    v13 = *(_QWORD *)(a3 + 40);
    if ( (*(_DWORD *)(a3 + 184) & 0x200) != 0 && NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFFC, 996705LL);
    v14 = *(_DWORD *)(a3 + 184);
    if ( (v14 & 0x20000) != 0 )
    {
      v15 = *(_QWORD *)(a3 + 448);
      if ( v15 < v10 )
      {
        v16 = (*(_DWORD *)(a3 + 184) & 0x200) == 0;
        goto LABEL_39;
      }
      if ( *(_QWORD *)(a3 + 40) > v10 )
      {
        if ( *(_QWORD *)(*(_QWORD *)(a3 + 272) + 16LL) && v10 != 0x7FFFFFFFFFFFFFFFLL )
        {
          v17 = (v10 + 4095) & 0xFFFFFFFFFFFFF000uLL;
          if ( v17 < v15 )
          {
            if ( (v14 & 0x200) != 0 && v15 != v17 && NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFF8, 996705LL);
            *(_QWORD *)(a3 + 448) = v17;
          }
          goto LABEL_43;
        }
        if ( (v14 & 0x200) == 0 )
          goto LABEL_42;
        v16 = v15 == v10;
LABEL_39:
        if ( !v16 && NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFF8, 996705LL);
LABEL_42:
        *(_QWORD *)(a3 + 448) = v10;
      }
    }
LABEL_43:
    v18 = *(_BYTE *)(a3 + 444);
    *(_QWORD *)(a3 + 40) = v10;
    if ( v18 )
      *(_QWORD *)(a3 + 448) = v10;
    NtfsWriteFileSizes(a1, a3, 0LL, 1, 1, 1);
    NtfsUpdateScbFromFileObject(*(_QWORD *)(v4 + 48), a3, 0);
    NtfsSetBothCacheSizes(a1, *(_FILE_OBJECT **)(v4 + 48), (struct _CC_FILE_SIZES *)(a3 + 24), a3);
    _InterlockedAnd((volatile signed __int32 *)(a3 + 184), 0xFFFFFFFB);
    NtfsPostUsnChangeWithOverrideOption(a1, a3, 1, 0, v13, v10 - v13, 0LL);
    return 0LL;
  }
  v7 = -1073741811;
  if ( NtfsStatusDebugFlags )
  {
    v8 = 996644LL;
    goto LABEL_50;
  }
  return v7;
}
