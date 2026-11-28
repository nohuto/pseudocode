/*
 * XREFs of NtfsInitializeIoContext @ 0x1C0017740
 * Callers:
 *     NtfsWriteBytes @ 0x1C001680C (NtfsWriteBytes.c)
 *     NtfsGetFileExtentsForZeroCopy @ 0x1C003A11C (NtfsGetFileExtentsForZeroCopy.c)
 *     NtfsDefragFileInternal @ 0x1C0094230 (NtfsDefragFileInternal.c)
 *     NtfsZeroRangeInStream @ 0x1C0096418 (NtfsZeroRangeInStream.c)
 *     NtfsReadFromPlex @ 0x1C018CD7C (NtfsReadFromPlex.c)
 *     NtfsReadRawEncrypted @ 0x1C019BB20 (NtfsReadRawEncrypted.c)
 * Callees:
 *     NtfsAllocateNPagedPerProcessorLookaside @ 0x1C0017804 (NtfsAllocateNPagedPerProcessorLookaside.c)
 *     memset @ 0x1C0027A80 (memset.c)
 *     NtfsCleanupAlignedMdlContext @ 0x1C003745C (NtfsCleanupAlignedMdlContext.c)
 */

void __fastcall NtfsInitializeIoContext(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  char v4; // di
  int v5; // esi
  unsigned int v8; // eax
  _QWORD *v9; // rcx
  unsigned int v10; // eax

  v4 = a3;
  v5 = *(_DWORD *)(a1 + 8) & 1;
  if ( (*(_DWORD *)(a1 + 8) & 0x80000010) != 0 )
  {
    v9 = (_QWORD *)(*(_QWORD *)(a1 + 168) + 32LL);
    if ( *v9 )
      NtfsCleanupAlignedMdlContext(v9, a2, a3, a4);
  }
  if ( !*(_QWORD *)(a1 + 168) || (*(_DWORD *)(a1 + 8) & 0x10) == 0 )
  {
    if ( v5 && v4 )
    {
      v10 = *(_DWORD *)(a1 + 8) & 0xFFFFFFEF;
      *(_QWORD *)(a1 + 168) = a2;
      v8 = v10 | 0x80000000;
    }
    else
    {
      *(_QWORD *)(a1 + 168) = NtfsAllocateNPagedPerProcessorLookaside(NtfsIoContextLookasideList);
      v8 = *(_DWORD *)(a1 + 8) & 0x7FFFFFEF | 0x10;
    }
    *(_DWORD *)(a1 + 8) = v8;
  }
  memset(*(void **)(a1 + 168), 0, 0x50uLL);
  if ( (*(_DWORD *)(a1 + 8) & 0x10) != 0 )
    **(_DWORD **)(a1 + 168) |= 1u;
  if ( v4 )
    **(_DWORD **)(a1 + 168) |= 2u;
  KeInitializeEvent((PRKEVENT)(*(_QWORD *)(a1 + 168) + 8LL), NotificationEvent, 0);
}
