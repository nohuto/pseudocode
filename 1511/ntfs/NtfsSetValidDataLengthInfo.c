/*
 * XREFs of NtfsSetValidDataLengthInfo @ 0x1C00F9BE0
 * Callers:
 *     NtfsCommonSetInformation @ 0x1C00A75A0 (NtfsCommonSetInformation.c)
 * Callees:
 *     NtfsSetBothCacheSizes @ 0x1C000680C (NtfsSetBothCacheSizes.c)
 *     NtfsSnapshotScb @ 0x1C00165D8 (NtfsSnapshotScb.c)
 *     NtfsUpdateScbFromFileObject @ 0x1C0016A80 (NtfsUpdateScbFromFileObject.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsWriteFileSizes @ 0x1C00AA9D0 (NtfsWriteFileSizes.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C00AB138 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsFlushAndPurgeScb @ 0x1C00FC0B4 (NtfsFlushAndPurgeScb.c)
 */

__int64 __fastcall NtfsSetValidDataLengthInfo(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rbp
  unsigned __int32 v7; // ebx
  __int64 v9; // rax
  __int64 v10; // rdi
  __int64 v11; // rax
  __int64 v12; // r14
  char v13; // al
  int v14; // r8d

  v4 = *(_QWORD *)(a2 + 184);
  if ( (*(_WORD *)(a4 + 104) & 0x200) == 0
    && (*(_BYTE *)(a2 + 64) || *(_BYTE *)(v4 + 1) != 4)
    && (*(__int16 *)(a3 + 444) >= 0 || (*(_DWORD *)(a3 + 184) & 8) == 0 && *(_QWORD *)(a3 + 456)) )
  {
    v7 = -1073741727;
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return v7;
    v14 = 996120;
LABEL_33:
    NtfsStatusTraceAndDebugInternal(0LL, v7, v14);
    return v7;
  }
  if ( *(_BYTE *)(a3 + 444) && *(_BYTE *)(v4 + 1) != 4 )
  {
    v7 = -1073741811;
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return v7;
    v14 = 996135;
    goto LABEL_33;
  }
  if ( *(_QWORD *)(a1 + 360) || (v9 = *(_QWORD *)(a3 + 512)) != 0 && *(_QWORD *)(*(_QWORD *)(v9 + 64) + 24LL) )
  {
    v7 = -1073741637;
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return v7;
    v14 = 996146;
    goto LABEL_33;
  }
  v10 = **(_QWORD **)(a2 + 24);
  v11 = *(_QWORD *)(a3 + 40);
  if ( v10 < v11 || v10 > *(_QWORD *)(a3 + 32) || v10 < 0 )
  {
    v7 = -1073741811;
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return v7;
    v14 = 996160;
    goto LABEL_33;
  }
  if ( v10 != v11 && (*(_DWORD *)(a3 + 184) & 8) == 0 )
  {
    NtfsSnapshotScb(a1, a3);
    NtfsFlushAndPurgeScb(a1, a3);
    v12 = *(_QWORD *)(a3 + 40);
    if ( (*(_DWORD *)(a3 + 184) & 0x200) != 0 && (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, -4, 996198);
    v13 = *(_BYTE *)(a3 + 444);
    *(_QWORD *)(a3 + 40) = v10;
    if ( v13 )
      *(_QWORD *)(a3 + 448) = v10;
    NtfsWriteFileSizes(a1, a3, 0LL, 1, 1, 1);
    NtfsUpdateScbFromFileObject(*(_QWORD *)(v4 + 48), a3, 0);
    NtfsSetBothCacheSizes(a1, *(_FILE_OBJECT **)(v4 + 48), (struct _CC_FILE_SIZES *)(a3 + 24), a3);
    _InterlockedAnd((volatile signed __int32 *)(a3 + 184), 0xFFFFFFFB);
    NtfsPostUsnChangeWithOverrideOption(a1, a3, 1u, 0, v12, v10 - v12, 0LL);
  }
  return 0LL;
}
