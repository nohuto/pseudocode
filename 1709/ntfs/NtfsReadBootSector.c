/*
 * XREFs of NtfsReadBootSector @ 0x1C01352A4
 * Callers:
 *     NtfsMountVolume @ 0x1C0136E58 (NtfsMountVolume.c)
 *     NtfsSynchronizeBootSectors @ 0x1C01537EC (NtfsSynchronizeBootSectors.c)
 *     NtfsChangeVolumeSize @ 0x1C01C3E84 (NtfsChangeVolumeSize.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001B88 (NtfsRaiseStatusInternal.c)
 *     NtfsNormalizeAndCleanupTransaction @ 0x1C0008DFC (NtfsNormalizeAndCleanupTransaction.c)
 *     NtfsWaitOnIo @ 0x1C00238F8 (NtfsWaitOnIo.c)
 *     NtfsSingleAsync @ 0x1C0023F40 (NtfsSingleAsync.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002EE80 (memset.c)
 *     NtfsPerformVerifyDiskRead @ 0x1C0053B34 (NtfsPerformVerifyDiskRead.c)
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
  __int64 v16; // [rsp+20h] [rbp-D8h]
  int v17; // [rsp+60h] [rbp-98h]
  __int64 v18; // [rsp+68h] [rbp-90h]
  _BYTE v19[80]; // [rsp+80h] [rbp-78h] BYREF

  Mdl = IoAllocateMdl(a4, *(_DWORD *)(a3 + 356), 0, 0, 0LL);
  v9 = Mdl;
  if ( !Mdl )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225626LL, 807392LL);
    NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 807392LL);
  }
  MmBuildMdlForNonPagedPool(Mdl);
  *(_QWORD *)(a2 + 8) = v9;
  *(_QWORD *)(a1 + 168) = v19;
  memset(v19, 0, sizeof(v19));
  KeInitializeEvent((PRKEVENT)(*(_QWORD *)(a1 + 168) + 8LL), NotificationEvent, 0);
  v10 = 0;
  v11 = v18;
  while ( v10 <= 2 )
  {
    if ( a5 == 3 || a5 == v10 )
    {
      if ( v10 )
      {
        if ( v10 == 1 )
        {
          v11 = *(unsigned int *)(a3 + 356) * (*(_QWORD *)(a3 + 424) - 1LL);
        }
        else if ( v10 == 2 )
        {
          if ( a5 == 3 || (v14 = *(_QWORD *)(a3 + 416), v14 == *(_QWORD *)(a3 + 424) - 1LL) )
          {
            v10 = 1;
            break;
          }
          v11 = v14 * *(unsigned int *)(a3 + 356);
        }
      }
      else
      {
        v11 = 0LL;
      }
      NtfsSingleAsync(a1, *(_QWORD *)(a3 + 216), a3, 0LL, 0LL, v11, *(_DWORD *)(a3 + 356), a2, 3, 0, 0);
      NtfsWaitOnIo(a1);
      *(_QWORD *)(a2 + 56) = 0LL;
      v13 = *(_DWORD *)(a2 + 48);
      if ( v13 == -2147483626 )
      {
        LODWORD(v16) = *(_DWORD *)(a3 + 356);
        v17 = NtfsPerformVerifyDiskRead(v12, a3, a4, v11, v16);
        if ( v17 < 0 )
        {
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, (unsigned int)v17, 807531LL);
          NtfsRaiseStatusInternal(a1, v17, 0, 0, 807531LL);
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
