/*
 * XREFs of NtfsSingleAsync @ 0x1C001A344
 * Callers:
 *     NtfsZeroEndOfSectorNonCached @ 0x1C0001870 (NtfsZeroEndOfSectorNonCached.c)
 *     NtfsVolumeDasdIo @ 0x1C0038A28 (NtfsVolumeDasdIo.c)
 *     NtfsDefragFileInternal @ 0x1C0094230 (NtfsDefragFileInternal.c)
 *     NtfsReadBootSector @ 0x1C0145508 (NtfsReadBootSector.c)
 *     NtfsWriteBootSector @ 0x1C018D8B4 (NtfsWriteBootSector.c)
 * Callees:
 *     NtfsCallStorageDriver @ 0x1C001A458 (NtfsCallStorageDriver.c)
 *     NtfsPreProcessIo @ 0x1C001A4C8 (NtfsPreProcessIo.c)
 *     _guard_dispatch_icall_nop @ 0x1C0027710 (_guard_dispatch_icall_nop.c)
 *     Template_ixqzr2 @ 0x1C0038E80 (Template_ixqzr2.c)
 */

__int64 __fastcall NtfsSingleAsync(
        __int64 a1,
        int a2,
        int a3,
        __int64 a4,
        char a5,
        __int64 a6,
        unsigned int a7,
        __int64 a8,
        char a9,
        char a10,
        char a11)
{
  __int64 v11; // r15
  unsigned int v12; // ebx
  __int64 v17; // r8
  char v18; // r14
  __int64 v19; // rax
  char v20; // cl
  unsigned int v21; // esi
  __int64 result; // rax
  unsigned int v23; // eax
  __int64 v24; // r8
  int v25; // ecx
  int v26; // r8d
  void *v27; // rdx

  v11 = a8;
  v12 = 0;
  if ( a4 )
  {
    if ( (PVOID)a4 != MmBadPointer && *(int *)(a4 + 184) < 0 && *(_DWORD *)(a4 + 240) == 128 )
    {
      v24 = *(_QWORD *)(a4 + 488);
      if ( v24 )
      {
        if ( (a11 & 6) == 0 && qword_1C0078F10 )
        {
          qword_1C0078F10(&a5, *(unsigned int *)(*(_QWORD *)(*(_QWORD *)(a4 + 168) + 88LL) + 356LL), v24, a8);
          if ( *(_BYTE *)(a1 + 24) == 4 )
          {
            if ( (Microsoft_Windows_NtfsEnableBits & 0x100000) == 0 )
              goto LABEL_4;
            v27 = &EFS_OFFLOADING_WRITE_FILE;
          }
          else
          {
            if ( (Microsoft_Windows_NtfsEnableBits & 0x100000) == 0 )
              goto LABEL_4;
            v27 = &EFS_OFFLOADING_READ_FILE;
          }
          Template_ixqzr2(
            v25,
            (_DWORD)v27,
            v26,
            *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a4 + 168) + 88LL) + 432LL),
            *(_QWORD *)(*(_QWORD *)(a4 + 168) + 8LL));
        }
      }
    }
  }
LABEL_4:
  NtfsPreProcessIo(a1, v11, 0LL);
  v17 = *(_QWORD *)(v11 + 184);
  v18 = a9;
  v19 = a6;
  v20 = a10;
  v21 = a7;
  *(_BYTE *)(v17 - 72) = a9;
  *(_DWORD *)(v17 - 64) = v21;
  *(_QWORD *)(v17 - 48) = v19;
  *(_BYTE *)(v17 - 70) = v20;
  if ( (*(_DWORD *)(a1 + 8) & 0x1000008) != 0 )
    *(_BYTE *)(v17 - 70) = v20 | 4;
  if ( (*(_DWORD *)(a1 + 12) & 0x40) != 0 )
  {
    *(_BYTE *)(v17 - 70) |= 1u;
    *(_DWORD *)(v17 - 56) = *(unsigned __int8 *)(a1 + 420) | 0x52434E00;
  }
  result = NtfsCallStorageDriver(a2, v11, a3, a4, NtfsReserveStackStorage, 0LL);
  if ( NtfsDiskAccountingEnabled )
  {
    if ( v18 == 4 )
    {
      v23 = v21;
    }
    else
    {
      v23 = 0;
      v12 = v21;
    }
    return FsRtlUpdateDiskCounters(v12, v23);
  }
  return result;
}
