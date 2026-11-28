/*
 * XREFs of NtfsWriteBootSector @ 0x1C0194618
 * Callers:
 *     NtfsSynchronizeBootSectors @ 0x1C0107074 (NtfsSynchronizeBootSectors.c)
 *     NtfsChangeVolumeSize @ 0x1C0198238 (NtfsChangeVolumeSize.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0017338 (NtfsRaiseStatusInternal.c)
 *     NtfsWaitOnIo @ 0x1C0017CC0 (NtfsWaitOnIo.c)
 *     NtfsSingleAsync @ 0x1C0018184 (NtfsSingleAsync.c)
 *     NtfsNormalizeAndCleanupTransaction @ 0x1C001827C (NtfsNormalizeAndCleanupTransaction.c)
 *     memset @ 0x1C00291C0 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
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
  __int64 v15; // [rsp+28h] [rbp-C0h]
  __int64 v16; // [rsp+38h] [rbp-B0h]
  __int64 v17; // [rsp+40h] [rbp-A8h]
  __int64 v18; // [rsp+58h] [rbp-90h]
  _BYTE v19[80]; // [rsp+70h] [rbp-78h] BYREF

  Mdl = IoAllocateMdl(a4, *(_DWORD *)(a3 + 348), 0, 0, 0LL);
  v9 = Mdl;
  if ( !Mdl )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073741670, 806600);
    NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 806600LL);
  }
  MmBuildMdlForNonPagedPool(Mdl);
  *(_QWORD *)(a2 + 8) = v9;
  *(_QWORD *)(a1 + 168) = v19;
  memset(v19, 0, sizeof(v19));
  KeInitializeEvent((PRKEVENT)(*(_QWORD *)(a1 + 168) + 8LL), NotificationEvent, 0);
  v10 = 2;
  v11 = v18;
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
          v14 = *(_QWORD *)(a3 + 416);
          if ( v14 != *(_QWORD *)(a3 + 408) )
          {
            v11 = (v14 - 1) * *(unsigned int *)(a3 + 348);
            goto LABEL_19;
          }
          break;
        case 2:
          v12 = *(_QWORD *)(a3 + 416);
          v13 = *(_QWORD *)(a3 + 408);
          if ( v13 != v12 - 1 && v13 < v12 )
          {
            v11 = v13 * *(unsigned int *)(a3 + 348);
LABEL_19:
            LOBYTE(v17) = 0;
            LOBYTE(v16) = 4;
            LODWORD(v15) = *(_DWORD *)(a3 + 348);
            NtfsSingleAsync(a1, *(_QWORD *)(a3 + 208), 0LL, 0LL, v11, v15, a2, v16, v17);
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
