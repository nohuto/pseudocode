/*
 * XREFs of NtfsSpecialDispatch @ 0x1C011EA60
 * Callers:
 *     <none>
 * Callees:
 *     NtfsInitializeTopLevelIrp @ 0x1C000D180 (NtfsInitializeTopLevelIrp.c)
 *     NtfsUpdateIrpContextWithTopLevel @ 0x1C000D530 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsPreRequestProcessingExtend @ 0x1C000D5C0 (NtfsPreRequestProcessingExtend.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000D780 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsCleanupIrpContext @ 0x1C000DA30 (NtfsCleanupIrpContext.c)
 *     NtfsProcessException @ 0x1C001D210 (NtfsProcessException.c)
 *     NtfsExceptionFilter @ 0x1C0020958 (NtfsExceptionFilter.c)
 *     NtfsReleaseVcbCheckDelete @ 0x1C0022CCC (NtfsReleaseVcbCheckDelete.c)
 *     __security_check_cookie @ 0x1C00272A0 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     _guard_dispatch_icall_nop @ 0x1C0027710 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C0027A80 (memset.c)
 *     Template_pq @ 0x1C00360E8 (Template_pq.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C0114EE0 (NtfsAcquireExclusiveVcb.c)
 *     NtfsMessageText @ 0x1C01887F0 (NtfsMessageText.c)
 *     NtfsCheckpointForLogFileFull @ 0x1C01A8EB4 (NtfsCheckpointForLogFileFull.c)
 */

