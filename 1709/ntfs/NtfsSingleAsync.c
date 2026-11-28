/*
 * XREFs of NtfsSingleAsync @ 0x1C0023F40
 * Callers:
 *     NtfsZeroEndOfSectorNonCached @ 0x1C00015EC (NtfsZeroEndOfSectorNonCached.c)
 *     NtfsVolumeDasdIo @ 0x1C002B2F8 (NtfsVolumeDasdIo.c)
 *     NtfsDefragFileInternal @ 0x1C00A3478 (NtfsDefragFileInternal.c)
 *     NtfsReadBootSector @ 0x1C01352A4 (NtfsReadBootSector.c)
 *     NtfsEncryptDecryptOnline @ 0x1C01BD028 (NtfsEncryptDecryptOnline.c)
 *     NtfsWriteBootSector @ 0x1C01C0460 (NtfsWriteBootSector.c)
 * Callees:
 *     NtfsCallStorageDriver @ 0x1C0024058 (NtfsCallStorageDriver.c)
 *     NtfsPreProcessIo @ 0x1C00240D0 (NtfsPreProcessIo.c)
 *     _guard_dispatch_icall_nop @ 0x1C002EB00 (_guard_dispatch_icall_nop.c)
 *     McTemplateK0ixqzr2 @ 0x1C003E3B4 (McTemplateK0ixqzr2.c)
 */

__int64 __fastcall NtfsSingleAsync(
        __int64 a1,
        int a2,
        int a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        unsigned int a7,
        __int64 a8,
        char a9,
        char a10,
        char a11)
{
  __int64 v11; // r15
  unsigned int v12; // edi
  int v17; // eax
  __int64 v18; // r8
  char v19; // si
  __int64 v20; // rax
  char v21; // cl
  unsigned int v22; // ebp
  __int64 result; // rax
  __int64 v24; // rdx
  __int64 v25; // r8
  int v26; // ecx
  int v27; // r8d
  void *v28; // rdx

  v11 = a8;
  v12 = 0;
  if ( a4 )
  {
    if ( (PVOID)a4 != MmBadPointer )
    {
      v17 = *(_DWORD *)(a4 + 184);
      if ( v17 < 0 && *(_DWORD *)(a4 + 240) == 128 )
      {
        v25 = *(_QWORD *)(a4 + 488);
        if ( v25 )
        {
          if ( (a11 & 6) == 0
            && ((v17 & 0x6000000) == 0
             || (v17 & 0x2000000) != 0 && *(_QWORD *)(a4 + 592) > a5
             || (v17 & 0x4000000) != 0 && *(_QWORD *)(a4 + 592) <= a5) )
          {
            if ( qword_1C0084290 )
            {
              qword_1C0084290(&a5, *(unsigned int *)(*(_QWORD *)(*(_QWORD *)(a4 + 168) + 88LL) + 356LL), v25, a8);
              if ( *(_BYTE *)(a1 + 24) == 4 )
              {
                if ( (Microsoft_Windows_NtfsEnableBits & 0x100000) == 0 )
                  goto LABEL_4;
                v28 = &EFS_OFFLOADING_WRITE_FILE;
              }
              else
              {
                if ( (Microsoft_Windows_NtfsEnableBits & 0x100000) == 0 )
                  goto LABEL_4;
                v28 = &EFS_OFFLOADING_READ_FILE;
              }
              McTemplateK0ixqzr2(
                v26,
                (_DWORD)v28,
                v27,
                *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a4 + 168) + 88LL) + 432LL),
                *(_QWORD *)(*(_QWORD *)(a4 + 168) + 8LL));
            }
          }
        }
      }
    }
  }
LABEL_4:
  NtfsPreProcessIo(a1, v11, 0LL);
  v18 = *(_QWORD *)(v11 + 184);
  v19 = a9;
  v20 = a6;
  v21 = a10;
  v22 = a7;
  *(_BYTE *)(v18 - 72) = a9;
  *(_DWORD *)(v18 - 64) = v22;
  *(_QWORD *)(v18 - 48) = v20;
  *(_BYTE *)(v18 - 70) = v21;
  if ( (*(_DWORD *)(a1 + 8) & 0x1000008) != 0 )
    *(_BYTE *)(v18 - 70) = v21 | 4;
  if ( (*(_DWORD *)(a1 + 12) & 0x40) != 0 )
  {
    *(_BYTE *)(v18 - 70) |= 1u;
    *(_DWORD *)(v18 - 56) = *(unsigned __int8 *)(a1 + 420) | 0x52434E00;
  }
  result = NtfsCallStorageDriver(a2, v11, a3, a4, NtfsReserveStackStorage, 0LL);
  if ( NtfsDiskAccountingEnabled )
  {
    v24 = v22;
    if ( v19 != 4 )
    {
      v24 = 0LL;
      v12 = v22;
    }
    return FsRtlUpdateDiskCounters(v12, v24);
  }
  return result;
}
