/*
 * XREFs of NtfsReadBootSector @ 0x1C010A1B0
 * Callers:
 *     NtfsSynchronizeBootSectors @ 0x1C0107074 (NtfsSynchronizeBootSectors.c)
 *     NtfsMountVolume @ 0x1C010A734 (NtfsMountVolume.c)
 *     NtfsChangeVolumeSize @ 0x1C0198238 (NtfsChangeVolumeSize.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0017338 (NtfsRaiseStatusInternal.c)
 *     NtfsWaitOnIo @ 0x1C0017CC0 (NtfsWaitOnIo.c)
 *     NtfsSingleAsync @ 0x1C0018184 (NtfsSingleAsync.c)
 *     NtfsNormalizeAndCleanupTransaction @ 0x1C001827C (NtfsNormalizeAndCleanupTransaction.c)
 *     memset @ 0x1C00291C0 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsPerformVerifyDiskRead @ 0x1C004C89C (NtfsPerformVerifyDiskRead.c)
 */

__int64 __fastcall NtfsReadBootSector(__int64 a1, __int64 a2, __int64 a3, void *a4, int a5)
{
  struct _MDL *Mdl; // rax
  struct _MDL *v9; // r12
  int v10; // edi
  __int64 v11; // rbx
  __int64 v12; // rcx
  int v13; // eax
  __int64 v14; // rcx
  __int64 v16; // [rsp+20h] [rbp-C8h]
  __int64 v17; // [rsp+28h] [rbp-C0h]
  __int64 v18; // [rsp+38h] [rbp-B0h]
  __int64 v19; // [rsp+40h] [rbp-A8h]
  NTSTATUS v20; // [rsp+50h] [rbp-98h]
  __int64 v21; // [rsp+58h] [rbp-90h]
  _BYTE v22[80]; // [rsp+70h] [rbp-78h] BYREF

  Mdl = IoAllocateMdl(a4, *(_DWORD *)(a3 + 348), 0, 0, 0LL);
  v9 = Mdl;
  if ( !Mdl )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073741670, 806326);
    NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 806326LL);
  }
  MmBuildMdlForNonPagedPool(Mdl);
  *(_QWORD *)(a2 + 8) = v9;
  *(_QWORD *)(a1 + 168) = v22;
  memset(v22, 0, sizeof(v22));
  KeInitializeEvent((PRKEVENT)(*(_QWORD *)(a1 + 168) + 8LL), NotificationEvent, 0);
  v10 = 0;
  v11 = v21;
  while ( v10 <= 2 )
  {
    if ( a5 == 3 || a5 == v10 )
    {
      if ( v10 )
      {
        if ( v10 == 1 )
        {
          v11 = *(unsigned int *)(a3 + 348) * (*(_QWORD *)(a3 + 416) - 1LL);
        }
        else if ( v10 == 2 )
        {
          if ( a5 == 3 || (v14 = *(_QWORD *)(a3 + 408), v14 == *(_QWORD *)(a3 + 416) - 1LL) )
          {
            v10 = 1;
            break;
          }
          v11 = v14 * *(unsigned int *)(a3 + 348);
        }
      }
      else
      {
        v11 = 0LL;
      }
      LOBYTE(v19) = 0;
      LOBYTE(v18) = 3;
      LODWORD(v17) = *(_DWORD *)(a3 + 348);
      NtfsSingleAsync(a1, *(_QWORD *)(a3 + 208), 0LL, 0LL, v11, v17, a2, v18, v19);
      NtfsWaitOnIo(a1);
      *(_QWORD *)(a2 + 56) = 0LL;
      v13 = *(_DWORD *)(a2 + 48);
      if ( v13 == -2147483626 )
      {
        LODWORD(v16) = *(_DWORD *)(a3 + 348);
        v20 = NtfsPerformVerifyDiskRead(v12, a3, a4, v11, v16);
        if ( v20 < 0 )
        {
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, v20, 806464);
          NtfsRaiseStatusInternal(a1, v20, 0, 0, 806464LL);
        }
        *(_QWORD *)(a2 + 56) = 0LL;
        *(_DWORD *)(a2 + 48) = 0;
      }
      else if ( v13 == -1071579136 || v13 == -1071579096 )
      {
        break;
      }
      if ( *(int *)(a2 + 48) >= 0 || a5 != 3 )
        break;
    }
    ++v10;
  }
  *(_QWORD *)(a1 + 168) = 0LL;
  if ( v9 )
  {
    IoFreeMdl(v9);
    *(_QWORD *)(a2 + 8) = 0LL;
  }
  NtfsNormalizeAndCleanupTransaction(a1, (NTSTATUS *)(a2 + 48));
  return (unsigned int)v10;
}