void __fastcall NtfsSpecialDispatch(__int64 a1)
{
  _BYTE *v1; // rbp
  __int64 v2; // rdi
  int v3; // ebx
  _OWORD *v4; // rax
  _BYTE *v5; // rcx
  __int64 v6; // rcx
  __int64 v7; // r9
  ULONG_PTR v8; // rax
  unsigned int v9; // eax
  struct _ERESOURCE *v10; // rbx
  _DWORD *v11; // rbx
  __int64 v12; // rcx
  __int64 v13; // r9
  __int64 v14; // rdi
  struct _FAST_MUTEX *v15; // rcx
  __int64 v16; // rax
  __int64 v17; // rdi
  __int64 v18; // rax
  __int64 v19; // [rsp+20h] [rbp-50h]
  char v20; // [rsp+70h] [rbp+0h] BYREF

  v1 = (_BYTE *)((unsigned __int64)&v20 & 0xFFFFFFFFFFFFFFC0uLL);
  v2 = a1;
  *(_QWORD *)(((unsigned __int64)&v20 & 0xFFFFFFFFFFFFFFC0uLL) + 8) = a1;
  memset((void *)(((unsigned __int64)&v20 & 0xFFFFFFFFFFFFFFC0uLL) + 88), 0, 0x28uLL);
  KeEnterCriticalRegion();
  do
  {
    *(_QWORD *)(((unsigned __int64)&v20 & 0xFFFFFFFFFFFFFFC0uLL) + 0x20) = *(_QWORD *)(v2 + 64);
    *(_DWORD *)(((unsigned __int64)&v20 & 0xFFFFFFFFFFFFFFC0uLL) + 0x10) = 0;
    *(_QWORD *)(((unsigned __int64)&v20 & 0xFFFFFFFFFFFFFFC0uLL) + 0x18) = *(_QWORD *)(v2 + 168);
    *(_QWORD *)(((unsigned __int64)&v20 & 0xFFFFFFFFFFFFFFC0uLL) + 0x30) = *(_QWORD *)(v2 + 72);
    *(_QWORD *)(v2 + 168) = 0LL;
    *(_QWORD *)(v2 + 72) = 0LL;
    v3 = *(_DWORD *)(v2 + 352);
    *(_DWORD *)(((unsigned __int64)&v20 & 0xFFFFFFFFFFFFFFC0uLL) + 0x14) = v3;
    *(_DWORD *)(v2 + 352) = 0;
    v4 = *(_OWORD **)(v2 + 80);
    *(_QWORD *)(((unsigned __int64)&v20 & 0xFFFFFFFFFFFFFFC0uLL) + 0x40) = v4;
    if ( v4 )
    {
      *(_OWORD *)(((unsigned __int64)&v20 & 0xFFFFFFFFFFFFFFC0uLL) + 0x88) = *v4;
      v5 = v1 + 136;
    }
    else
    {
      v5 = 0LL;
    }
    *(_QWORD *)(((unsigned __int64)&v20 & 0xFFFFFFFFFFFFFFC0uLL) + 0x80) = v5;
    *(_QWORD *)(((unsigned __int64)&v20 & 0xFFFFFFFFFFFFFFC0uLL) + 0x38) = IoSetActivityIdThread(v5);
    if ( (Microsoft_Windows_NtfsEnableBits & 0x10000) != 0 )
    {
      LODWORD(v19) = v3;
      Template_pq(
        v6,
        &WORKITEM_START,
        *(const GUID **)(((unsigned __int64)&v20 & 0xFFFFFFFFFFFFFFC0uLL) + 0x80),
        v7,
        v19);
    }
    if ( *(_UNKNOWN **)(((unsigned __int64)&v20 & 0xFFFFFFFFFFFFFFC0uLL) + 0x18) == &NtfsCorruptionWorker )
      NtfsMessageText(0x1F00u);
    *(_QWORD *)(v2 + 136) = v2 + 128;
    *(_QWORD *)(v2 + 128) = v2 + 128;
    *(_QWORD *)(v2 + 120) = v2 + 112;
    *(_QWORD *)(v2 + 112) = v2 + 112;
    v8 = NtfsInitializeTopLevelIrp((__int64)(v1 + 88), 1, 1);
    *(_QWORD *)(((unsigned __int64)&v20 & 0xFFFFFFFFFFFFFFC0uLL) + 0x48) = v8;
    NtfsUpdateIrpContextWithTopLevel(v2, v8);
    *(_DWORD *)(v2 + 8) |= 0x10000u;
    do
    {
      *v1 = 0;
      if ( *(_QWORD *)(v2 + 160) )
      {
        NtfsCheckpointForLogFileFull(v2);
        v9 = *(_DWORD *)(((unsigned __int64)&v20 & 0xFFFFFFFFFFFFFFC0uLL) + 0x10) + 1;
        *(_DWORD *)(((unsigned __int64)&v20 & 0xFFFFFFFFFFFFFFC0uLL) + 0x10) = v9;
        if ( v9 >= 2 )
          *(_DWORD *)(v2 + 4) |= 0x10u;
      }
      NtfsPreRequestProcessingExtend(v2, -1073741608);
      _guard_dispatch_icall_fptr();
      v2 = *(_QWORD *)(((unsigned __int64)&v20 & 0xFFFFFFFFFFFFFFC0uLL) + 8);
      NtfsExtendedCompleteRequestInternal(v2, 0LL, 0, 1u, 1);
    }
    while ( *v1 );
    *(_DWORD *)(v2 + 8) &= ~0x10000u;
    v10 = *(struct _ERESOURCE **)(((unsigned __int64)&v20 & 0xFFFFFFFFFFFFFFC0uLL) + 0x20);
    NtfsAcquireExclusiveVcb(v2, v10, 0);
    _InterlockedDecrement((volatile signed __int32 *)&v10[2].ActiveEntries);
    v11 = *(_DWORD **)(((unsigned __int64)&v20 & 0xFFFFFFFFFFFFFFC0uLL) + 8);
    NtfsReleaseVcbCheckDelete(v11, *(_DWORD **)(((unsigned __int64)&v20 & 0xFFFFFFFFFFFFFFC0uLL) + 0x20));
    NtfsCleanupIrpContext((__int64)v11, 1LL);
    if ( (Microsoft_Windows_NtfsEnableBits & 0x10000) != 0 )
    {
      LODWORD(v19) = *(_DWORD *)(((unsigned __int64)&v20 & 0xFFFFFFFFFFFFFFC0uLL) + 0x14);
      Template_pq(
        v12,
        &WORKITEM_COMPLETE,
        *(const GUID **)(((unsigned __int64)&v20 & 0xFFFFFFFFFFFFFFC0uLL) + 0x80),
        v13,
        v19);
    }
    IoClearActivityIdThread(*(_QWORD *)(((unsigned __int64)&v20 & 0xFFFFFFFFFFFFFFC0uLL) + 0x38));
    if ( *(__int64 (__fastcall **)(int))(((unsigned __int64)&v20 & 0xFFFFFFFFFFFFFFC0uLL) + 0x18) == NtfsConsolidateAllFileRecords )
    {
      KeAcquireGuardedMutex(&stru_1C0078FD0);
      v17 = qword_1C0079008;
      if ( (__int64 *)qword_1C0079008 == &qword_1C0079008 )
      {
        v2 = 0LL;
        *(_QWORD *)(((unsigned __int64)&v20 & 0xFFFFFFFFFFFFFFC0uLL) + 8) = 0LL;
        --dword_1C0079038;
      }
      else
      {
        v18 = *(_QWORD *)qword_1C0079008;
        if ( *(__int64 **)(qword_1C0079008 + 8) != &qword_1C0079008 || *(_QWORD *)(v18 + 8) != qword_1C0079008 )
          __fastfail(3u);
        qword_1C0079008 = *(_QWORD *)qword_1C0079008;
        *(_QWORD *)(v18 + 8) = &qword_1C0079008;
        v2 = v17 - 112;
        *(_QWORD *)(((unsigned __int64)&v20 & 0xFFFFFFFFFFFFFFC0uLL) + 8) = v2;
        --dword_1C0079040;
      }
      v15 = &stru_1C0078FD0;
    }
    else
    {
      KeAcquireGuardedMutex(&NtfsScavengerLock);
      v14 = NtfsScavengerWorkList;
      if ( (__int64 *)NtfsScavengerWorkList == &NtfsScavengerWorkList )
      {
        v2 = 0LL;
        *(_QWORD *)(((unsigned __int64)&v20 & 0xFFFFFFFFFFFFFFC0uLL) + 8) = 0LL;
        NtfsScavengerRunning = 0;
      }
      else
      {
        v16 = *(_QWORD *)NtfsScavengerWorkList;
        if ( *(__int64 **)(NtfsScavengerWorkList + 8) != &NtfsScavengerWorkList
          || *(_QWORD *)(v16 + 8) != NtfsScavengerWorkList )
        {
          __fastfail(3u);
        }
        NtfsScavengerWorkList = *(_QWORD *)NtfsScavengerWorkList;
        *(_QWORD *)(v16 + 8) = &NtfsScavengerWorkList;
        v2 = v14 - 112;
        *(_QWORD *)(((unsigned __int64)&v20 & 0xFFFFFFFFFFFFFFC0uLL) + 8) = v2;
      }
      v15 = &NtfsScavengerLock;
    }
    KeReleaseGuardedMutex(v15);
  }
  while ( v2 );
  KeLeaveCriticalRegion();
}
