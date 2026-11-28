/*
 * XREFs of NtfsFspCloseInternal @ 0x1C012A1EC
 * Callers:
 *     NtfsFlushVolume @ 0x1C00B4324 (NtfsFlushVolume.c)
 *     NtfsCommonCreate @ 0x1C00D4370 (NtfsCommonCreate.c)
 *     NtfsPerformDismountOnVcb @ 0x1C011F128 (NtfsPerformDismountOnVcb.c)
 *     NtfsFspClose @ 0x1C012A1D0 (NtfsFspClose.c)
 *     NtfsEdpClearKeysFromMemoryWorker @ 0x1C01DB9A0 (NtfsEdpClearKeysFromMemoryWorker.c)
 *     NtfsCheckpointVolumeForShutdown @ 0x1C01F2BE8 (NtfsCheckpointVolumeForShutdown.c)
 * Callees:
 *     NtfsPreRequestProcessingExtend @ 0x1C000B7C0 (NtfsPreRequestProcessingExtend.c)
 *     NtfsUpdateIrpContextWithTopLevel @ 0x1C000BAE0 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsInitializeTopLevelIrp @ 0x1C000BE30 (NtfsInitializeTopLevelIrp.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000BF40 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsExceptionFilter @ 0x1C0017298 (NtfsExceptionFilter.c)
 *     NtfsProcessException @ 0x1C00202D0 (NtfsProcessException.c)
 *     NtfsRemoveClose @ 0x1C0022A70 (NtfsRemoveClose.c)
 *     NtfsQueueClose @ 0x1C00253D0 (NtfsQueueClose.c)
 *     __security_check_cookie @ 0x1C002E180 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002EE80 (memset.c)
 *     McTemplateK0pq @ 0x1C003D800 (McTemplateK0pq.c)
 *     NtfsCommonClose @ 0x1C00D9BD0 (NtfsCommonClose.c)
 *     NtfsCheckpointForLogFileFull @ 0x1C01556B4 (NtfsCheckpointForLogFileFull.c)
 */

void __fastcall NtfsFspCloseInternal(__int64 a1, char a2, char a3)
{
  char v6; // bl
  __int64 v7; // rdx
  _QWORD *v8; // rbx
  __int64 v9; // rcx
  __int64 v10; // r13
  int v11; // eax
  char v12; // r15
  unsigned int v13; // esi
  __int64 v14; // rcx
  PIRP TopLevelIrp; // rax
  __int64 v16; // rcx
  __int64 v17; // [rsp+20h] [rbp-118h]
  __int64 v18; // [rsp+20h] [rbp-118h]
  char v20; // [rsp+61h] [rbp-D7h]
  int v21; // [rsp+64h] [rbp-D4h]
  __int64 v22; // [rsp+70h] [rbp-C8h]
  __int64 v23; // [rsp+78h] [rbp-C0h]
  PSLIST_ENTRY v24; // [rsp+88h] [rbp-B0h] BYREF
  ULONG_PTR v25; // [rsp+90h] [rbp-A8h]
  __int64 v26; // [rsp+98h] [rbp-A0h]
  __int64 v27; // [rsp+A0h] [rbp-98h]
  __int64 v28; // [rsp+A8h] [rbp-90h]
  __int64 v29; // [rsp+B0h] [rbp-88h]
  _BYTE v30[40]; // [rsp+C0h] [rbp-78h] BYREF
  const GUID *v31; // [rsp+E8h] [rbp-50h] BYREF

  v29 = a1;
  memset(v30, 0, sizeof(v30));
  KeEnterCriticalRegion();
  v6 = a2 == 0;
  v20 = v6;
  v25 = NtfsInitializeTopLevelIrp((__int64)v30, 1, 0);
  do
  {
    v8 = NtfsRemoveClose(a1, v6, a3, (__int64)&v31);
    if ( !v8 )
      break;
    v10 = IoSetActivityIdThread(v31, v7);
    v26 = v10;
    if ( (Microsoft_Windows_NtfsEnableBits & 0x10000) != 0 )
    {
      LODWORD(v17) = 2;
      McTemplateK0pq(v9, &WORKITEM_START, v31, v8, v17);
    }
    v22 = v8[9];
    v27 = v22;
    v8[9] = 0LL;
    v24 = (PSLIST_ENTRY)v8[21];
    v8[21] = 0LL;
    v23 = v8[23];
    v28 = v23;
    v8[23] = 0LL;
    v21 = *((_DWORD *)v8 + 5);
    *((_DWORD *)v8 + 5) = 0;
    v11 = *((_DWORD *)v8 + 2);
    if ( (v11 & 0x4000) != 0 )
    {
      v12 = 1;
      *((_DWORD *)v8 + 2) = v11 & 0xFFFFBFFF;
    }
    else
    {
      v12 = 0;
    }
    *((_DWORD *)v8 + 1) &= 0xFE694008;
    *((_DWORD *)v8 + 2) |= 0x41u;
    v13 = 0;
    do
    {
      NtfsUpdateIrpContextWithTopLevel((__int64)v8, v25);
      if ( v13 == -1073741432 )
        NtfsCheckpointForLogFileFull(v8);
      NtfsPreRequestProcessingExtend((__int64)v8, v13);
      v13 = NtfsCommonClose((__int64)v8, v22, *(_QWORD *)(v22 + 168), v8[8], &v24, v23, v21, v12, 1);
      if ( (v13 == -1073741432 || v13 == -1073741608) && !a3 )
      {
        *((_DWORD *)v8 + 1) |= 0x400u;
        NtfsExtendedCompleteRequestInternal((__int64)v8, 0LL, 0, 0LL, 1);
        v8[9] = v22;
        v8[21] = v24;
        v8[23] = v23;
        *((_DWORD *)v8 + 5) = v21;
        if ( v12 )
          *((_DWORD *)v8 + 2) |= 0x4000u;
        if ( (v8[1] & 0x100000) != 0 )
        {
          TopLevelIrp = IoGetTopLevelIrp();
          *((_QWORD *)TopLevelIrp + 4) = 0LL;
          if ( !*((_BYTE *)TopLevelIrp + 3) )
          {
            *((_DWORD *)TopLevelIrp + 1) = 0;
            IoSetTopLevelIrp(*((PIRP *)TopLevelIrp + 3));
          }
          *((_DWORD *)v8 + 2) &= ~0x100000u;
        }
        NtfsQueueClose((__int64)v8, 0);
        KeLeaveCriticalRegion();
        if ( (Microsoft_Windows_NtfsEnableBits & 0x10000) != 0 )
        {
          LODWORD(v18) = 2;
          McTemplateK0pq(v16, &WORKITEM_COMPLETE, v31, v8, v18);
        }
        IoClearActivityIdThread(v10);
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal((__int64)v8, v13, 525178LL);
        ExRaiseStatus(v13);
      }
    }
    while ( v13 == -1073741432 || v13 == -1073741608 );
    if ( (Microsoft_Windows_NtfsEnableBits & 0x10000) != 0 )
    {
      LODWORD(v17) = 2;
      McTemplateK0pq(v14, &WORKITEM_COMPLETE, v31, v8, v17);
    }
    IoClearActivityIdThread(v10);
    v6 = v20;
  }
  while ( a2 );
  if ( a3 )
    _InterlockedDecrement((volatile signed __int32 *)(a1 + 272));
  KeLeaveCriticalRegion();
}
