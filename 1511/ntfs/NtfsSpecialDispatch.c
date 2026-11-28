/*
 * XREFs of NtfsSpecialDispatch @ 0x1C01223D0
 * Callers:
 *     <none>
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000D340 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsCleanupIrpContext @ 0x1C000D590 (NtfsCleanupIrpContext.c)
 *     NtfsPreRequestProcessingExtend @ 0x1C000DDA0 (NtfsPreRequestProcessingExtend.c)
 *     NtfsUpdateIrpContextWithTopLevel @ 0x1C000E090 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsInitializeTopLevelIrp @ 0x1C000E3D0 (NtfsInitializeTopLevelIrp.c)
 *     NtfsProcessException @ 0x1C001B34C (NtfsProcessException.c)
 *     NtfsExceptionFilter @ 0x1C001EAEC (NtfsExceptionFilter.c)
 *     NtfsReleaseVcbCheckDelete @ 0x1C0021FA0 (NtfsReleaseVcbCheckDelete.c)
 *     __security_check_cookie @ 0x1C0028B40 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C0028E70 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00291C0 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     Template_pq @ 0x1C00381AC (Template_pq.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C0104F90 (NtfsAcquireExclusiveVcb.c)
 *     NtfsCheckpointForLogFileFull @ 0x1C0149D14 (NtfsCheckpointForLogFileFull.c)
 *     NtfsMessageText @ 0x1C0191190 (NtfsMessageText.c)
 */

