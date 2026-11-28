/*
 * XREFs of NtfsAttachCorruption_Connect @ 0x1C0182B24
 * Callers:
 *     NtfsDeleteIndexEntry @ 0x1C00A5664 (NtfsDeleteIndexEntry.c)
 *     NtfsRestartIndexEnumeration @ 0x1C00B1D10 (NtfsRestartIndexEnumeration.c)
 *     NtfsCheckFileRecord @ 0x1C00BAAB0 (NtfsCheckFileRecord.c)
 *     NtfsUpdateFileNameInIndex @ 0x1C00EAB38 (NtfsUpdateFileNameInIndex.c)
 *     NtfsDeleteReparsePoint @ 0x1C01AFBA0 (NtfsDeleteReparsePoint.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsBuildCorruptionCtx_CallStack @ 0x1C0184464 (NtfsBuildCorruptionCtx_CallStack.c)
 *     NtfsBuildCorruptionDesc_Connect @ 0x1C0184B28 (NtfsBuildCorruptionDesc_Connect.c)
 *     NtfsInitializeCorruptionRecordHeader @ 0x1C0187920 (NtfsInitializeCorruptionRecordHeader.c)
 *     NtfsInitializeCorruptionReference @ 0x1C01879B0 (NtfsInitializeCorruptionReference.c)
 *     NtfsTestCorruptionLru @ 0x1C01897FC (NtfsTestCorruptionLru.c)
 *     NtfsUninitializeCorruptionReference @ 0x1C018A01C (NtfsUninitializeCorruptionReference.c)
 */

__int64 __fastcall NtfsAttachCorruption_Connect(
        __int64 a1,
        __int64 a2,
        int a3,
        __int64 a4,
        _QWORD *a5,
        __int64 a6,
        int a7,
        char a8,
        void *Src,
        __int64 a10,
        int a11,
        _DWORD *a12)
{
  unsigned __int16 v13; // bx
  __int64 v14; // r13
  char v15; // r11
  __int64 v17; // r14
  int v18; // ecx
  _DWORD *v19; // rax
  int v20; // edi
  int v21; // edx
  int v22; // r9d
  char v23; // [rsp+20h] [rbp-78h]
  int v24; // [rsp+38h] [rbp-60h]
  char v25; // [rsp+50h] [rbp-48h]

  v13 = 2;
  v14 = *(_QWORD *)(a1 + 64);
  v15 = 0;
  v25 = 0;
  if ( (*(_DWORD *)(*(_QWORD *)(a1 + 104) + 12LL) & 0x400000) != 0 )
    return 0LL;
  v17 = a1 + 328;
  v18 = 0;
  v19 = a12;
  while ( *v19 >= 0x10u )
  {
    ++v18;
    v19 += 2;
    if ( v18 )
      goto LABEL_8;
  }
  v13 = 2050;
LABEL_8:
  if ( (*(_DWORD *)(v14 + 4) & 0x10000000) == 0 )
  {
    v13 |= 0x800u;
    if ( (*(_DWORD *)(a1 + 12) & 0x10000) == 0 )
      v13 |= 0x100u;
  }
  if ( (*(_DWORD *)(v17 + 8) & 1) == 0 )
  {
    v23 = 1;
    v20 = NtfsInitializeCorruptionReference(v17, 0LL, 0LL, 0LL, v23);
    if ( v20 >= 0 )
    {
      v25 = 1;
      v20 = NtfsInitializeCorruptionRecordHeader(v17, v13);
      if ( v20 < 0 )
        goto LABEL_19;
      v20 = NtfsBuildCorruptionDesc_Connect(v17, v21, *a5, a7, a8, Src, a10, v24, (__int64)a12);
      if ( v20 >= 0 && (v13 & 2) != 0 )
      {
        NtfsBuildCorruptionCtx_CallStack(v17, a3, 1, v22);
        NtfsTestCorruptionLru(v14, v17);
      }
    }
    v15 = v25;
    goto LABEL_19;
  }
  v20 = -1073741823;
LABEL_19:
  if ( v20 < 0 )
  {
    if ( v15 )
      NtfsUninitializeCorruptionReference(v17);
    if ( (v13 & 2) != 0 )
    {
      if ( (v13 & 0x100) != 0 || (v13 & 0x800) != 0 && (*(_DWORD *)(v14 + 6928) & 0x400) != 0 )
      {
        *(_DWORD *)(a1 + 12) |= 0x1000u;
      }
      else if ( (v13 & 0x1000) == 0 )
      {
        *(_DWORD *)(a1 + 12) |= 0x2000u;
      }
    }
  }
  return (unsigned int)v20;
}
