/*
 * XREFs of NtfsAttachCorruption_IndexOrder @ 0x1C003D8E4
 * Callers:
 *     FindFirstIndexEntry @ 0x1C00BD040 (FindFirstIndexEntry.c)
 *     NtfsAttachRepairInfo_IndexCycle @ 0x1C01B61C4 (NtfsAttachRepairInfo_IndexCycle.c)
 *     NtfsAttachRepairInfo_IndexSort @ 0x1C01B65BC (NtfsAttachRepairInfo_IndexSort.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsBuildCorruptionCtx_CallStack @ 0x1C01B6844 (NtfsBuildCorruptionCtx_CallStack.c)
 *     NtfsBuildCorruptionDesc_IndexOrder @ 0x1C01B7408 (NtfsBuildCorruptionDesc_IndexOrder.c)
 *     NtfsInitializeCorruptionRecordHeader @ 0x1C01B9580 (NtfsInitializeCorruptionRecordHeader.c)
 *     NtfsInitializeCorruptionReference @ 0x1C01B9618 (NtfsInitializeCorruptionReference.c)
 *     NtfsTestCorruptionLru @ 0x1C01BB248 (NtfsTestCorruptionLru.c)
 *     NtfsUninitializeCorruptionReference @ 0x1C01BBA84 (NtfsUninitializeCorruptionReference.c)
 */

__int64 __fastcall NtfsAttachCorruption_IndexOrder(
        __int64 a1,
        __int64 a2,
        int a3,
        int a4,
        _DWORD *a5,
        __int64 a6,
        int a7,
        char a8,
        void *a9)
{
  unsigned __int16 v10; // bx
  __int64 v11; // r13
  char v12; // r11
  __int64 v14; // r14
  int v15; // edi
  int v16; // edx
  int v17; // r9d
  char v18; // [rsp+20h] [rbp-78h]
  int v19; // [rsp+20h] [rbp-78h]
  int Src; // [rsp+28h] [rbp-70h]
  char v21; // [rsp+30h] [rbp-68h]

  v10 = 2;
  v11 = *(_QWORD *)(a1 + 64);
  v12 = 0;
  v21 = 0;
  if ( (*(_DWORD *)(*(_QWORD *)(a1 + 104) + 12LL) & 0x400000) != 0 )
    return 0LL;
  v14 = a1 + 328;
  if ( a6 && (*(_DWORD *)(a6 + 4) & 0x20100) != 0 || *a5 < 0x10u )
    v10 = 2050;
  if ( (*(_DWORD *)(v11 + 4) & 0x10000000) == 0 )
  {
    v10 |= 0x800u;
    if ( (*(_DWORD *)(a1 + 12) & 0x10000) == 0 )
      v10 |= 0x100u;
  }
  if ( (*(_DWORD *)(a1 + 336) & 1) == 0 )
  {
    v18 = 1;
    v15 = NtfsInitializeCorruptionReference(a1 + 328, 0LL, 0LL, 0LL, v18);
    if ( v15 >= 0 )
    {
      v21 = 1;
      v15 = NtfsInitializeCorruptionRecordHeader(v14, v10);
      if ( v15 < 0 )
        goto LABEL_17;
      v15 = NtfsBuildCorruptionDesc_IndexOrder(v14, v16, *(_QWORD *)a5, a7, a8, a9);
      if ( v15 >= 0 )
      {
        NtfsBuildCorruptionCtx_CallStack(v14, a3, a4 + 1, v17, v19, Src);
        NtfsTestCorruptionLru(v11, v14);
      }
    }
    v12 = v21;
    goto LABEL_17;
  }
  v15 = -1073741823;
LABEL_17:
  if ( v15 < 0 )
  {
    if ( v12 )
      NtfsUninitializeCorruptionReference(v14);
    if ( (v10 & 0x100) != 0 || (v10 & 0x800) != 0 && (*(_DWORD *)(v11 + 6912) & 0x400) != 0 )
      *(_DWORD *)(a1 + 12) |= 0x1000u;
    else
      *(_DWORD *)(a1 + 12) |= 0x2000u;
  }
  return (unsigned int)v15;
}
