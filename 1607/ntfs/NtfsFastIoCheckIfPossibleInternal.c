/*
 * XREFs of NtfsFastIoCheckIfPossibleInternal @ 0x1C000CBA0
 * Callers:
 *     NtfsMdlReadA @ 0x1C00AB290 (NtfsMdlReadA.c)
 *     NtfsCopyWriteA @ 0x1C00C4F90 (NtfsCopyWriteA.c)
 *     NtfsCopyReadA @ 0x1C00C8570 (NtfsCopyReadA.c)
 *     NtfsPrepareMdlWriteA @ 0x1C0116CD0 (NtfsPrepareMdlWriteA.c)
 *     NtfsFastIoCheckIfPossible @ 0x1C01A97C0 (NtfsFastIoCheckIfPossible.c)
 * Callees:
 *     NtfsReserveClusters @ 0x1C001B768 (NtfsReserveClusters.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     FsLibRangeTrackIsRangeValid @ 0x1C020BD90 (FsLibRangeTrackIsRangeValid.c)
 */

char __fastcall NtfsFastIoCheckIfPossibleInternal(
        int a1,
        _FILE_OBJECT *a2,
        LARGE_INTEGER *a3,
        unsigned int a4,
        ULONG Key,
        char a6)
{
  __int64 v6; // r12
  char v9; // di
  __int64 v10; // rax
  __int64 v11; // rbx
  _QWORD *v12; // r14
  PEPROCESS ProcessId; // rax
  BOOLEAN v14; // al
  __int64 v15; // rdx
  LONGLONG v16; // rdx
  LONGLONG *v17; // rsi
  __int64 v18; // r8
  __int64 v19; // rdx
  int v20; // ecx
  PEPROCESS CurrentProcess; // rax
  __int64 v22; // r9
  __int64 v23; // r9
  LONGLONG v24; // r8
  PFILE_OBJECT FileObject; // [rsp+20h] [rbp-68h]
  int v27; // [rsp+34h] [rbp-54h]
  char v28; // [rsp+38h] [rbp-50h]
  LARGE_INTEGER Length; // [rsp+40h] [rbp-48h] BYREF
  _QWORD *v30; // [rsp+48h] [rbp-40h]
  int v31; // [rsp+98h] [rbp+10h]

  v6 = a4;
  v9 = 0;
  v10 = *((_QWORD *)a2 + 4);
  if ( v10 )
  {
    if ( *(_BYTE *)(v10 + 88) == 2 )
    {
      v11 = *((_QWORD *)a2 + 3);
      if ( v11 )
      {
        v12 = *(_QWORD **)(v11 + 168);
        v30 = v12;
        Length.QuadPart = a4;
        if ( a6 )
        {
          if ( !*(_QWORD *)(v11 + 544) )
            return 1;
          ProcessId = IoGetCurrentProcess();
          v14 = FsRtlFastCheckLockForRead(*(PFILE_LOCK *)(v11 + 544), a3, &Length, Key, a2, ProcessId);
LABEL_8:
          if ( !v14 )
            return v9;
          return 1;
        }
        v28 = 0;
        v15 = *(_QWORD *)(v10 + 80);
        if ( v15 )
        {
          v22 = *(_QWORD *)(v15 + 8);
          if ( (*(_DWORD *)(v22 + 8) & 4) == 0 && v12[25] && a3->QuadPart < *(_QWORD *)(v22 + 88) )
            return v9;
        }
        if ( (*(_DWORD *)(v11 + 496) & 0x4010000) != 0 )
          return v9;
        v16 = *(_QWORD *)(v11 + 32);
        if ( a3->QuadPart < v16 )
        {
          v31 = 1;
          v27 = 1;
        }
        else
        {
          v27 = 0;
          v31 = 1;
        }
        if ( v6 + a3->QuadPart <= v16 )
          v31 = 0;
        if ( *(_QWORD *)(v11 + 544) )
        {
          CurrentProcess = IoGetCurrentProcess();
          FileObject = a2;
          v17 = (LONGLONG *)a3;
          if ( !FsRtlFastCheckLockForWrite(*(PFILE_LOCK *)(v11 + 544), a3, &Length, Key, FileObject, CurrentProcess) )
            return v9;
        }
        else
        {
          v17 = (LONGLONG *)a3;
        }
        ExAcquireFastMutex((PFAST_MUTEX)(v12[12] + 8LL));
        v18 = v12[11];
        v19 = v12[33];
        if ( v19 )
        {
          v20 = *(_DWORD *)(v19 + 248);
          v28 = v20;
        }
        else
        {
          LOBYTE(v20) = 0;
        }
        if ( (*(_DWORD *)(v18 + 4) & 0x80000) == 0 )
        {
LABEL_26:
          ExReleaseFastMutex((PFAST_MUTEX)(v12[12] + 8LL));
          if ( !*(_DWORD *)(v11 + 436) )
            return 1;
          v14 = NtfsReserveClusters(a1, v11, *v17, v6, 0);
          goto LABEL_8;
        }
        if ( (*(_DWORD *)(v18 + 8008) & 1) != 0 )
        {
          if ( *(_WORD *)(v11 + 248) )
            goto LABEL_46;
          if ( v19 )
          {
            v23 = *(_QWORD *)(v19 + 48);
            if ( !v23 || (v24 = *(_QWORD *)(v23 + 136)) == 0 || v6 + *v17 > v24 )
            {
              if ( (*(_DWORD *)(v23 + 144) & 1) == 0 || !(unsigned __int8)FsLibRangeTrackIsRangeValid(v23, *v17, v6) )
                goto LABEL_31;
              LOBYTE(v20) = v28;
            }
          }
        }
        if ( !*(_WORD *)(v11 + 248) )
        {
          if ( (!v27 || (v20 & 1) != 0) && (!v31 || (v20 & 2) != 0) )
            goto LABEL_26;
LABEL_31:
          ExReleaseFastMutex((PFAST_MUTEX)(v12[12] + 8LL));
          return v9;
        }
LABEL_46:
        if ( (!v27 || (v20 & 0x10) != 0) && (!v31 || (v20 & 0x20) != 0) )
          goto LABEL_26;
        goto LABEL_31;
      }
    }
  }
  return 0;
}
