/*
 * XREFs of NtfsSetValidDataLengthInfo @ 0x1C011B474
 * Callers:
 *     NtfsCommonSetInformation @ 0x1C00FB66C (NtfsCommonSetInformation.c)
 * Callees:
 *     NtfsSnapshotScb @ 0x1C00091F8 (NtfsSnapshotScb.c)
 *     NtfsSetBothCacheSizes @ 0x1C001428C (NtfsSetBothCacheSizes.c)
 *     NtfsUpdateScbFromFileObject @ 0x1C0018AC0 (NtfsUpdateScbFromFileObject.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsFlushAndPurgeScb @ 0x1C00A8F40 (NtfsFlushAndPurgeScb.c)
 *     NtfsWriteFileSizes @ 0x1C00BE1B0 (NtfsWriteFileSizes.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C00F9834 (NtfsPostUsnChangeWithOverrideOption.c)
 */

__int64 __fastcall NtfsSetValidDataLengthInfo(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // r14
  unsigned __int32 v7; // ebx
  __int64 v9; // rax
  __int64 v10; // rdi
  __int64 v11; // rax
  __int64 v12; // r15
  int v13; // edx
  char v14; // al
  __int64 v15; // r8
  signed __int64 v16; // rcx
  bool v17; // zf
  signed __int64 v18; // rsi

  v4 = *(_QWORD *)(a2 + 184);
  if ( (*(_WORD *)(a4 + 104) & 0x200) == 0
    && (*(_BYTE *)(a2 + 64) || *(_BYTE *)(v4 + 1) != 4)
    && (*(__int16 *)(a3 + 444) >= 0 || (*(_DWORD *)(a3 + 184) & 8) == 0 && *(_QWORD *)(a3 + 456)) )
  {
    v7 = -1073741727;
    if ( !NtfsStatusDebugFlags )
      return v7;
    v15 = 996728LL;
LABEL_34:
    NtfsStatusTraceAndDebugInternal(0LL, v7, v15);
    return v7;
  }
  if ( *(_BYTE *)(a3 + 444) && *(_BYTE *)(v4 + 1) != 4 )
  {
    v7 = -1073741811;
    if ( !NtfsStatusDebugFlags )
      return v7;
    v15 = 996743LL;
    goto LABEL_34;
  }
  if ( *(_QWORD *)(a1 + 360) || (v9 = *(_QWORD *)(a3 + 512)) != 0 && *(_QWORD *)(*(_QWORD *)(v9 + 64) + 24LL) )
  {
    v7 = -1073741637;
    if ( !NtfsStatusDebugFlags )
      return v7;
    v15 = 996754LL;
    goto LABEL_34;
  }
  v10 = **(_QWORD **)(a2 + 24);
  v11 = *(_QWORD *)(a3 + 40);
  if ( v10 < v11 || v10 > *(_QWORD *)(a3 + 32) || v10 < 0 )
  {
    v7 = -1073741811;
    if ( !NtfsStatusDebugFlags )
      return v7;
    v15 = 996768LL;
    goto LABEL_34;
  }
  if ( v10 != v11 && (*(_DWORD *)(a3 + 184) & 8) == 0 )
  {
    NtfsSnapshotScb(a1, a3);
    NtfsFlushAndPurgeScb(a1, a3);
    v12 = *(_QWORD *)(a3 + 40);
    if ( (*(_DWORD *)(a3 + 184) & 0x200) != 0 && NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFFC, 996804LL);
    v13 = *(_DWORD *)(a3 + 184);
    if ( (v13 & 0x20000) == 0 )
      goto LABEL_18;
    v16 = *(_QWORD *)(a3 + 448);
    if ( v16 >= v10 )
    {
      if ( *(_QWORD *)(a3 + 40) <= v10 )
      {
LABEL_18:
        v14 = *(_BYTE *)(a3 + 444);
        *(_QWORD *)(a3 + 40) = v10;
        if ( v14 )
          *(_QWORD *)(a3 + 448) = v10;
        NtfsWriteFileSizes(a1, a3, 0LL, 1, 1, 1);
        NtfsUpdateScbFromFileObject(*(_QWORD *)(v4 + 48), a3, 0);
        NtfsSetBothCacheSizes(a1, *(_FILE_OBJECT **)(v4 + 48), (struct _CC_FILE_SIZES *)(a3 + 24), a3);
        _InterlockedAnd((volatile signed __int32 *)(a3 + 184), 0xFFFFFFFB);
        NtfsPostUsnChangeWithOverrideOption(a1, a3, 1u, 0, v12, v10 - v12, 0LL);
        return 0LL;
      }
      if ( *(_QWORD *)(*(_QWORD *)(a3 + 272) + 16LL) && v10 != 0x7FFFFFFFFFFFFFFFLL )
      {
        v18 = (v10 + 4095) & 0xFFFFFFFFFFFFF000uLL;
        if ( v18 < v16 )
        {
          if ( (v13 & 0x200) != 0 && v16 != v18 && NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFF8, 996804LL);
          *(_QWORD *)(a3 + 448) = v18;
        }
        goto LABEL_18;
      }
      if ( (v13 & 0x200) == 0 )
      {
LABEL_51:
        *(_QWORD *)(a3 + 448) = v10;
        goto LABEL_18;
      }
      v17 = v16 == v10;
    }
    else
    {
      v17 = (*(_DWORD *)(a3 + 184) & 0x200) == 0;
    }
    if ( !v17 && NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFF8, 996804LL);
    goto LABEL_51;
  }
  return 0LL;
}
