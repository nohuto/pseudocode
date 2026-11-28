/*
 * XREFs of NtfsInitializeIoContext @ 0x1C0007DC0
 * Callers:
 *     NtfsWriteBytes @ 0x1C0026520 (NtfsWriteBytes.c)
 *     NtfsQueryDirectAccessExtents @ 0x1C0041F24 (NtfsQueryDirectAccessExtents.c)
 *     NtfsDefragFileInternal @ 0x1C00A3478 (NtfsDefragFileInternal.c)
 *     NtfsZeroRangeInStream @ 0x1C0114F0C (NtfsZeroRangeInStream.c)
 *     NtfsEncryptDecryptOnline @ 0x1C01BD028 (NtfsEncryptDecryptOnline.c)
 *     NtfsReadFromPlex @ 0x1C01BF8D8 (NtfsReadFromPlex.c)
 *     NtfsReadRawEncrypted @ 0x1C01CDC78 (NtfsReadRawEncrypted.c)
 * Callees:
 *     NtfsAllocateNPagedPerProcessorLookaside @ 0x1C0007E8C (NtfsAllocateNPagedPerProcessorLookaside.c)
 *     memset @ 0x1C002EE80 (memset.c)
 *     NtfsCleanupAlignedMdlContext @ 0x1C003EDD0 (NtfsCleanupAlignedMdlContext.c)
 */

void __fastcall NtfsInitializeIoContext(__int64 a1, __int64 a2, char a3)
{
  int v5; // esi
  unsigned int v7; // eax
  _QWORD *v8; // rcx
  unsigned int v9; // eax

  v5 = *(_DWORD *)(a1 + 8) & 1;
  if ( (*(_DWORD *)(a1 + 8) & 0x80000010) != 0 )
  {
    v8 = (_QWORD *)(*(_QWORD *)(a1 + 168) + 32LL);
    if ( *v8 )
      NtfsCleanupAlignedMdlContext(v8);
  }
  if ( !*(_QWORD *)(a1 + 168) || (*(_DWORD *)(a1 + 8) & 0x10) == 0 )
  {
    if ( v5 && a3 )
    {
      v9 = *(_DWORD *)(a1 + 8) & 0xFFFFFFEF;
      *(_QWORD *)(a1 + 168) = a2;
      v7 = v9 | 0x80000000;
    }
    else
    {
      *(_QWORD *)(a1 + 168) = NtfsAllocateNPagedPerProcessorLookaside(NtfsIoContextLookasideList);
      v7 = *(_DWORD *)(a1 + 8) & 0x7FFFFFEF | 0x10;
    }
    *(_DWORD *)(a1 + 8) = v7;
  }
  memset(*(void **)(a1 + 168), 0, 0x50uLL);
  if ( (*(_DWORD *)(a1 + 8) & 0x10) != 0 )
    **(_DWORD **)(a1 + 168) |= 1u;
  if ( a3 )
    **(_DWORD **)(a1 + 168) |= 2u;
  KeInitializeEvent((PRKEVENT)(*(_QWORD *)(a1 + 168) + 8LL), NotificationEvent, 0);
}
