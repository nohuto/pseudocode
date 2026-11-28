/*
 * XREFs of NtfsWriteBootSector @ 0x1C018D8B4
 * Callers:
 *     NtfsSynchronizeBootSectors @ 0x1C0145348 (NtfsSynchronizeBootSectors.c)
 *     NtfsChangeVolumeSize @ 0x1C0191F0C (NtfsChangeVolumeSize.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00024C8 (NtfsRaiseStatusInternal.c)
 *     NtfsNormalizeAndCleanupTransaction @ 0x1C00167A0 (NtfsNormalizeAndCleanupTransaction.c)
 *     NtfsSingleAsync @ 0x1C001A344 (NtfsSingleAsync.c)
 *     NtfsWaitOnIo @ 0x1C0020488 (NtfsWaitOnIo.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0027A80 (memset.c)
 */

void __fastcall NtfsWriteBootSector(__int64 a1, __int64 a2, __int64 a3, void *a4, int a5)
{
  struct _MDL *Mdl; // rax
  struct _MDL *v9; // r15
  int v10; // esi
  __int64 v11; // rbx
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // rax
  __int64 v15; // [rsp+68h] [rbp-90h]
  _BYTE v16[80]; // [rsp+80h] [rbp-78h] BYREF

  Mdl = IoAllocateMdl(a4, *(_DWORD *)(a3 + 356), 0, 0, 0LL);
  v9 = Mdl;
  if ( !Mdl )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000009A, 807133LL);
    NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 807133LL);
  }
  MmBuildMdlForNonPagedPool(Mdl);
  *(_QWORD *)(a2 + 8) = v9;
  *(_QWORD *)(a1 + 168) = v16;
  memset(v16, 0, sizeof(v16));
  KeInitializeEvent((PRKEVENT)(*(_QWORD *)(a1 + 168) + 8LL), NotificationEvent, 0);
  v10 = 2;
  v11 = v15;
  while ( v10 >= 0 )
  {
    if ( a5 == 3 || a5 == v10 )
    {
      switch ( v10 )
      {
        case 0:
          v11 = 0LL;
          goto LABEL_19;
        case 1:
          v14 = *(_QWORD *)(a3 + 424);
          if ( v14 != *(_QWORD *)(a3 + 416) )
          {
            v11 = (v14 - 1) * *(unsigned int *)(a3 + 356);
            goto LABEL_19;
          }
          break;
        case 2:
          v12 = *(_QWORD *)(a3 + 424);
          v13 = *(_QWORD *)(a3 + 416);
          if ( v13 != v12 - 1 && v13 < v12 )
          {
            v11 = v13 * *(unsigned int *)(a3 + 356);
LABEL_19:
            NtfsSingleAsync(
              a1,
              *(_QWORD *)(a3 + 216),
              a3,
              (__int64)MmBadPointer,
              0,
              v11,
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
    --v10;
  }
  *(_QWORD *)(a1 + 168) = 0LL;
  if ( v9 )
  {
    IoFreeMdl(v9);
    *(_QWORD *)(a2 + 8) = 0LL;
  }
}
