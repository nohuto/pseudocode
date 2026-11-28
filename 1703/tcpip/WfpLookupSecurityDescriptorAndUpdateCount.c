/*
 * XREFs of WfpLookupSecurityDescriptorAndUpdateCount @ 0x1C014A930
 * Callers:
 *     CreateProcessNotifyRoutineEx @ 0x1C000FCC0 (CreateProcessNotifyRoutineEx.c)
 *     WfpProcessTokenUpdate @ 0x1C014AD70 (WfpProcessTokenUpdate.c)
 *     WfpExitProcessNotifyRoutine @ 0x1C0150838 (WfpExitProcessNotifyRoutine.c)
 * Callees:
 *     WfpAleDecrementWaitRef @ 0x1C003E4CC (WfpAleDecrementWaitRef.c)
 *     WfpPoolAllocNonPaged @ 0x1C00590B4 (WfpPoolAllocNonPaged.c)
 *     WfpPoolFree @ 0x1C005918C (WfpPoolFree.c)
 *     WfpReleaseFastWriteLock @ 0x1C0077ED0 (WfpReleaseFastWriteLock.c)
 *     WfpAcquireFastReadLock @ 0x1C0077F2C (WfpAcquireFastReadLock.c)
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 *     memmove @ 0x1C00C1300 (memmove.c)
 *     memset @ 0x1C00C1640 (memset.c)
 *     WfpDecrementTriggerCountAndQ @ 0x1C014A23C (WfpDecrementTriggerCountAndQ.c)
 *     WfpIncrementTriggerCountAndQ @ 0x1C014A67C (WfpIncrementTriggerCountAndQ.c)
 *     WfpLookupTriggerProcessEntry @ 0x1C014ACC4 (WfpLookupTriggerProcessEntry.c)
 *     WfpAleAcquireProcessInformation @ 0x1C014F350 (WfpAleAcquireProcessInformation.c)
 */

