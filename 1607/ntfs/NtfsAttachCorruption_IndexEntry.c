/*
 * XREFs of NtfsAttachCorruption_IndexEntry @ 0x1C018330C
 * Callers:
 *     NtfsCheckIndexEntryFileReference @ 0x1C0006B30 (NtfsCheckIndexEntryFileReference.c)
 *     NtfsRemoveLink @ 0x1C009E338 (NtfsRemoveLink.c)
 *     NtfsWalkUpTree @ 0x1C00A4440 (NtfsWalkUpTree.c)
 *     NtfsRetrieveOtherFileName @ 0x1C00B3F70 (NtfsRetrieveOtherFileName.c)
 *     NtfsReadFileRecord @ 0x1C00BA330 (NtfsReadFileRecord.c)
 *     NtfsOpenFile @ 0x1C00D8B90 (NtfsOpenFile.c)
 *     NtfsUpdateFileNameInParent @ 0x1C00EA1B0 (NtfsUpdateFileNameInParent.c)
 *     NtfsUpdateFileNameFlags @ 0x1C0179BA8 (NtfsUpdateFileNameFlags.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsBuildCorruptionCtx_CallStack @ 0x1C0184464 (NtfsBuildCorruptionCtx_CallStack.c)
 *     NtfsBuildCorruptionDesc_IndexEntry @ 0x1C0184DF0 (NtfsBuildCorruptionDesc_IndexEntry.c)
 *     NtfsInitializeCorruptionRecordHeader @ 0x1C0187920 (NtfsInitializeCorruptionRecordHeader.c)
 *     NtfsInitializeCorruptionReference @ 0x1C01879B0 (NtfsInitializeCorruptionReference.c)
 *     NtfsTestCorruptionLru @ 0x1C01897FC (NtfsTestCorruptionLru.c)
 *     NtfsUninitializeCorruptionReference @ 0x1C018A01C (NtfsUninitializeCorruptionReference.c)
 */

__int64 __fastcall NtfsAttachCorruption_IndexEntry(
        __int64 a1,
        __int64 a2,
        int a3,
        __int64 a4,
        __int64 a5,
        __int16 a6,
        void *a7)
{
  unsigned __int16 v8; // bx
  __int64 v9; // r15
  char v10; // r11
  __int64 v12; // r14
  __int64 v13; // rcx
  int v14; // esi
  int v15; // edx
  int v16; // r9d
  char v17; // [rsp+20h] [rbp-78h]
  char v18; // [rsp+40h] [rbp-58h]
  __int64 v19; // [rsp+58h] [rbp-40h]

  v8 = 2;
  v9 = *(_QWORD *)(a1 + 64);
  v10 = 0;
  v18 = 0;
  if ( (*(_DWORD *)(*(_QWORD *)(a1 + 104) + 12LL) & 0x400000) != 0 )
    return 0LL;
  v12 = a1 + 328;
  v13 = *(_QWORD *)(a5 + 168);
  v19 = v13;
  if ( ((*(_DWORD *)(v13 + 4) & 0x20100) != 0 || *(_DWORD *)(v13 + 8) < 0x10u) && a5 != *(_QWORD *)(v9 + 32) )
    v8 = 2050;
  if ( (*(_DWORD *)(v9 + 4) & 0x10000000) == 0 )
  {
    v8 |= 0x800u;
    if ( (*(_DWORD *)(a1 + 12) & 0x10000) == 0 )
      v8 |= 0x100u;
  }
  if ( (*(_DWORD *)(v12 + 8) & 1) == 0 )
  {
    v17 = 1;
    v14 = NtfsInitializeCorruptionReference(v12, 0LL, 0LL, 0LL, v17);
    if ( v14 >= 0 )
    {
      v18 = 1;
      v14 = NtfsInitializeCorruptionRecordHeader(v12, v8);
      if ( v14 < 0 )
        goto LABEL_18;
      v14 = NtfsBuildCorruptionDesc_IndexEntry(
              v12,
              v15,
              *(_QWORD *)(v19 + 8),
              *(_DWORD *)(a5 + 240),
              *(_WORD *)(a5 + 248) >> 1,
              *(void **)(a5 + 256),
              a6,
              a7);
      if ( v14 >= 0 && (v8 & 2) != 0 )
      {
        NtfsBuildCorruptionCtx_CallStack(v12, a3, 1, v16);
        NtfsTestCorruptionLru(v9, v12);
      }
    }
    v10 = v18;
    goto LABEL_18;
  }
  v14 = -1073741823;
LABEL_18:
  if ( v14 < 0 )
  {
    if ( v10 )
      NtfsUninitializeCorruptionReference(v12);
    if ( (v8 & 2) != 0 )
    {
      if ( (v8 & 0x100) != 0 || (v8 & 0x800) != 0 && (*(_DWORD *)(v9 + 6928) & 0x400) != 0 )
      {
        *(_DWORD *)(a1 + 12) |= 0x1000u;
      }
      else if ( (v8 & 0x1000) == 0 )
      {
        *(_DWORD *)(a1 + 12) |= 0x2000u;
      }
    }
  }
  return (unsigned int)v14;
}
