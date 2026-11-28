/*
 * XREFs of NtfsSingleAsync @ 0x1C0018184
 * Callers:
 *     NtfsZeroEndOfSectorNonCached @ 0x1C0001158 (NtfsZeroEndOfSectorNonCached.c)
 *     NtfsVolumeDasdIo @ 0x1C00178C0 (NtfsVolumeDasdIo.c)
 *     NtfsDefragFileInternal @ 0x1C00A10DC (NtfsDefragFileInternal.c)
 *     NtfsReadBootSector @ 0x1C010A1B0 (NtfsReadBootSector.c)
 *     NtfsWriteBootSector @ 0x1C0194618 (NtfsWriteBootSector.c)
 * Callees:
 *     NtfsCallStorageDriver @ 0x1C0018910 (NtfsCallStorageDriver.c)
 *     NtfsPreProcessIo @ 0x1C001A570 (NtfsPreProcessIo.c)
 *     _guard_dispatch_icall_nop @ 0x1C0028E70 (_guard_dispatch_icall_nop.c)
 *     Template_ixqzr2 @ 0x1C003B888 (Template_ixqzr2.c)
 */

__int64 NtfsSingleAsync(__int64 a1, __int64 a2, __int64 a3, ...)
{
  __int64 v3; // rbp
  unsigned int v4; // ebx
  __int64 v8; // r8
  char v9; // r14
  __int64 v10; // rax
  char v11; // cl
  unsigned int v12; // edi
  __int64 result; // rax
  unsigned int v14; // eax
  __int64 v15; // r8
  int v16; // ecx
  int v17; // r8d
  void *v18; // rdx
  __int64 v19; // [rsp+78h] [rbp+20h] BYREF
  va_list va; // [rsp+78h] [rbp+20h]
  __int64 v21; // [rsp+80h] [rbp+28h]
  __int64 v22; // [rsp+88h] [rbp+30h]
  __int64 v23; // [rsp+90h] [rbp+38h]
  __int64 v24; // [rsp+98h] [rbp+40h]
  __int64 v25; // [rsp+A0h] [rbp+48h]
  va_list va1; // [rsp+A8h] [rbp+50h] BYREF

  va_start(va1, a3);
  va_start(va, a3);
  v19 = va_arg(va1, _QWORD);
  v21 = va_arg(va1, _QWORD);
  v22 = va_arg(va1, _QWORD);
  v23 = va_arg(va1, _QWORD);
  v24 = va_arg(va1, _QWORD);
  v25 = va_arg(va1, _QWORD);
  v3 = v23;
  v4 = 0;
  if ( a3 )
  {
    if ( *(int *)(a3 + 184) < 0 && *(_DWORD *)(a3 + 240) == 128 )
    {
      v15 = *(_QWORD *)(a3 + 488);
      if ( v15 )
      {
        if ( qword_1C0073FF0 )
        {
          qword_1C0073FF0((__int64 *)va, *(unsigned int *)(*(_QWORD *)(*(_QWORD *)(a3 + 168) + 88LL) + 348LL), v15, v23);
          if ( *(_BYTE *)(a1 + 24) == 4 )
          {
            if ( (Microsoft_Windows_NtfsEnableBits & 0x80000) == 0 )
              goto LABEL_2;
            v18 = &EFS_OFFLOADING_WRITE_FILE;
          }
          else
          {
            if ( (Microsoft_Windows_NtfsEnableBits & 0x80000) == 0 )
              goto LABEL_2;
            v18 = &EFS_OFFLOADING_READ_FILE;
          }
          Template_ixqzr2(
            v16,
            (_DWORD)v18,
            v17,
            *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 168) + 88LL) + 424LL),
            *(_QWORD *)(*(_QWORD *)(a3 + 168) + 8LL));
        }
      }
    }
  }
LABEL_2:
  NtfsPreProcessIo(a1, v3, 0LL);
  v8 = *(_QWORD *)(v3 + 184);
  v9 = v24;
  v10 = v21;
  v11 = v25;
  v12 = v22;
  *(_BYTE *)(v8 - 72) = v24;
  *(_DWORD *)(v8 - 64) = v12;
  *(_QWORD *)(v8 - 48) = v10;
  *(_BYTE *)(v8 - 70) = v11;
  if ( (*(_DWORD *)(a1 + 8) & 0x1000008) != 0 )
    *(_BYTE *)(v8 - 70) = v11 | 4;
  if ( (*(_DWORD *)(a1 + 12) & 0x40) != 0 )
  {
    *(_BYTE *)(v8 - 70) |= 1u;
    *(_DWORD *)(v8 - 56) = *(unsigned __int8 *)(a1 + 420) | 0x52434E00;
  }
  result = NtfsCallStorageDriver(a2, v3, NtfsReserveStackStorage, 0LL);
  if ( NtfsDiskAccountingEnabled )
  {
    if ( v9 == 4 )
    {
      v14 = v12;
    }
    else
    {
      v14 = 0;
      v4 = v12;
    }
    return FsRtlUpdateDiskCounters(v4, v14);
  }
  return result;
}
