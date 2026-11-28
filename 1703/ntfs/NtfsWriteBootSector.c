/*
 * XREFs of NtfsWriteBootSector @ 0x1C01AC8F0
 * Callers:
 *     NtfsSynchronizeBootSectors @ 0x1C013BB68 (NtfsSynchronizeBootSectors.c)
 *     NtfsChangeVolumeSize @ 0x1C01B0B6C (NtfsChangeVolumeSize.c)
 * Callees:
 *     NtfsNormalizeAndCleanupTransaction @ 0x1C00046A4 (NtfsNormalizeAndCleanupTransaction.c)
 *     NtfsWaitOnIo @ 0x1C001A8DC (NtfsWaitOnIo.c)
 *     NtfsSingleAsync @ 0x1C001A924 (NtfsSingleAsync.c)
 *     NtfsRaiseStatusInternal @ 0x1C0020E08 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002A640 (memset.c)
 */

void __fastcall NtfsWriteBootSector(__int64 a1, __int64 a2, __int64 a3, void *a4, int a5)
{
  struct _MDL *Mdl; // r15
  int v9; // esi
  __int64 v10; // rbx
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // rax
  __int64 v14; // [rsp+68h] [rbp-90h]
  _BYTE v15[80]; // [rsp+80h] [rbp-78h] BYREF

  Mdl = IoAllocateMdl(a4, *(_DWORD *)(a3 + 356), 0, 0, 0LL);
  if ( !Mdl )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000009A, 807098LL);
    NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 807098LL);
  }
  MmBuildMdlForNonPagedPool(Mdl);
  *(_QWORD *)(a2 + 8) = Mdl;
  *(_QWORD *)(a1 + 168) = v15;
  memset(v15, 0, sizeof(v15));
  KeInitializeEvent((PRKEVENT)(*(_QWORD *)(a1 + 168) + 8LL), NotificationEvent, 0);
  v9 = 2;
  v10 = v14;
  while ( v9 >= 0 )
  {
    if ( a5 == 3 || a5 == v9 )
    {
      switch ( v9 )
      {
        case 0:
          v10 = 0LL;
          goto LABEL_19;
        case 1:
          v13 = *(_QWORD *)(a3 + 424);
          if ( v13 != *(_QWORD *)(a3 + 416) )
          {
            v10 = (v13 - 1) * *(unsigned int *)(a3 + 356);
            goto LABEL_19;
          }
          break;
        case 2:
          v11 = *(_QWORD *)(a3 + 424);
          v12 = *(_QWORD *)(a3 + 416);
          if ( v12 != v11 - 1 && v12 < v11 )
          {
            v10 = v12 * *(unsigned int *)(a3 + 356);
LABEL_19:
            NtfsSingleAsync(
              a1,
              *(_QWORD *)(a3 + 216),
              a3,
              (__int64)MmBadPointer,
              0,
              v10,
              *(_DWORD *)(a3 + 356),
              a2,
              4,
              0,
              0);
            NtfsWaitOnIo(a1);
            *(_QWORD *)(a2 + 56) = 0LL;
            NtfsNormalizeAndCleanupTransaction(a1, (NTSTATUS *)(a2 + 48));
          }
          break;
        default:
          goto LABEL_19;
      }
    }
    --v9;
  }
  *(_QWORD *)(a1 + 168) = 0LL;
  IoFreeMdl(Mdl);
  *(_QWORD *)(a2 + 8) = 0LL;
}
