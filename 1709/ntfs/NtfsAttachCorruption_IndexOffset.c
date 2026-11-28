/*
 * XREFs of NtfsAttachCorruption_IndexOffset @ 0x1C01B5984
 * Callers:
 *     NtfsCheckFileRecord @ 0x1C00BFF20 (NtfsCheckFileRecord.c)
 *     NtfsAttachRepairInfo_IndexOffset @ 0x1C01B63BC (NtfsAttachRepairInfo_IndexOffset.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsBuildCorruptionCtx_CallStack @ 0x1C01B6844 (NtfsBuildCorruptionCtx_CallStack.c)
 *     NtfsBuildCorruptionDesc_IndexOffset @ 0x1C01B7308 (NtfsBuildCorruptionDesc_IndexOffset.c)
 *     NtfsInitializeCorruptionRecordHeader @ 0x1C01B9580 (NtfsInitializeCorruptionRecordHeader.c)
 *     NtfsInitializeCorruptionReference @ 0x1C01B9618 (NtfsInitializeCorruptionReference.c)
 *     NtfsTestCorruptionLru @ 0x1C01BB248 (NtfsTestCorruptionLru.c)
 *     NtfsUninitializeCorruptionReference @ 0x1C01BBA84 (NtfsUninitializeCorruptionReference.c)
 */

__int64 __fastcall NtfsAttachCorruption_IndexOffset(
        __int64 a1,
        unsigned __int16 a2,
        int a3,
        int a4,
        _DWORD *a5,
        __int64 a6,
        int a7,
        char a8,
        void *Src,
        __int64 a10,
        __int64 a11,
        int a12,
        int a13)
{
  unsigned __int16 v13; // bx
  __int64 v15; // r13
  char v16; // r11
  __int64 v18; // r14
  int v19; // edi
  int v20; // edx
  int v21; // r9d
  int v22; // [rsp+38h] [rbp-60h]
  char v23; // [rsp+50h] [rbp-48h]

  v13 = a2;
  v15 = *(_QWORD *)(a1 + 64);
  v16 = 0;
  v23 = 0;
  if ( (*(_DWORD *)(*(_QWORD *)(a1 + 104) + 12LL) & 0x400000) != 0 && (a2 & 2) != 0 )
    return 0LL;
  v18 = a1 + 328;
  if ( a6 && (*(_DWORD *)(*(_QWORD *)(a6 + 168) + 4LL) & 0x20100) != 0 || *a5 < 0x10u )
    v13 = a2 | 0x800;
  if ( (*(_DWORD *)(v15 + 4) & 0x10000000) == 0 )
  {
    v13 |= 0x800u;
    if ( (*(_DWORD *)(a1 + 12) & 0x10000) == 0 )
      v13 |= 0x100u;
  }
  if ( (*(_DWORD *)(a1 + 336) & 1) == 0 )
  {
    v19 = NtfsInitializeCorruptionReference(a1 + 328, 0LL, 0LL, 0LL, 1);
    if ( v19 >= 0 )
    {
      v23 = 1;
      v19 = NtfsInitializeCorruptionRecordHeader(v18, v13);
      if ( v19 < 0 )
        goto LABEL_18;
      v19 = NtfsBuildCorruptionDesc_IndexOffset(v18, v20, *(_QWORD *)a5, a7, a8, Src, a10, v22, a12, a13);
      if ( v19 >= 0 && (v13 & 2) != 0 )
      {
        NtfsBuildCorruptionCtx_CallStack(v18, a3, a4 + 1, v21);
        NtfsTestCorruptionLru(v15, v18);
      }
    }
    v16 = v23;
    goto LABEL_18;
  }
  v19 = -1073741823;
LABEL_18:
  if ( v19 < 0 )
  {
    if ( v16 )
      NtfsUninitializeCorruptionReference(v18);
    if ( (v13 & 2) != 0 )
    {
      if ( (v13 & 0x100) != 0 || (v13 & 0x800) != 0 && (*(_DWORD *)(v15 + 6912) & 0x400) != 0 )
      {
        *(_DWORD *)(a1 + 12) |= 0x1000u;
      }
      else if ( (v13 & 0x1000) == 0 )
      {
        *(_DWORD *)(a1 + 12) |= 0x2000u;
      }
    }
  }
  return (unsigned int)v19;
}
