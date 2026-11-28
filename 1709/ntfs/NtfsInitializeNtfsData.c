/*
 * XREFs of NtfsInitializeNtfsData @ 0x1C022A078
 * Callers:
 *     DriverEntry @ 0x1C022ABAC (DriverEntry.c)
 * Callees:
 *     __security_check_cookie @ 0x1C002E180 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 */

void __fastcall NtfsInitializeNtfsData(struct _DRIVER_OBJECT *a1, __int64 a2, unsigned __int16 a3)
{
  bool v6; // zf
  int v7; // eax
  unsigned int i; // edi
  unsigned __int64 v9; // rbx
  struct _SECURITY_SUBJECT_CONTEXT *PoolWithTag; // r14
  ULONG v11; // eax
  unsigned __int8 *v12; // rsi
  ULONG v13; // eax
  unsigned __int8 *v14; // r15
  ULONG v15; // ebx
  ACL *v16; // rdi
  NTSTATUS Acl; // ebx
  GENERIC_MAPPING *FileObjectGenericMapping; // rax
  unsigned __int32 Status; // [rsp+44h] [rbp-A4h]
  _BYTE SecurityDescriptor[40]; // [rsp+70h] [rbp-78h] BYREF
  _SID_IDENTIFIER_AUTHORITY IdentifierAuthority; // [rsp+98h] [rbp-50h] BYREF

  qword_1C0083E80 = (__int64)&qword_1C0083E78;
  qword_1C0083E78 = (__int64)&qword_1C0083E78;
  KeInitializeSpinLock(&SpinLock);
  qword_1C0084330 = (__int64)&Entry;
  Entry = &Entry;
  WorkItem.WorkerRoutine = (PWORKER_THREAD_ROUTINE)NtfsDiskFlushContextWorkItemProcessing;
  WorkItem.Parameter = 0LL;
  WorkItem.List.Flink = 0LL;
  KeInitializeGuardedMutex(&stru_1C0084360);
  qword_1C00843A0 = (__int64)&qword_1C0084398;
  qword_1C0084398 = (__int64)&qword_1C0084398;
  qword_1C00843B8 = 0LL;
  qword_1C00843C0 = 0LL;
  qword_1C00843A8 = 0LL;
  dword_1C00843CC = 8;
  DriverObject = a1;
  qword_1C0083E70 = a2;
  ExInitializeResourceLite(&Resource);
  KeInitializeGuardedMutex(&stru_1C0084218);
  ExInitializeResourceLite(&stru_1C0083F00);
  KeInitializeTimer(&stru_1C0083F98);
  KeInitializeDpc(&stru_1C0083FD8, (PKDEFERRED_ROUTINE)NtfsSpotVerifyTimerDpcRoutine, 0LL);
  stru_1C0084030.WorkerRoutine = (PWORKER_THREAD_ROUTINE)NtfsSpotVerifyExpiry;
  stru_1C0084030.Parameter = 0LL;
  stru_1C0084030.List.Flink = 0LL;
  dword_1C0084068 = 900000;
  NtfsMaxDelayedCloseCount = 256;
  if ( MmIsThisAnNtAsSystem() )
  {
    dword_1C008407C = 64;
    dword_1C00841F0 |= 0x4000000u;
  }
  else
  {
    dword_1C008407C = 16;
  }
  NtfsMinDelayedCloseCount = 4 * NtfsMaxDelayedCloseCount / 5u;
  v6 = (unsigned __int8)FsRtlIsMobileOS() == 0;
  v7 = NtfsMinDelayedCloseCount;
  if ( v6 )
    v7 = 2 * NtfsMinDelayedCloseCount;
  NtfsThrottleCreates = v7;
  dword_1C008407C *= a3;
  dword_1C0083CE0 = 3015426;
  word_1C0083CE4 = 46;
  NtfsIoContextLookasideList = (__int64)ExAllocatePoolWithTag(
                                          (POOL_TYPE)532,
                                          (unsigned __int64)(unsigned int)NtfsNumberProcessors << 7,
                                          0x4966744Eu);
  NtfsIrpContextLookasideList = (__int64)ExAllocatePoolWithTag(
                                           (POOL_TYPE)532,
                                           (unsigned __int64)(unsigned int)NtfsNumberProcessors << 7,
                                           0x6966744Eu);
  NtfsCompressCtxLookasideList = (__int64)ExAllocatePoolWithTag(
                                            (POOL_TYPE)532,
                                            (unsigned __int64)(unsigned int)NtfsNumberProcessors << 7,
                                            0x7066744Eu);
  for ( i = 0; i < NtfsNumberProcessors; ++i )
  {
    v9 = (unsigned __int64)i << 7;
    ExInitializeNPagedLookasideList(
      (PNPAGED_LOOKASIDE_LIST)(v9 + NtfsIoContextLookasideList),
      0LL,
      0LL,
      0x210u,
      0x58uLL,
      0x4966744Eu,
      0);
    ExInitializeNPagedLookasideList(
      (PNPAGED_LOOKASIDE_LIST)(v9 + NtfsIrpContextLookasideList),
      0LL,
      0LL,
      0x200u,
      0x238uLL,
      0x6966744Eu,
      0);
    ExInitializeNPagedLookasideList(
      (PNPAGED_LOOKASIDE_LIST)(v9 + NtfsCompressCtxLookasideList),
      0LL,
      0LL,
      0x210u,
      0xC0uLL,
      0x7066744Eu,
      0);
  }
  ExInitializeNPagedLookasideList(
    (PNPAGED_LOOKASIDE_LIST)&NtfsFcbNonpagedDataLookasideList,
    (PALLOCATE_FUNCTION)NtfsAllocateNonpagedFcb,
    (PFREE_FUNCTION)NtfsFreeNonpagedDataFcb,
    0x200u,
    0x158uLL,
    0x7866744Eu,
    0);
  ExInitializeNPagedLookasideList(
    (PNPAGED_LOOKASIDE_LIST)&NtfsFcbNonpagedIndexLookasideList,
    (PALLOCATE_FUNCTION)NtfsAllocateNonpagedFcb,
    (PFREE_FUNCTION)NtfsFreeNonpagedIndexFcb,
    0x200u,
    0xF0uLL,
    0x7866744Eu,
    0);
  ExInitializeNPagedLookasideList(&NtfsFastMutexNonpagedLookasideList, 0LL, 0LL, 0x210u, 0x38uLL, 0x7866744Eu, 0);
  ExInitializeNPagedLookasideList(&NtfsKeventLookasideList, 0LL, 0LL, 0x210u, 0x18uLL, 0x4B66744Eu, 0);
  ExInitializeNPagedLookasideList(
    (PNPAGED_LOOKASIDE_LIST)&NtfsScbNonpagedLookasideList,
    0LL,
    0LL,
    0x210u,
    0x48uLL,
    0x6E66744Eu,
    0);
  ExInitializeNPagedLookasideList(
    (PNPAGED_LOOKASIDE_LIST)&NtfsScbSnapshotLookasideList,
    0LL,
    0LL,
    0x210u,
    0x68uLL,
    0x5466744Eu,
    0);
  ExInitializeNPagedLookasideList(&NtfsMarkUnusedContextLookasideList, 0LL, 0LL, 0x210u, 0x48uLL, 0x7566744Eu, 0);
  ExInitializeNPagedLookasideList(&NtfsFileLevelTrimContextLookasideList, 0LL, 0LL, 0x200u, 0x40uLL, 0x6354744Eu, 0);
  ExInitializeNPagedLookasideList(&NtfsOffloadIoContextLookasideList, 0LL, 0LL, 0x200u, 0x40uLL, 0x694F744Eu, 0);
  ExInitializeNPagedLookasideList(&NtfsTPMapLookasideList, 0LL, 0LL, 0x200u, 0x30uLL, 0x6D54744Eu, 0);
  ExInitializeNPagedLookasideList(
    &NtfsDeviceManageDataSetAttributesLookasideList,
    0LL,
    0LL,
    0x210u,
    0x400uLL,
    0x7254744Eu,
    0);
  ExInitializeNPagedLookasideList(&NtfsFileOffloadLookasideList, 0LL, 0LL, 0x200u, 0x1000uLL, 0x6F54744Eu, 0);
  ExInitializeNPagedLookasideList(&NtfsDiskFlushContextLookasideList, 0LL, 0LL, 0x200u, 0x50uLL, 0x6654744Eu, 0);
  ExInitializeNPagedLookasideList(&NtfsDelayedAllocationLookasideList, 0LL, 0LL, 0x200u, 0x60uLL, 0x6166744Eu, 0);
  ExInitializeNPagedLookasideList(&NtfsAlignedMdlContextLookasideList, 0LL, 0LL, 0x210u, 0x30uLL, 0x4166744Eu, 0);
  ExInitializeNPagedLookasideList(&NtfsAsyncCachedReadCtxLookasideList, 0LL, 0LL, 0x210u, 0x48uLL, 0x5241744Eu, 0);
  ExInitializePagedLookasideList((PPAGED_LOOKASIDE_LIST)&NtfsCcbLookasideList, 0LL, 0LL, 0x10u, 0xD0uLL, 0x4366744Eu, 0);
  ExInitializePagedLookasideList(
    (PPAGED_LOOKASIDE_LIST)&NtfsCcbDataLookasideList,
    0LL,
    0LL,
    0x10u,
    0x88uLL,
    0x6366744Eu,
    0);
  ExInitializePagedLookasideList(
    (PPAGED_LOOKASIDE_LIST)&NtfsDeallocatedRecordsLookasideList,
    0LL,
    0LL,
    0x10u,
    0xB0uLL,
    0x4466744Eu,
    0);
  ExInitializePagedLookasideList(
    (PPAGED_LOOKASIDE_LIST)&NtfsFcbDataLookasideList,
    0LL,
    0LL,
    0x10u,
    0x550uLL,
    0x6666744Eu,
    0);
  ExInitializePagedLookasideList(
    (PPAGED_LOOKASIDE_LIST)&NtfsFcbIndexLookasideList,
    0LL,
    0LL,
    0x10u,
    0x610uLL,
    0x4666744Eu,
    0);
  ExInitializePagedLookasideList(
    (PPAGED_LOOKASIDE_LIST)&NtfsIndexContextLookasideList,
    0LL,
    0LL,
    0x10u,
    0x170uLL,
    0x4566744Eu,
    0);
  ExInitializePagedLookasideList((PPAGED_LOOKASIDE_LIST)&NtfsLcbLookasideList, 0LL, 0LL, 0x10u, 0xF0uLL, 0x6C66744Eu, 0);
  ExInitializePagedLookasideList(
    (PPAGED_LOOKASIDE_LIST)&NtfsFileRecordsToDeleteLookasideList,
    0LL,
    0LL,
    0x10u,
    0x18uLL,
    0x4E66744Eu,
    0);
  ExInitializePagedLookasideList(
    (PPAGED_LOOKASIDE_LIST)&NtfsScbDataLookasideList,
    0LL,
    0LL,
    0x10u,
    0x258uLL,
    0x7366744Eu,
    0);
  ExInitializePagedLookasideList(
    (PPAGED_LOOKASIDE_LIST)&NtfsRollbackStructLookasideList,
    0LL,
    0LL,
    0x10u,
    0x60uLL,
    0x7372744Eu,
    0);
  ExInitializePagedLookasideList(
    (PPAGED_LOOKASIDE_LIST)&NtfsDeallocatedClustersLookasideList,
    0LL,
    0LL,
    0,
    0x40uLL,
    0x6466744Eu,
    0);
  ExInitializePagedLookasideList(
    (PPAGED_LOOKASIDE_LIST)&NtfsMftViewReferenceLookasideList,
    0LL,
    0LL,
    0x10u,
    0x2000uLL,
    0x6D46744Eu,
    0);
  ExInitializePagedLookasideList(
    (PPAGED_LOOKASIDE_LIST)&NtfsRangeTrackLocalStructLookasideList,
    0LL,
    0LL,
    0,
    0x98uLL,
    0x7266744Eu,
    0);
  qword_1C0084090 = (__int64)NtfsAcquireScbForLazyWrite;
  qword_1C0084098 = (__int64)NtfsReleaseScbFromLazyWrite;
  qword_1C00840A0 = (__int64)NtfsAcquireScbForReadAhead;
  qword_1C00840A8 = (__int64)NtfsReleaseScbFromReadAhead;
  dword_1C00845D8 = 10;
  dword_1C00845E8 = 1000;
  word_1C00845EC = 256;
  qword_1C0084070 = (__int64)IoGetCurrentProcess();
  *(_DWORD *)IdentifierAuthority.Value = 0;
  *(_WORD *)&IdentifierAuthority.Value[4] = 1280;
  PoolWithTag = (struct _SECURITY_SUBJECT_CONTEXT *)ExAllocatePoolWithTag((POOL_TYPE)17, 0x20uLL, 0x4A66744Eu);
  SeCaptureSubjectContext(PoolWithTag);
  v11 = RtlLengthRequiredSid(2u);
  v12 = (unsigned __int8 *)ExAllocatePoolWithTag((POOL_TYPE)17, v11, 0x4A66744Eu);
  RtlInitializeSid(v12, &IdentifierAuthority, 2u);
  *RtlSubAuthoritySid(v12, 0) = 32;
  *RtlSubAuthoritySid(v12, 1u) = 544;
  v13 = RtlLengthRequiredSid(1u);
  v14 = (unsigned __int8 *)ExAllocatePoolWithTag((POOL_TYPE)17, v13, 0x4A66744Eu);
  RtlInitializeSid(v14, &IdentifierAuthority, 1u);
  *RtlSubAuthoritySid(v14, 0) = 18;
  v15 = 4 * (v12[1] + v14[1]) + 56;
  v16 = (ACL *)ExAllocatePoolWithTag((POOL_TYPE)17, v15, 0x4A66744Eu);
  Acl = RtlCreateAcl(v16, v15, 2u);
  Status = Acl;
  if ( Acl >= 0 )
  {
    Acl = RtlAddAccessAllowedAce(v16, 2u, 0x10000000u, v14);
    Status = Acl;
    if ( Acl >= 0 )
    {
      Acl = RtlAddAccessAllowedAce(v16, 2u, 0x10000000u, v12);
      Status = Acl;
      if ( Acl >= 0 )
      {
        Acl = RtlCreateSecurityDescriptor(SecurityDescriptor, 1u);
        Status = Acl;
        if ( Acl >= 0 )
        {
          Acl = RtlSetDaclSecurityDescriptor(SecurityDescriptor, 1u, v16, 0);
          Status = Acl;
          if ( Acl >= 0 )
          {
            FileObjectGenericMapping = IoGetFileObjectGenericMapping();
            Acl = SeAssignSecurity(
                    0LL,
                    SecurityDescriptor,
                    &::SecurityDescriptor,
                    0,
                    PoolWithTag,
                    FileObjectGenericMapping,
                    PagedPool);
            Status = Acl;
            if ( Acl < 0 )
              ::SecurityDescriptor = 0LL;
            else
              Length = RtlLengthSecurityDescriptor(::SecurityDescriptor);
          }
        }
      }
    }
  }
  SeReleaseSubjectContext(PoolWithTag);
  if ( PoolWithTag )
    ExFreePoolWithTag(PoolWithTag, 0);
  if ( v16 )
    ExFreePoolWithTag(v16, 0);
  ExFreePoolWithTag(v12, 0);
  ExFreePoolWithTag(v14, 0);
  if ( Acl < 0 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, Status, 1706914LL);
    ExRaiseStatus(Status);
  }
  NtfsData[0] = 126879488;
  xmmword_1C00842F0 = 0LL;
  qword_1C0084308 = 0LL;
  qword_1C0084300 = 0LL;
  byte_1C00842E8 = 0;
}
