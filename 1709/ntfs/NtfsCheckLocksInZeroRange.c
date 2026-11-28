/*
 * XREFs of NtfsCheckLocksInZeroRange @ 0x1C01A7A30
 * Callers:
 *     NtfsZeroRangeInStream @ 0x1C0114F0C (NtfsZeroRangeInStream.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001B88 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 */

__int64 __fastcall NtfsCheckLocksInZeroRange(PVOID Context, PIRP Irp, __int64 a3, __int64 a4, _QWORD *a5, int a6)
{
  NTSTATUS v10; // eax
  unsigned int v11; // edi
  __int64 v12; // rax
  __int64 v13; // rcx
  char v14; // al
  __int64 v15; // rdx
  unsigned int v17; // [rsp+30h] [rbp-38h]

  v10 = FsRtlCheckOplock((POPLOCK)(a3 + 88), Irp, Context, NtfsOplockComplete, (POPLOCK_FS_PREPOST_IRP)NtfsPrePostIrp);
  v11 = v10;
  v17 = v10;
  if ( !v10 || v10 == 264 )
  {
    if ( !*(_BYTE *)(a3 + 5) )
    {
      if ( (*(_DWORD *)(*(_QWORD *)(a3 + 176) + 4LL) & 0x4000005) == 1
        && *(_WORD *)a3 == 1797
        && FsRtlOplockIsFastIoPossible((POPLOCK)(a3 + 88)) )
      {
        if ( *(_DWORD *)(a3 + 436)
          || (v12 = *(_QWORD *)(a3 + 552)) != 0 && *(_BYTE *)(v12 + 16)
          || (v13 = *(_QWORD *)(a3 + 176), (*(_DWORD *)(v13 + 4) & 0x2000000) != 0)
          || (*(_DWORD *)(a3 + 496) & 0x4000000) != 0
          || *(_QWORD *)(a3 + 512)
          || *(_QWORD *)(v13 + 40) )
        {
          v14 = 2;
        }
        else
        {
          v14 = 1;
        }
      }
      else
      {
        v14 = 0;
      }
      *(_BYTE *)(a3 + 5) = v14;
    }
    if ( *(_QWORD *)(a3 + 552) )
    {
      --*((_BYTE *)Irp + 67);
      *((_QWORD *)Irp + 23) -= 72LL;
      v15 = *((_QWORD *)Irp + 23);
      *(_DWORD *)v15 = 4;
      *(_DWORD *)(v15 + 8) = a6;
      *(_DWORD *)(v15 + 16) = 0;
      *(_QWORD *)(v15 + 24) = *a5;
      *(_QWORD *)(v15 + 40) = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 176) + 240LL) + 8LL);
      *(_QWORD *)(v15 + 48) = a4;
      if ( !FsRtlCheckLockForWriteAccess(*(PFILE_LOCK *)(a3 + 552), Irp) )
      {
        v11 = -1073741740;
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221225556LL, 223603LL);
        v17 = -1073741740;
      }
      ++*((_BYTE *)Irp + 67);
      *((_QWORD *)Irp + 23) += 72LL;
      if ( v11 )
      {
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal((__int64)Context, v17, 223633LL);
        NtfsRaiseStatusInternal((__int64)Context, v17, 0, *(_QWORD *)(a3 + 168), 223633LL);
      }
    }
  }
  return v11;
}