void __fastcall NtfsSpecialDispatch(__int64 a1)
{
  unsigned __int64 v1; // rbp
  __int64 v2; // rdi
  int v3; // ebx
  _OWORD *v4; // rax
  unsigned __int64 v5; // rcx
  __int64 v6; // rcx
  ULONG_PTR v7; // rax
  unsigned int v8; // eax
  __int64 v9; // r9
  __int64 v10; // rbx
  _DWORD *v11; // rbx
  __int64 v12; // rcx
  __int64 v13; // rdi
  __int64 v14; // rax
  struct _FAST_MUTEX *v15; // rcx
  __int64 v16; // rdi
  __int64 v17; // rax
  __int64 v18; // [rsp+20h] [rbp-50h]
  char v19; // [rsp+70h] [rbp+0h] BYREF

  v1 = (unsigned __int64)&v19 & 0xFFFFFFFFFFFFFFC0uLL;
  v2 = a1;
  *(_QWORD *)(v1 + 8) = a1;
  *(_BYTE *)(v1 + 96) = 0;
  memset((void *)(((unsigned __int64)&v19 & 0xFFFFFFFFFFFFFFC0uLL) + 97), 0, 0x27uLL);
  KeEnterCriticalRegion();
  do
  {
    *(_QWORD *)(((unsigned __int64)&v19 & 0xFFFFFFFFFFFFFFC0uLL) + 0x30) = *(_QWORD *)(v2 + 64);
    *(_DWORD *)(((unsigned __int64)&v19 & 0xFFFFFFFFFFFFFFC0uLL) + 0x10) = 0;
    *(_QWORD *)(((unsigned __int64)&v19 & 0xFFFFFFFFFFFFFFC0uLL) + 0x18) = *(_QWORD *)(v2 + 168);
    *(_QWORD *)(((unsigned __int64)&v19 & 0xFFFFFFFFFFFFFFC0uLL) + 0x28) = *(_QWORD *)(v2 + 72);
    *(_QWORD *)(v2 + 168) = 0LL;
    *(_QWORD *)(v2 + 72) = 0LL;
    v3 = *(_DWORD *)(v2 + 352);
    *(_DWORD *)(((unsigned __int64)&v19 & 0xFFFFFFFFFFFFFFC0uLL) + 0x20) = v3;
    *(_DWORD *)(v2 + 352) = 0;
    v4 = *(_OWORD **)(v2 + 80);
    *(_QWORD *)(((unsigned __int64)&v19 & 0xFFFFFFFFFFFFFFC0uLL) + 0x58) = v4;
    if ( v4 )
    {
      *(_OWORD *)(((unsigned __int64)&v19 & 0xFFFFFFFFFFFFFFC0uLL) + 0x90) = *v4;
      v5 = v1 + 144;
    }
    else
    {
      v5 = 0LL;
    }
    *(_QWORD *)(((unsigned __int64)&v19 & 0xFFFFFFFFFFFFFFC0uLL) + 0x88) = v5;
    *(_QWORD *)(((unsigned __int64)&v19 & 0xFFFFFFFFFFFFFFC0uLL) + 0x38) = IoSetActivityIdThread(v5);
    if ( (Microsoft_Windows_NtfsEnableBits & 0x8000) != 0 )
    {
      LODWORD(v18) = v3;
      Template_pq(
        v6,
        &WORKITEM_START,
        *(const GUID **)(((unsigned __int64)&v19 & 0xFFFFFFFFFFFFFFC0uLL) + 0x88),
        *(_QWORD *)(((unsigned __int64)&v19 & 0xFFFFFFFFFFFFFFC0uLL) + 0x28),
        v18);
    }
    if ( *(_UNKNOWN **)(((unsigned __int64)&v19 & 0xFFFFFFFFFFFFFFC0uLL) + 0x18) == &NtfsCorruptionWorker )
      NtfsMessageText(0x1F00u);
    *(_QWORD *)(v2 + 136) = v2 + 128;
    *(_QWORD *)(v2 + 128) = v2 + 128;
    *(_QWORD *)(v2 + 120) = v2 + 112;
    *(_QWORD *)(v2 + 112) = v2 + 112;
    v7 = NtfsInitializeTopLevelIrp(v1 + 96, 1, 1);
    *(_QWORD *)(((unsigned __int64)&v19 & 0xFFFFFFFFFFFFFFC0uLL) + 0x48) = v7;
    NtfsUpdateIrpContextWithTopLevel(v2, v7);
    *(_DWORD *)(v2 + 8) |= 0x10000u;
    do
    {
      *(_BYTE *)v1 = 0;
      if ( *(_QWORD *)(v2 + 160) )
      {
        NtfsCheckpointForLogFileFull(v2);
        v8 = *(_DWORD *)(((unsigned __int64)&v19 & 0xFFFFFFFFFFFFFFC0uLL) + 0x10) + 1;
        *(_DWORD *)(((unsigned __int64)&v19 & 0xFFFFFFFFFFFFFFC0uLL) + 0x10) = v8;
        if ( v8 >= 2 )
          *(_DWORD *)(v2 + 4) |= 0x10u;
      }
      NtfsPreRequestProcessingExtend(v2, -1073741608);
      _guard_dispatch_icall_fptr();
      LOBYTE(v9) = 1;
      v2 = *(_QWORD *)(((unsigned __int64)&v19 & 0xFFFFFFFFFFFFFFC0uLL) + 8);
      NtfsExtendedCompleteRequestInternal(v2, 0LL, 0, v9, 1);
    }
    while ( *(_BYTE *)v1 );
    *(_DWORD *)(v2 + 8) &= ~0x10000u;
    v10 = *(_QWORD *)(((unsigned __int64)&v19 & 0xFFFFFFFFFFFFFFC0uLL) + 0x30);
    NtfsAcquireExclusiveVcb(v2, v10, 0);
    _InterlockedDecrement((volatile signed __int32 *)(v10 + 264));
    v11 = *(_DWORD **)(((unsigned __int64)&v19 & 0xFFFFFFFFFFFFFFC0uLL) + 8);
    NtfsReleaseVcbCheckDelete(v11, *(_DWORD **)(((unsigned __int64)&v19 & 0xFFFFFFFFFFFFFFC0uLL) + 0x30));
    NtfsCleanupIrpContext((__int64)v11, 1LL);
    if ( (Microsoft_Windows_NtfsEnableBits & 0x8000) != 0 )
    {
      LODWORD(v18) = *(_DWORD *)(((unsigned __int64)&v19 & 0xFFFFFFFFFFFFFFC0uLL) + 0x20);
      Template_pq(
        v12,
        &WORKITEM_COMPLETE,
        *(const GUID **)(((unsigned __int64)&v19 & 0xFFFFFFFFFFFFFFC0uLL) + 0x88),
        *(_QWORD *)(((unsigned __int64)&v19 & 0xFFFFFFFFFFFFFFC0uLL) + 0x28),
        v18);
    }
    IoClearActivityIdThread(*(_QWORD *)(((unsigned __int64)&v19 & 0xFFFFFFFFFFFFFFC0uLL) + 0x38));
    if ( *(__int64 (__fastcall **)(int))(((unsigned __int64)&v19 & 0xFFFFFFFFFFFFFFC0uLL) + 0x18) == NtfsConsolidateAllFileRecords )
    {
      KeAcquireGuardedMutex(&stru_1C0074090);
      v16 = qword_1C00740C8;
      if ( (__int64 *)qword_1C00740C8 == &qword_1C00740C8 )
      {
        v2 = 0LL;
        *(_QWORD *)(((unsigned __int64)&v19 & 0xFFFFFFFFFFFFFFC0uLL) + 8) = 0LL;
        --dword_1C00740F8;
      }
      else
      {
        v17 = *(_QWORD *)qword_1C00740C8;
        if ( *(__int64 **)(qword_1C00740C8 + 8) != &qword_1C00740C8 || *(_QWORD *)(v17 + 8) != qword_1C00740C8 )
          __fastfail(3u);
        qword_1C00740C8 = *(_QWORD *)qword_1C00740C8;
        *(_QWORD *)(v17 + 8) = &qword_1C00740C8;
        v2 = v16 - 112;
        *(_QWORD *)(((unsigned __int64)&v19 & 0xFFFFFFFFFFFFFFC0uLL) + 8) = v2;
        --dword_1C0074100;
      }
      v15 = &stru_1C0074090;
    }
    else
    {
      KeAcquireGuardedMutex(&NtfsScavengerLock);
      v13 = NtfsScavengerWorkList;
      if ( (__int64 *)NtfsScavengerWorkList == &NtfsScavengerWorkList )
      {
        v2 = 0LL;
        *(_QWORD *)(((unsigned __int64)&v19 & 0xFFFFFFFFFFFFFFC0uLL) + 8) = 0LL;
        NtfsScavengerRunning = 0;
      }
      else
      {
        v14 = *(_QWORD *)NtfsScavengerWorkList;
        if ( *(__int64 **)(NtfsScavengerWorkList + 8) != &NtfsScavengerWorkList
          || *(_QWORD *)(v14 + 8) != NtfsScavengerWorkList )
        {
          __fastfail(3u);
        }
        NtfsScavengerWorkList = *(_QWORD *)NtfsScavengerWorkList;
        *(_QWORD *)(v14 + 8) = &NtfsScavengerWorkList;
        v2 = v13 - 112;
        *(_QWORD *)(((unsigned __int64)&v19 & 0xFFFFFFFFFFFFFFC0uLL) + 8) = v2;
      }
      v15 = &NtfsScavengerLock;
    }
    KeReleaseGuardedMutex(v15);
  }
  while ( v2 );
  KeLeaveCriticalRegion();
}
