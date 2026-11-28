/*
 * XREFs of NtfsFastIoCheckIfPossibleInternal @ 0x1C000B210
 * Callers:
 *     NtfsMdlReadA @ 0x1C00B25F0 (NtfsMdlReadA.c)
 *     NtfsCopyWriteA @ 0x1C00CFC90 (NtfsCopyWriteA.c)
 *     NtfsCopyReadA @ 0x1C00D1FA0 (NtfsCopyReadA.c)
 *     NtfsPrepareMdlWriteA @ 0x1C014D0B0 (NtfsPrepareMdlWriteA.c)
 *     NtfsFastIoCheckIfPossible @ 0x1C01DB8D0 (NtfsFastIoCheckIfPossible.c)
 * Callees:
 *     NtfsReserveClusters @ 0x1C0008E7C (NtfsReserveClusters.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     FsLibRangeTrackIsRangeValid @ 0x1C0227698 (FsLibRangeTrackIsRangeValid.c)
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
  __int64 v15; // rcx
  __int64 *v16; // rsi
  __int64 v17; // r8
  __int64 v18; // rdx
  int v19; // ecx
  int v20; // eax
  PEPROCESS CurrentProcess; // rax
  __int64 v22; // rdx
  __int64 v23; // r9
  __int64 v24; // r8
  PFILE_OBJECT FileObject; // [rsp+20h] [rbp-78h]
  LARGE_INTEGER Length; // [rsp+38h] [rbp-60h] BYREF
  LARGE_INTEGER v28; // [rsp+40h] [rbp-58h]
  LARGE_INTEGER v29; // [rsp+48h] [rbp-50h]
  LONGLONG v30; // [rsp+50h] [rbp-48h]
  _QWORD *v31; // [rsp+58h] [rbp-40h]
  char v32; // [rsp+A8h] [rbp+10h]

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
          if ( !*(_QWORD *)(v11 + 552) )
            return 1;
          ProcessId = IoGetCurrentProcess();
          v14 = FsRtlFastCheckLockForRead(*(PFILE_LOCK *)(v11 + 552), a3, &Length, Key, a2, ProcessId);
LABEL_8:
          if ( !v14 )
            return v9;
          return 1;
        }
        v32 = 0;
        v15 = *(_QWORD *)(v10 + 80);
        if ( v15 )
        {
          v22 = *(_QWORD *)(v15 + 8);
          if ( (*(_DWORD *)(v22 + 8) & 4) == 0 && v12[25] && a3->QuadPart < *(_QWORD *)(v22 + 88) )
            return v9;
        }
        if ( (*(_DWORD *)(v11 + 496) & 0x4010000) != 0 )
          return v9;
        v29 = *a3;
        v28 = *(LARGE_INTEGER *)(v11 + 32);
        v30 = v29.QuadPart + a4;
        if ( *(_QWORD *)(v11 + 552) )
        {
          CurrentProcess = IoGetCurrentProcess();
          FileObject = a2;
          v16 = (__int64 *)a3;
          if ( !FsRtlFastCheckLockForWrite(*(PFILE_LOCK *)(v11 + 552), a3, &Length, Key, FileObject, CurrentProcess) )
            return v9;
        }
        else
        {
          v16 = (__int64 *)a3;
        }
        ExAcquireFastMutex((PFAST_MUTEX)(v12[12] + 8LL));
        v17 = v12[11];
        v18 = v12[34];
        if ( v18 )
        {
          v19 = *(_DWORD *)(v18 + 248);
          v32 = v19;
        }
        else
        {
          LOBYTE(v19) = 0;
        }
        if ( (*(_DWORD *)(v17 + 4) & 0x80000) == 0 )
        {
LABEL_24:
          ExReleaseFastMutex((PFAST_MUTEX)(v12[12] + 8LL));
          if ( !*(_DWORD *)(v11 + 436) )
            return 1;
          v14 = NtfsReserveClusters(a1, v11, *v16, v6, 0);
          goto LABEL_8;
        }
        if ( (*(_DWORD *)(v17 + 8008) & 1) != 0 )
        {
          if ( *(_WORD *)(v11 + 248) )
            goto LABEL_32;
          if ( v18 )
          {
            v23 = *(_QWORD *)(v18 + 48);
            if ( !v23 || (v24 = *(_QWORD *)(v23 + 136)) == 0 || v6 + *v16 > v24 )
            {
              if ( (*(_DWORD *)(v23 + 144) & 1) == 0 || !(unsigned __int8)FsLibRangeTrackIsRangeValid(v23, *v16, v6) )
                goto LABEL_29;
              LOBYTE(v19) = v32;
            }
          }
        }
        if ( !*(_WORD *)(v11 + 248) )
        {
          if ( (v29.QuadPart >= v28.QuadPart || (v19 & 1) != 0) && (v30 <= v28.QuadPart || (v19 & 2) != 0) )
          {
LABEL_22:
            v20 = 1;
            goto LABEL_23;
          }
LABEL_28:
          v20 = 0;
LABEL_23:
          if ( v20 )
            goto LABEL_24;
LABEL_29:
          ExReleaseFastMutex((PFAST_MUTEX)(v12[12] + 8LL));
          return v9;
        }
LABEL_32:
        if ( (v29.QuadPart >= v28.QuadPart || (v19 & 0x10) != 0) && (v30 <= v28.QuadPart || (v19 & 0x20) != 0) )
          goto LABEL_22;
        goto LABEL_28;
      }
    }
  }
  return 0;
}
