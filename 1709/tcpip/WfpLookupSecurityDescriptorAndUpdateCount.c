/*
 * XREFs of WfpLookupSecurityDescriptorAndUpdateCount @ 0x1C0155330
 * Callers:
 *     CreateProcessNotifyRoutineEx @ 0x1C0037E30 (CreateProcessNotifyRoutineEx.c)
 *     WfpProcessTokenUpdate @ 0x1C0155770 (WfpProcessTokenUpdate.c)
 *     WfpExitProcessNotifyRoutine @ 0x1C015A9BC (WfpExitProcessNotifyRoutine.c)
 * Callees:
 *     WfpReleaseFastWriteLock @ 0x1C00120F0 (WfpReleaseFastWriteLock.c)
 *     WfpPoolAllocNonPaged @ 0x1C001338C (WfpPoolAllocNonPaged.c)
 *     WfpPoolFree @ 0x1C00135E8 (WfpPoolFree.c)
 *     WfpAleDecrementWaitRef @ 0x1C0036F00 (WfpAleDecrementWaitRef.c)
 *     WfpAcquireFastReadLock @ 0x1C009FC00 (WfpAcquireFastReadLock.c)
 *     __security_check_cookie @ 0x1C00BB450 (__security_check_cookie.c)
 *     memmove @ 0x1C00BBF00 (memmove.c)
 *     memset @ 0x1C00BC240 (memset.c)
 *     WfpDecrementTriggerCountAndQ @ 0x1C0154C3C (WfpDecrementTriggerCountAndQ.c)
 *     WfpIncrementTriggerCountAndQ @ 0x1C015507C (WfpIncrementTriggerCountAndQ.c)
 *     WfpLookupTriggerProcessEntry @ 0x1C01556C4 (WfpLookupTriggerProcessEntry.c)
 *     WfpAleAcquireProcessInformation @ 0x1C01595DC (WfpAleAcquireProcessInformation.c)
 */

