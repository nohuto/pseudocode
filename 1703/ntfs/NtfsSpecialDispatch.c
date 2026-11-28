/*
 * XREFs of NtfsSpecialDispatch @ 0x1C011E210
 * Callers:
 *     <none>
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x1C0009D00 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsCleanupIrpContext @ 0x1C0009F90 (NtfsCleanupIrpContext.c)
 *     NtfsPreRequestProcessingExtend @ 0x1C000A790 (NtfsPreRequestProcessingExtend.c)
 *     NtfsUpdateIrpContextWithTopLevel @ 0x1C000AA70 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsInitializeTopLevelIrp @ 0x1C000ADB0 (NtfsInitializeTopLevelIrp.c)
 *     NtfsProcessException @ 0x1C001DE88 (NtfsProcessException.c)
 *     NtfsExceptionFilter @ 0x1C0020B4C (NtfsExceptionFilter.c)
 *     NtfsReleaseVcbCheckDelete @ 0x1C0023468 (NtfsReleaseVcbCheckDelete.c)
 *     __security_check_cookie @ 0x1C0029D80 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     _guard_dispatch_icall_nop @ 0x1C002A220 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C002A640 (memset.c)
 *     Template_pq @ 0x1C0039A5C (Template_pq.c)
 *     NtfsCheckpointForLogFileFull @ 0x1C009FFE8 (NtfsCheckpointForLogFileFull.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C010C5F4 (NtfsAcquireExclusiveVcb.c)
 *     NtfsMessageText @ 0x1C0141740 (NtfsMessageText.c)
 */

void __fastcall NtfsSpecialDispatch(_DWORD *a1)
{
  __int64 v1; // rdi
  int v2; // ebx
  __int128 *v3; // rax
  const GUID *v4; // rcx
  __int64 v5; // rcx
  __int64 v6; // r9
  __int64 v7; // r8
  __int64 v8; // rcx
  __int64 v9; // rdi
  struct _FAST_MUTEX *v10; // rcx
  __int64 v11; // rax
  __int64 v12; // rdi
  __int64 v13; // rax
  __int64 v14; // [rsp+20h] [rbp-B8h]
  _DWORD *v15; // [rsp+38h] [rbp-A0h]
  __int64 v16; // [rsp+48h] [rbp-90h]
  __int64 (__fastcall *v17)(int, PVOID); // [rsp+50h] [rbp-88h]
  __int64 v18; // [rsp+58h] [rbp-80h]
  __int64 v19; // [rsp+68h] [rbp-70h]
  ULONG_PTR v20; // [rsp+78h] [rbp-60h]
  _BYTE v21[40]; // [rsp+88h] [rbp-50h] BYREF
  const GUID *v22; // [rsp+B0h] [rbp-28h]
  __int128 v23; // [rsp+B8h] [rbp-20h] BYREF

  v1 = (__int64)a1;
  v15 = a1;
  memset(v21, 0, sizeof(v21));
  KeEnterCriticalRegion();
  do
  {
    v18 = *(_QWORD *)(v1 + 64);
    v17 = *(__int64 (__fastcall **)(int, PVOID))(v1 + 168);
    v16 = *(_QWORD *)(v1 + 72);
    *(_QWORD *)(v1 + 168) = 0LL;
    *(_QWORD *)(v1 + 72) = 0LL;
    v2 = *(_DWORD *)(v1 + 352);
    *(_DWORD *)(v1 + 352) = 0;
    v3 = *(__int128 **)(v1 + 80);
    if ( v3 )
    {
      v23 = *v3;
      v4 = (const GUID *)&v23;
    }
    else
    {
      v4 = 0LL;
    }
    v22 = v4;
    v19 = IoSetActivityIdThread(v4);
    if ( (Microsoft_Windows_NtfsEnableBits & 0x10000) != 0 )
    {
      LODWORD(v14) = v2;
      Template_pq(v5, &WORKITEM_START, v22, v16, v14);
    }
    if ( v17 == NtfsCorruptionWorker )
      NtfsMessageText(0x1F00u);
    *(_QWORD *)(v1 + 136) = v1 + 128;
    *(_QWORD *)(v1 + 128) = v1 + 128;
    *(_QWORD *)(v1 + 120) = v1 + 112;
    *(_QWORD *)(v1 + 112) = v1 + 112;
    v20 = NtfsInitializeTopLevelIrp((__int64)v21, 1, 1);
    NtfsUpdateIrpContextWithTopLevel(v1, v20);
    *(_DWORD *)(v1 + 8) |= 0x10000u;
    if ( *(_QWORD *)(v1 + 160) )
      NtfsCheckpointForLogFileFull(v1);
    NtfsPreRequestProcessingExtend(v1, -1073741608);
    _guard_dispatch_icall_fptr();
    LOBYTE(v6) = 1;
    NtfsExtendedCompleteRequestInternal((__int64)v15, 0LL, 0, v6, 1);
    v15[2] &= ~0x10000u;
    NtfsAcquireExclusiveVcb((__int64)v15, v18, 0);
    _InterlockedDecrement((volatile signed __int32 *)(v18 + 272));
    NtfsReleaseVcbCheckDelete(v15, (_DWORD *)v18);
    NtfsCleanupIrpContext((__int64)v15, 1LL, v7);
    if ( (Microsoft_Windows_NtfsEnableBits & 0x10000) != 0 )
    {
      LODWORD(v14) = v2;
      Template_pq(v8, &WORKITEM_COMPLETE, v22, v16, v14);
    }
    IoClearActivityIdThread(v19);
    if ( (char *)v17 == (char *)NtfsConsolidateAllFileRecords )
    {
      KeAcquireGuardedMutex(&stru_1C007F330);
      v12 = qword_1C007F368;
      if ( (__int64 *)qword_1C007F368 == &qword_1C007F368 )
      {
        v1 = 0LL;
        v15 = 0LL;
        --dword_1C007F398;
      }
      else
      {
        v13 = *(_QWORD *)qword_1C007F368;
        if ( *(__int64 **)(qword_1C007F368 + 8) != &qword_1C007F368 || *(_QWORD *)(v13 + 8) != qword_1C007F368 )
          __fastfail(3u);
        qword_1C007F368 = *(_QWORD *)qword_1C007F368;
        *(_QWORD *)(v13 + 8) = &qword_1C007F368;
        v1 = v12 - 112;
        v15 = (_DWORD *)v1;
        --dword_1C007F3A0;
      }
      v10 = &stru_1C007F330;
    }
    else
    {
      KeAcquireGuardedMutex(&NtfsScavengerLock);
      v9 = NtfsScavengerWorkList;
      if ( (__int64 *)NtfsScavengerWorkList == &NtfsScavengerWorkList )
      {
        v1 = 0LL;
        v15 = 0LL;
        NtfsScavengerRunning = 0;
      }
      else
      {
        v11 = *(_QWORD *)NtfsScavengerWorkList;
        if ( *(__int64 **)(NtfsScavengerWorkList + 8) != &NtfsScavengerWorkList
          || *(_QWORD *)(v11 + 8) != NtfsScavengerWorkList )
        {
          __fastfail(3u);
        }
        NtfsScavengerWorkList = *(_QWORD *)NtfsScavengerWorkList;
        *(_QWORD *)(v11 + 8) = &NtfsScavengerWorkList;
        v1 = v9 - 112;
        v15 = (_DWORD *)v1;
      }
      v10 = &NtfsScavengerLock;
    }
    KeReleaseGuardedMutex(v10);
  }
  while ( v1 );
  KeLeaveCriticalRegion();
}
