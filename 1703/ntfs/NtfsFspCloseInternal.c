/*
 * XREFs of NtfsFspCloseInternal @ 0x1C010D664
 * Callers:
 *     NtfsFlushVolume @ 0x1C00BFD30 (NtfsFlushVolume.c)
 *     NtfsCommonCreate @ 0x1C00C7F50 (NtfsCommonCreate.c)
 *     NtfsFspClose @ 0x1C010D650 (NtfsFspClose.c)
 *     NtfsPerformDismountOnVcb @ 0x1C0158D04 (NtfsPerformDismountOnVcb.c)
 *     NtfsEdpClearKeysFromMemoryWorker @ 0x1C01C7FF0 (NtfsEdpClearKeysFromMemoryWorker.c)
 *     NtfsCheckpointVolumeForShutdown @ 0x1C01E0D4C (NtfsCheckpointVolumeForShutdown.c)
 * Callees:
 *     NtfsQueueClose @ 0x1C0007728 (NtfsQueueClose.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C0009D00 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsPreRequestProcessingExtend @ 0x1C000A790 (NtfsPreRequestProcessingExtend.c)
 *     NtfsUpdateIrpContextWithTopLevel @ 0x1C000AA70 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsInitializeTopLevelIrp @ 0x1C000ADB0 (NtfsInitializeTopLevelIrp.c)
 *     NtfsRemoveClose @ 0x1C001D98C (NtfsRemoveClose.c)
 *     NtfsProcessException @ 0x1C001DE88 (NtfsProcessException.c)
 *     NtfsExceptionFilter @ 0x1C0020B4C (NtfsExceptionFilter.c)
 *     __security_check_cookie @ 0x1C0029D80 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002A640 (memset.c)
 *     Template_pq @ 0x1C0039A5C (Template_pq.c)
 *     NtfsCheckpointForLogFileFull @ 0x1C009FFE8 (NtfsCheckpointForLogFileFull.c)
 *     NtfsCommonClose @ 0x1C00C43A0 (NtfsCommonClose.c)
 */

void __fastcall NtfsFspCloseInternal(__int64 a1, char a2, char a3)
{
  char v6; // bl
  _QWORD *v7; // rbx
  __int64 v8; // rcx
  __int64 v9; // r13
  int v10; // eax
  char v11; // r15
  unsigned __int32 v12; // esi
  __int64 v13; // rcx
  PIRP TopLevelIrp; // rax
  __int64 v15; // rcx
  __int64 v16; // [rsp+20h] [rbp-118h]
  __int64 v17; // [rsp+20h] [rbp-118h]
  char v19; // [rsp+61h] [rbp-D7h]
  int v20; // [rsp+64h] [rbp-D4h]
  __int64 v21; // [rsp+70h] [rbp-C8h]
  __int64 v22; // [rsp+78h] [rbp-C0h]
  _SLIST_ENTRY *v23; // [rsp+88h] [rbp-B0h] BYREF
  ULONG_PTR v24; // [rsp+90h] [rbp-A8h]
  __int64 v25; // [rsp+98h] [rbp-A0h]
  __int64 v26; // [rsp+A0h] [rbp-98h]
  __int64 v27; // [rsp+A8h] [rbp-90h]
  __int64 v28; // [rsp+B0h] [rbp-88h]
  _BYTE v29[40]; // [rsp+C0h] [rbp-78h] BYREF
  const GUID *v30; // [rsp+E8h] [rbp-50h] BYREF

  v28 = a1;
  memset(v29, 0, sizeof(v29));
  KeEnterCriticalRegion();
  v6 = a2 == 0;
  v19 = v6;
  v24 = NtfsInitializeTopLevelIrp((__int64)v29, 1, 0);
  do
  {
    v7 = NtfsRemoveClose(a1, v6, a3, (__int64)&v30);
    if ( !v7 )
      break;
    v9 = IoSetActivityIdThread(v30);
    v25 = v9;
    if ( (Microsoft_Windows_NtfsEnableBits & 0x10000) != 0 )
    {
      LODWORD(v16) = 2;
      Template_pq(v8, &WORKITEM_START, v30, v7, v16);
    }
    v21 = v7[9];
    v26 = v21;
    v7[9] = 0LL;
    v23 = (_SLIST_ENTRY *)v7[21];
    v7[21] = 0LL;
    v22 = v7[23];
    v27 = v22;
    v7[23] = 0LL;
    v20 = *((_DWORD *)v7 + 5);
    *((_DWORD *)v7 + 5) = 0;
    v10 = *((_DWORD *)v7 + 2);
    if ( (v10 & 0x4000) != 0 )
    {
      v11 = 1;
      *((_DWORD *)v7 + 2) = v10 & 0xFFFFBFFF;
    }
    else
    {
      v11 = 0;
    }
    *((_DWORD *)v7 + 1) &= 0xFE694008;
    *((_DWORD *)v7 + 2) |= 0x41u;
    v12 = 0;
    do
    {
      NtfsUpdateIrpContextWithTopLevel((__int64)v7, v24);
      if ( v12 == -1073741432 )
        NtfsCheckpointForLogFileFull((__int64)v7);
      NtfsPreRequestProcessingExtend((__int64)v7, v12);
      v12 = NtfsCommonClose((__int64)v7, v21, *(_QWORD *)(v21 + 168), v7[8], &v23, v22, v20, v11, 1);
      if ( (v12 == -1073741432 || v12 == -1073741608) && !a3 )
      {
        *((_DWORD *)v7 + 1) |= 0x400u;
        NtfsExtendedCompleteRequestInternal((__int64)v7, 0LL, 0, 0LL, 1);
        v7[9] = v21;
        v7[21] = v23;
        v7[23] = v22;
        *((_DWORD *)v7 + 5) = v20;
        if ( v11 )
          *((_DWORD *)v7 + 2) |= 0x4000u;
        if ( (v7[1] & 0x100000) != 0 )
        {
          TopLevelIrp = IoGetTopLevelIrp();
          *((_QWORD *)TopLevelIrp + 4) = 0LL;
          if ( !*((_BYTE *)TopLevelIrp + 3) )
          {
            *((_DWORD *)TopLevelIrp + 1) = 0;
            IoSetTopLevelIrp(*((PIRP *)TopLevelIrp + 3));
          }
          *((_DWORD *)v7 + 2) &= ~0x100000u;
        }
        NtfsQueueClose((__int64)v7, 0);
        KeLeaveCriticalRegion();
        if ( (Microsoft_Windows_NtfsEnableBits & 0x10000) != 0 )
        {
          LODWORD(v17) = 2;
          Template_pq(v15, &WORKITEM_COMPLETE, v30, v7, v17);
        }
        IoClearActivityIdThread(v9);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal((__int64)v7, v12, 525178LL);
        ExRaiseStatus(v12);
      }
    }
    while ( v12 == -1073741432 || v12 == -1073741608 );
    if ( (Microsoft_Windows_NtfsEnableBits & 0x10000) != 0 )
    {
      LODWORD(v16) = 2;
      Template_pq(v13, &WORKITEM_COMPLETE, v30, v7, v16);
    }
    IoClearActivityIdThread(v9);
    v6 = v19;
  }
  while ( a2 );
  if ( a3 )
    _InterlockedDecrement((volatile signed __int32 *)(a1 + 272));
  KeLeaveCriticalRegion();
}