bool __fastcall WfpLookupSecurityDescriptorAndUpdateCount(PEPROCESS Process, char a2)
{
  const void *v4; // rdi
  __int64 v5; // rbx
  _QWORD *v6; // rax
  int v7; // r14d
  __int64 v8; // rdx
  SIZE_T v9; // rax
  _QWORD *v11; // rax
  _QWORD *v12; // rcx
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v16; // rdx
  _QWORD *v17; // rcx
  int v18; // [rsp+28h] [rbp-D8h]
  struct _LOCK_STATE_EX v19; // [rsp+30h] [rbp-D0h] BYREF
  int v20; // [rsp+34h] [rbp-CCh] BYREF
  _QWORD *v21; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v22; // [rsp+40h] [rbp-C0h] BYREF
  const void *v23; // [rsp+48h] [rbp-B8h]
  char v24; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v25; // [rsp+58h] [rbp-A8h] BYREF
  _DWORD v26[2]; // [rsp+60h] [rbp-A0h] BYREF
  int *v27; // [rsp+68h] [rbp-98h]
  char *v28; // [rsp+70h] [rbp-90h]
  char *v29; // [rsp+78h] [rbp-88h]
  __int64 v30; // [rsp+80h] [rbp-80h]
  struct _SECURITY_SUBJECT_CONTEXT SubjectContext; // [rsp+88h] [rbp-78h] BYREF
  void *Source2[2]; // [rsp+B8h] [rbp-48h] BYREF
  int v33; // [rsp+C8h] [rbp-38h]
  _QWORD v34[7]; // [rsp+D8h] [rbp-28h] BYREF
  __int64 v35[8]; // [rsp+110h] [rbp+10h] BYREF
  _QWORD v36[2]; // [rsp+150h] [rbp+50h] BYREF
  char v37; // [rsp+160h] [rbp+60h] BYREF

  v20 = 0;
  LODWORD(v35[0]) = 0;
  memset(&v35[1], 0, 0x38uLL);
  v36[0] = 0LL;
  v36[1] = 0LL;
  v4 = 0LL;
  Source2[0] = 0LL;
  SeCaptureSubjectContextEx(0LL, Process, &SubjectContext);
  SeLockSubjectContext(&SubjectContext);
  WfpAcquireFastReadLock(&Lock, &v19);
  v5 = qword_1C01FAB68;
  if ( qword_1C01FAB68 )
  {
    v6 = (_QWORD *)WfpLookupTriggerProcessEntry(Process);
    v21 = v6;
    if ( a2 )
    {
      if ( !v6 )
      {
        v22 = 16LL;
        v23 = 0LL;
        memset(v34, 0, sizeof(v34));
        v34[4] = v36;
        LODWORD(v34[0]) = 56;
        v34[1] = &v22;
        v34[2] = 0x2000000LL;
        v30 = 0LL;
        v27 = &v20;
        v28 = &v24;
        v29 = &v37;
        v26[0] = 40;
        v26[1] = 1;
        while ( 1 )
        {
          if ( v4 )
          {
            WfpPoolFree(Source2);
            v5 = qword_1C01FAB68;
          }
          if ( !v5 || WfpPoolAllocNonPaged(*(int *)(v5 + 32), 0x6E707641u, Source2) )
            break;
          v4 = Source2[0];
          memmove(Source2[0], *(const void **)(qword_1C01FAB68 + 16), *(int *)(qword_1C01FAB68 + 32));
          v7 = *(_DWORD *)(qword_1C01FAB68 + 32);
          v33 = v7;
          v23 = v4;
          WfpReleaseFastWriteLock(&Lock, &v19);
          LOBYTE(v18) = 1;
          LOBYTE(v8) = 1;
          SeSrpAccessCheck(&SubjectContext, v8, v34, v26, 0LL, v18);
          WfpAcquireFastReadLock(&Lock, &v19);
          v5 = qword_1C01FAB68;
          if ( qword_1C01FAB68 )
          {
            if ( *(_DWORD *)(qword_1C01FAB68 + 32) == v7 )
            {
              v9 = RtlCompareMemory(*(const void **)(qword_1C01FAB68 + 16), v4, *(int *)(qword_1C01FAB68 + 32));
              v5 = qword_1C01FAB68;
              if ( v9 )
              {
                WfpPoolFree(Source2);
                if ( v20 == 0x10000000 && !WfpAleAcquireProcessInformation(Process, &v25) )
                {
                  if ( !WfpPoolAllocNonPaged(0x18uLL, 0x6E707641u, &v21) )
                  {
                    _InterlockedIncrement((volatile signed __int32 *)(qword_1C01FAB68 + 36));
                    LODWORD(v35[0]) = 5;
                    v35[3] = *(_QWORD *)(qword_1C01FAB68 + 24);
                    WfpIncrementTriggerCountAndQ(v35[3], v35, 0);
                    v11 = v21;
                    v21[2] = Process;
                    v12 = (_QWORD *)qword_1C01FAB68;
                    v13 = *(_QWORD *)qword_1C01FAB68;
                    if ( *(_QWORD *)(*(_QWORD *)qword_1C01FAB68 + 8LL) != qword_1C01FAB68 )
                      __fastfail(3u);
                    *v11 = v13;
                    v11[1] = v12;
                    *(_QWORD *)(v13 + 8) = v11;
                    *v12 = v11;
                  }
                  v14 = v25;
                  *(_DWORD *)(v25 + 56) = 3;
                  WfpAleDecrementWaitRef(v14 + 72);
                }
                break;
              }
            }
          }
        }
      }
    }
    else if ( v6 )
    {
      v16 = *v6;
      v17 = (_QWORD *)v6[1];
      if ( *(_QWORD **)(*v6 + 8LL) != v6 || (_QWORD *)*v17 != v6 )
        __fastfail(3u);
      *v17 = v16;
      *(_QWORD *)(v16 + 8) = v17;
      _InterlockedDecrement((volatile signed __int32 *)(v5 + 36));
      LODWORD(v35[0]) = 6;
      v35[3] = *(_QWORD *)(qword_1C01FAB68 + 24);
      WfpDecrementTriggerCountAndQ(v35[3], (__int64)v35, 0);
      WfpPoolFree((void **)&v21);
    }
  }
  WfpReleaseFastWriteLock(&Lock, &v19);
  SeUnlockSubjectContext(&SubjectContext);
  SeReleaseSubjectContext(&SubjectContext);
  return v20 == 0x10000000;
}
