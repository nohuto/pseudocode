/*
 * XREFs of NtfsSingleAsync @ 0x1C001A924
 * Callers:
 *     NtfsZeroEndOfSectorNonCached @ 0x1C001A07C (NtfsZeroEndOfSectorNonCached.c)
 *     NtfsVolumeDasdIo @ 0x1C001A4D4 (NtfsVolumeDasdIo.c)
 *     NtfsDefragFileInternal @ 0x1C009B254 (NtfsDefragFileInternal.c)
 *     NtfsReadBootSector @ 0x1C013BD2C (NtfsReadBootSector.c)
 *     NtfsWriteBootSector @ 0x1C01AC8F0 (NtfsWriteBootSector.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C002A220 (_guard_dispatch_icall_nop.c)
 *     Template_ixqzr2 @ 0x1C003C670 (Template_ixqzr2.c)
 */

NTSTATUS __fastcall NtfsSingleAsync(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        char a5,
        __int64 a6,
        unsigned int a7,
        __int64 a8,
        char a9,
        char a10,
        char a11)
{
  __int64 v11; // rbp
  unsigned int v12; // edi
  char v17; // r8
  __int64 v18; // rcx
  __int64 (__fastcall *v19)(__int64, __int64, __int64); // rax
  char v20; // r14
  unsigned int v21; // r15d
  char v22; // dl
  __int64 v23; // rax
  __int64 v24; // rcx
  __int64 v25; // rdx
  PVOID Context; // r8
  NTSTATUS result; // eax
  __int64 v28; // rdx
  __int64 v29; // r8
  int v30; // ecx
  int v31; // r8d
  void *v32; // rdx
  _QWORD Parameter[6]; // [rsp+40h] [rbp-58h] BYREF

  v11 = a8;
  v12 = 0;
  if ( a4 )
  {
    if ( (PVOID)a4 != MmBadPointer && *(int *)(a4 + 184) < 0 && *(_DWORD *)(a4 + 240) == 128 )
    {
      v29 = *(_QWORD *)(a4 + 488);
      if ( v29 )
      {
        if ( (a11 & 6) == 0 && qword_1C007F270 )
        {
          qword_1C007F270(&a5, *(unsigned int *)(*(_QWORD *)(*(_QWORD *)(a4 + 168) + 88LL) + 356LL), v29, a8);
          if ( *(_BYTE *)(a1 + 24) == 4 )
          {
            if ( (Microsoft_Windows_NtfsEnableBits & 0x100000) == 0 )
              goto LABEL_4;
            v32 = &EFS_OFFLOADING_WRITE_FILE;
          }
          else
          {
            if ( (Microsoft_Windows_NtfsEnableBits & 0x100000) == 0 )
              goto LABEL_4;
            v32 = &EFS_OFFLOADING_READ_FILE;
          }
          Template_ixqzr2(
            v30,
            (_DWORD)v32,
            v31,
            *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a4 + 168) + 88LL) + 432LL),
            *(_QWORD *)(*(_QWORD *)(a4 + 168) + 8LL));
        }
      }
    }
  }
LABEL_4:
  v17 = *(_BYTE *)(a1 + 8) & 1;
  if ( !v17 )
    *(_BYTE *)(*(_QWORD *)(v11 + 184) + 3LL) |= 1u;
  v18 = *(_QWORD *)(v11 + 184);
  v19 = (__int64 (__fastcall *)(__int64, __int64, __int64))NtfsMasterIrpSyncCompletionRoutine;
  v20 = a9;
  v21 = a7;
  *(_QWORD *)(v18 - 8) = *(_QWORD *)(a1 + 168);
  if ( !v17 )
    v19 = NtfsMasterIrpAsyncCompletionRoutine;
  v22 = a10;
  *(_QWORD *)(v18 - 16) = v19;
  v23 = a6;
  *(_BYTE *)(v18 - 69) = -32;
  v24 = *(_QWORD *)(v11 + 184);
  *(_BYTE *)(v24 - 72) = v20;
  *(_DWORD *)(v24 - 64) = v21;
  *(_QWORD *)(v24 - 48) = v23;
  *(_BYTE *)(v24 - 70) = v22;
  if ( (*(_DWORD *)(a1 + 8) & 0x1000008) != 0 )
    *(_BYTE *)(v24 - 70) = v22 | 4;
  if ( (*(_DWORD *)(a1 + 12) & 0x40) != 0 )
  {
    *(_BYTE *)(v24 - 70) |= 1u;
    *(_DWORD *)(v24 - 56) = *(unsigned __int8 *)(a1 + 420) | 0x52434E00;
  }
  v25 = *(_QWORD *)(v11 + 184);
  Context = NtfsReserveStackStorage;
  if ( *(_BYTE *)(v25 - 72) == 4
    && (*(_DWORD *)(a3 + 24) & 0x40000) != 0
    && a4
    && (PVOID)a4 != MmBadPointer
    && (*(_DWORD *)(*(_QWORD *)(a4 + 168) + 4LL) & 0x100) == 0 )
  {
    *(_BYTE *)(v25 - 70) |= 0x20u;
  }
  Parameter[0] = a2;
  Parameter[1] = v11;
  result = KeExpandKernelStackAndCalloutEx(NtfsStorageDriverCallout, Parameter, 0x6000uLL, 0, Context);
  if ( NtfsDiskAccountingEnabled )
  {
    v28 = v21;
    if ( v20 != 4 )
    {
      v28 = 0LL;
      v12 = v21;
    }
    return FsRtlUpdateDiskCounters(v12, v28);
  }
  return result;
}
