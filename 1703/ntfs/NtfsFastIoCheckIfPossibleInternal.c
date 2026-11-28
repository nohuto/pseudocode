/*
 * XREFs of NtfsFastIoCheckIfPossibleInternal @ 0x1C000B220
 * Callers:
 *     NtfsMdlReadA @ 0x1C00AFF10 (NtfsMdlReadA.c)
 *     NtfsCopyReadA @ 0x1C00CD2E0 (NtfsCopyReadA.c)
 *     NtfsCopyWriteA @ 0x1C01030D0 (NtfsCopyWriteA.c)
 *     NtfsPrepareMdlWriteA @ 0x1C01155B0 (NtfsPrepareMdlWriteA.c)
 *     NtfsFastIoCheckIfPossible @ 0x1C01C7F20 (NtfsFastIoCheckIfPossible.c)
 * Callees:
 *     NtfsReserveClusters @ 0x1C0002280 (NtfsReserveClusters.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     FsLibRangeTrackIsRangeValid @ 0x1C0217830 (FsLibRangeTrackIsRangeValid.c)
 */

char __fastcall NtfsFastIoCheckIfPossibleInternal(
        __int64 a1,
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
  char v14; // al
  __int64 v15; // rdx
  LONGLONG v16; // rdx
  __int64 *v17; // rsi
  __int64 v18; // r8
  __int64 v19; // rdx
  int v20; // ecx
  int v21; // eax
  PEPROCESS CurrentProcess; // rax
  __int64 v23; // r9
  __int64 v24; // r9
  __int64 v25; // r8
  PFILE_OBJECT FileObject; // [rsp+20h] [rbp-68h]
  BOOL v28; // [rsp+34h] [rbp-54h]
  BOOL v29; // [rsp+38h] [rbp-50h]
  LARGE_INTEGER Length; // [rsp+40h] [rbp-48h] BYREF
  _QWORD *v31; // [rsp+48h] [rbp-40h]
  char v32; // [rsp+98h] [rbp+10h]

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
        v31 = v12;
        Length.QuadPart = a4;
        if ( a6 )
        {
          if ( !*(_QWORD *)(v11 + 544) )
            return 1;
          ProcessId = IoGetCurrentProcess();
          v14 = FsRtlFastCheckLockForRead(*(PFILE_LOCK *)(v11 + 544), a3, &Length, Key, a2, ProcessId);
LABEL_24:
          if ( !v14 )
            return v9;
          return 1;
        }
        v32 = 0;
        v15 = *(_QWORD *)(v10 + 80);
        if ( v15 )
        {
          v23 = *(_QWORD *)(v15 + 8);
          if ( (*(_DWORD *)(v23 + 8) & 4) == 0 && v12[25] && a3->QuadPart < *(_QWORD *)(v23 + 88) )
            return v9;
        }
        if ( (*(_DWORD *)(v11 + 496) & 0x4010000) != 0 )
          return v9;
        v16 = *(_QWORD *)(v11 + 32);
        v28 = a3->QuadPart < v16;
        v29 = v6 + a3->QuadPart > v16;
        if ( *(_QWORD *)(v11 + 544) )
        {
          CurrentProcess = IoGetCurrentProcess();
          FileObject = a2;
          v17 = (__int64 *)a3;
          if ( !FsRtlFastCheckLockForWrite(*(PFILE_LOCK *)(v11 + 544), a3, &Length, Key, FileObject, CurrentProcess) )
            return v9;
        }
        else
        {
          v17 = (__int64 *)a3;
        }
        ExAcquireFastMutex((PFAST_MUTEX)(v12[12] + 8LL));
        v18 = v12[11];
        v19 = v12[34];
        if ( v19 )
        {
          v20 = *(_DWORD *)(v19 + 248);
          v32 = v20;
        }
        else
        {
          LOBYTE(v20) = 0;
        }
        if ( (*(_DWORD *)(v18 + 4) & 0x80000) == 0 )
        {
LABEL_22:
          ExReleaseFastMutex((PFAST_MUTEX)(v12[12] + 8LL));
          if ( !*(_DWORD *)(v11 + 436) )
            return 1;
          v14 = NtfsReserveClusters(a1, v11, *v17, v6, 0);
          goto LABEL_24;
        }
        if ( (*(_DWORD *)(v18 + 8072) & 1) != 0 )
        {
          if ( *(_WORD *)(v11 + 248) )
            goto LABEL_44;
          if ( v19 )
          {
            v24 = *(_QWORD *)(v19 + 48);
            if ( !v24 || (v25 = *(_QWORD *)(v24 + 136)) == 0 || v6 + *v17 > v25 )
            {
              if ( (*(_DWORD *)(v24 + 144) & 1) == 0 || !(unsigned __int8)FsLibRangeTrackIsRangeValid(v24, *v17, v6) )
                goto LABEL_29;
              LOBYTE(v20) = v32;
            }
          }
        }
        if ( !*(_WORD *)(v11 + 248) )
        {
          if ( (!v28 || (v20 & 1) != 0) && (!v29 || (v20 & 2) != 0) )
          {
LABEL_20:
            v21 = 1;
            goto LABEL_21;
          }
LABEL_28:
          v21 = 0;
LABEL_21:
          if ( v21 )
            goto LABEL_22;
LABEL_29:
          ExReleaseFastMutex((PFAST_MUTEX)(v12[12] + 8LL));
          return v9;
        }
LABEL_44:
        if ( (!v28 || (v20 & 0x10) != 0) && (!v29 || (v20 & 0x20) != 0) )
          goto LABEL_20;
        goto LABEL_28;
      }
    }
  }
  return 0;
}