bool __fastcall WfpLookupSecurityDescriptorAndUpdateCount(PEPROCESS Process, char a2)
{
  const void *v4; // rsi
  __int64 v5; // rdi
  _QWORD *v6; // rax
  int v7; // r15d
  __int64 v8; // rdx
  _QWORD *v9; // rax
  _QWORD *v10; // rcx
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v14; // rdx
  _QWORD *v15; // rcx
  int v16; // [rsp+30h] [rbp-D8h]
  __int64 v17; // [rsp+38h] [rbp-D0h] BYREF
  _QWORD *v18; // [rsp+40h] [rbp-C8h] BYREF
  __int64 v19; // [rsp+48h] [rbp-C0h] BYREF
  const void *v20; // [rsp+50h] [rbp-B8h]
  __int64 v21; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v22; // [rsp+60h] [rbp-A8h] BYREF
  _QWORD v23[5]; // [rsp+68h] [rbp-A0h] BYREF
  struct _SECURITY_SUBJECT_CONTEXT SubjectContext; // [rsp+90h] [rbp-78h] BYREF
  void *Source2[2]; // [rsp+C0h] [rbp-48h] BYREF
  int v26; // [rsp+D0h] [rbp-38h]
  _QWORD v27[7]; // [rsp+E0h] [rbp-28h] BYREF
  __int64 v28[8]; // [rsp+118h] [rbp+10h] BYREF
  _QWORD v29[2]; // [rsp+158h] [rbp+50h] BYREF
  char v30; // [rsp+168h] [rbp+60h] BYREF

  HIDWORD(v17) = 0;
  LODWORD(v28[0]) = 0;
  memset(&v28[1], 0, 0x38uLL);
  v29[0] = 0LL;
  v29[1] = 0LL;
  Source2[0] = 0LL;
  v4 = 0LL;
  SeCaptureSubjectContextEx(0LL, Process, &SubjectContext);
  SeLockSubjectContext(&SubjectContext);
  WfpAcquireFastReadLock(&Lock, (struct _LOCK_STATE_EX *)&v17);
  v5 = qword_1C01E88A0;
  if ( qword_1C01E88A0 )
  {
    v6 = (_QWORD *)WfpLookupTriggerProcessEntry(Process);
    v18 = v6;
    if ( a2 )
    {
      if ( !v6 )
      {
        v19 = 16LL;
        v20 = 0LL;
        memset(v27, 0, sizeof(v27));
        LODWORD(v27[0]) = 56;
        v27[4] = v29;
        v27[2] = 0x2000000LL;
        v27[1] = &v19;
        v23[0] = 0x100000028LL;
        v23[1] = (char *)&v17 + 4;
        v23[2] = &v21;
        v23[3] = &v30;
        v23[4] = 0LL;
        while ( 1 )
        {
          if ( v4 )
          {
            WfpPoolFree(Source2);
            v5 = qword_1C01E88A0;
          }
          if ( !v5 || WfpPoolAllocNonPaged(*(int *)(v5 + 32), 0x6E707641u, Source2) )
            break;
          v4 = Source2[0];
          memmove(Source2[0], *(const void **)(qword_1C01E88A0 + 16), *(int *)(qword_1C01E88A0 + 32));
          v7 = *(_DWORD *)(qword_1C01E88A0 + 32);
          v26 = v7;
          v20 = v4;
          WfpReleaseFastWriteLock(&Lock, (struct _LOCK_STATE_EX *)&v17);
          LOBYTE(v16) = 1;
          LOBYTE(v8) = 1;
          SeSrpAccessCheck(&SubjectContext, v8, v27, v23, 0LL, v16);
          WfpAcquireFastReadLock(&Lock, (struct _LOCK_STATE_EX *)&v17);
          v5 = qword_1C01E88A0;
          if ( qword_1C01E88A0 && *(_DWORD *)(qword_1C01E88A0 + 32) == v7 )
          {
            if ( RtlCompareMemory(*(const void **)(qword_1C01E88A0 + 16), v4, *(int *)(qword_1C01E88A0 + 32)) )
            {
              WfpPoolFree(Source2);
              if ( HIDWORD(v17) == 0x10000000 && !WfpAleAcquireProcessInformation(Process, &v22) )
              {
                if ( !WfpPoolAllocNonPaged(0x18uLL, 0x6E707641u, &v18) )
                {
                  _InterlockedIncrement((volatile signed __int32 *)(qword_1C01E88A0 + 36));
                  LODWORD(v28[0]) = 5;
                  v28[3] = *(_QWORD *)(qword_1C01E88A0 + 24);
                  WfpIncrementTriggerCountAndQ(v28[3], v28, 0);
                  v9 = v18;
                  v18[2] = Process;
                  v10 = (_QWORD *)qword_1C01E88A0;
                  v11 = *(_QWORD *)qword_1C01E88A0;
                  if ( *(_QWORD *)(*(_QWORD *)qword_1C01E88A0 + 8LL) != qword_1C01E88A0 )
                    __fastfail(3u);
                  *v9 = v11;
                  v9[1] = v10;
                  *(_QWORD *)(v11 + 8) = v9;
                  *v10 = v9;
                }
                v12 = v22;
                *(_DWORD *)(v22 + 56) = 3;
                WfpAleDecrementWaitRef(v12 + 72);
              }
              break;
            }
            v5 = qword_1C01E88A0;
          }
        }
      }
    }
    else if ( v6 )
    {
      v14 = *v6;
      v15 = (_QWORD *)v6[1];
      if ( *(_QWORD **)(*v6 + 8LL) != v6 || (_QWORD *)*v15 != v6 )
        __fastfail(3u);
      *v15 = v14;
      *(_QWORD *)(v14 + 8) = v15;
      _InterlockedDecrement((volatile signed __int32 *)(v5 + 36));
      LODWORD(v28[0]) = 6;
      v28[3] = *(_QWORD *)(qword_1C01E88A0 + 24);
      WfpDecrementTriggerCountAndQ(v28[3], (__int64)v28, 0);
      WfpPoolFree((void **)&v18);
    }
  }
  WfpReleaseFastWriteLock(&Lock, (struct _LOCK_STATE_EX *)&v17);
  SeUnlockSubjectContext(&SubjectContext);
  SeReleaseSubjectContext(&SubjectContext);
  return HIDWORD(v17) == 0x10000000;
}
