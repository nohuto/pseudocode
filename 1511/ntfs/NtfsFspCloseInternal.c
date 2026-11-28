/*
 * XREFs of NtfsFspCloseInternal @ 0x1C01002FC
 * Callers:
 *     NtfsCommonCreate @ 0x1C00C6CF0 (NtfsCommonCreate.c)
 *     NtfsFlushVolume @ 0x1C00DAEA0 (NtfsFlushVolume.c)
 *     NtfsFspClose @ 0x1C01002F0 (NtfsFspClose.c)
 *     NtfsPerformDismountOnVcb @ 0x1C013E4D0 (NtfsPerformDismountOnVcb.c)
 *     NtfsCheckpointVolumeForShutdown @ 0x1C01C5464 (NtfsCheckpointVolumeForShutdown.c)
 * Callees:
 *     NtfsQueueClose @ 0x1C000593C (NtfsQueueClose.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000D340 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsPreRequestProcessingExtend @ 0x1C000DDA0 (NtfsPreRequestProcessingExtend.c)
 *     NtfsUpdateIrpContextWithTopLevel @ 0x1C000E090 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsInitializeTopLevelIrp @ 0x1C000E3D0 (NtfsInitializeTopLevelIrp.c)
 *     NtfsProcessException @ 0x1C001B34C (NtfsProcessException.c)
 *     NtfsRemoveClose @ 0x1C001CE10 (NtfsRemoveClose.c)
 *     NtfsExceptionFilter @ 0x1C001EAEC (NtfsExceptionFilter.c)
 *     __security_check_cookie @ 0x1C0028B40 (__security_check_cookie.c)
 *     memset @ 0x1C00291C0 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     Template_pq @ 0x1C00381AC (Template_pq.c)
 *     NtfsCommonClose @ 0x1C00C47A0 (NtfsCommonClose.c)
 *     NtfsCheckpointForLogFileFull @ 0x1C0149D14 (NtfsCheckpointForLogFileFull.c)
 */

void __fastcall NtfsFspCloseInternal(__int64 a1, char a2, char a3)
{
  unsigned __int64 v3; // rbp
  char v7; // r14
  int v8; // esi
  _QWORD *v9; // rbx
  __int64 v10; // rcx
  __int64 v11; // r13
  __int64 v12; // rax
  __int64 v13; // rax
  int v14; // eax
  int v15; // esi
  __int64 v16; // rcx
  PIRP TopLevelIrp; // rax
  __int64 v18; // rcx
  NTSTATUS v19; // edx
  __int64 v20; // [rsp+20h] [rbp-70h]
  __int64 v21; // [rsp+20h] [rbp-70h]
  char v22; // [rsp+90h] [rbp+0h] BYREF

  v3 = (unsigned __int64)&v22 & 0xFFFFFFFFFFFFFFC0uLL;
  *(_QWORD *)(v3 + 72) = a1;
  *(_BYTE *)(v3 + 8) = a3;
  *(_BYTE *)(v3 + 112) = 0;
  memset((void *)(((unsigned __int64)&v22 & 0xFFFFFFFFFFFFFFC0uLL) + 113), 0, 0x27uLL);
  KeEnterCriticalRegion();
  v7 = 1;
  v8 = a2 == 0;
  *(_DWORD *)(((unsigned __int64)&v22 & 0xFFFFFFFFFFFFFFC0uLL) + 0x18) = v8;
  *(_BYTE *)(((unsigned __int64)&v22 & 0xFFFFFFFFFFFFFFC0uLL) + 1) = v8;
  *(_QWORD *)(((unsigned __int64)&v22 & 0xFFFFFFFFFFFFFFC0uLL) + 0x58) = NtfsInitializeTopLevelIrp(
                                                                           ((unsigned __int64)&v22 & 0xFFFFFFFFFFFFFFC0uLL)
                                                                         + 112,
                                                                           1,
                                                                           0);
  do
  {
    v9 = NtfsRemoveClose(a1, v8, a3, v3 + 152);
    *(_QWORD *)(((unsigned __int64)&v22 & 0xFFFFFFFFFFFFFFC0uLL) + 0x30) = v9;
    if ( !v9 )
      break;
    v11 = IoSetActivityIdThread(*(_QWORD *)(((unsigned __int64)&v22 & 0xFFFFFFFFFFFFFFC0uLL) + 0x98));
    *(_QWORD *)(((unsigned __int64)&v22 & 0xFFFFFFFFFFFFFFC0uLL) + 0x50) = v11;
    if ( (Microsoft_Windows_NtfsEnableBits & 0x8000) != 0 )
    {
      LODWORD(v20) = 2;
      Template_pq(
        v10,
        &WORKITEM_START,
        *(const GUID **)(((unsigned __int64)&v22 & 0xFFFFFFFFFFFFFFC0uLL) + 0x98),
        v9,
        v20);
    }
    v12 = v9[9];
    *(_QWORD *)(((unsigned __int64)&v22 & 0xFFFFFFFFFFFFFFC0uLL) + 0x20) = v12;
    *(_QWORD *)(((unsigned __int64)&v22 & 0xFFFFFFFFFFFFFFC0uLL) + 0x60) = v12;
    v9[9] = 0LL;
    *(_QWORD *)(((unsigned __int64)&v22 & 0xFFFFFFFFFFFFFFC0uLL) + 0x38) = v9[21];
    v9[21] = 0LL;
    v13 = v9[23];
    *(_QWORD *)(((unsigned __int64)&v22 & 0xFFFFFFFFFFFFFFC0uLL) + 0x28) = v13;
    *(_QWORD *)(((unsigned __int64)&v22 & 0xFFFFFFFFFFFFFFC0uLL) + 0x40) = v13;
    v9[23] = 0LL;
    LODWORD(v13) = *((_DWORD *)v9 + 5);
    *(_DWORD *)(((unsigned __int64)&v22 & 0xFFFFFFFFFFFFFFC0uLL) + 0x14) = v13;
    *(_DWORD *)(((unsigned __int64)&v22 & 0xFFFFFFFFFFFFFFC0uLL) + 0x1C) = v13;
    *((_DWORD *)v9 + 5) = 0;
    v14 = *((_DWORD *)v9 + 2);
    if ( (v14 & 0x4000) != 0 )
    {
      *(_BYTE *)v3 = 1;
      *((_DWORD *)v9 + 2) = v14 & 0xFFFFBFFF;
    }
    else
    {
      v7 = 0;
      *(_BYTE *)v3 = 0;
    }
    *((_DWORD *)v9 + 1) &= 0xFE694008;
    *((_DWORD *)v9 + 2) |= 0x41u;
    v15 = 0;
    do
    {
      NtfsUpdateIrpContextWithTopLevel(
        (__int64)v9,
        *(_QWORD *)(((unsigned __int64)&v22 & 0xFFFFFFFFFFFFFFC0uLL) + 0x58));
      if ( v15 == -1073741432 )
        NtfsCheckpointForLogFileFull(v9);
      NtfsPreRequestProcessingExtend((__int64)v9, v15);
      v15 = NtfsCommonClose(
              (__int64)v9,
              *(_QWORD *)(((unsigned __int64)&v22 & 0xFFFFFFFFFFFFFFC0uLL) + 0x20),
              *(_QWORD *)(*(_QWORD *)(((unsigned __int64)&v22 & 0xFFFFFFFFFFFFFFC0uLL) + 0x20) + 168LL),
              v9[8],
              (PSLIST_ENTRY *)(v3 + 56),
              *(_QWORD *)(((unsigned __int64)&v22 & 0xFFFFFFFFFFFFFFC0uLL) + 0x28),
              *(_DWORD *)(((unsigned __int64)&v22 & 0xFFFFFFFFFFFFFFC0uLL) + 0x14),
              v7,
              1);
      *(_DWORD *)(((unsigned __int64)&v22 & 0xFFFFFFFFFFFFFFC0uLL) + 0x10) = v15;
      if ( (v15 == -1073741432 || v15 == -1073741608) && !a3 )
      {
        *((_DWORD *)v9 + 1) |= 0x400u;
        NtfsExtendedCompleteRequestInternal((__int64)v9, 0LL, 0, 0LL, 1);
        v9[9] = *(_QWORD *)(((unsigned __int64)&v22 & 0xFFFFFFFFFFFFFFC0uLL) + 0x20);
        v9[21] = *(_QWORD *)(((unsigned __int64)&v22 & 0xFFFFFFFFFFFFFFC0uLL) + 0x38);
        v9[23] = *(_QWORD *)(((unsigned __int64)&v22 & 0xFFFFFFFFFFFFFFC0uLL) + 0x28);
        *((_DWORD *)v9 + 5) = *(_DWORD *)(((unsigned __int64)&v22 & 0xFFFFFFFFFFFFFFC0uLL) + 0x14);
        if ( v7 )
          *((_DWORD *)v9 + 2) |= 0x4000u;
        if ( (v9[1] & 0x100000) != 0 )
        {
          TopLevelIrp = IoGetTopLevelIrp();
          *((_QWORD *)TopLevelIrp + 4) = 0LL;
          if ( !*((_BYTE *)TopLevelIrp + 3) )
          {
            *((_DWORD *)TopLevelIrp + 1) = 0;
            IoSetTopLevelIrp(*((PIRP *)TopLevelIrp + 3));
          }
          *((_DWORD *)v9 + 2) &= ~0x100000u;
        }
        NtfsQueueClose((__int64)v9, 0);
        KeLeaveCriticalRegion();
        if ( (Microsoft_Windows_NtfsEnableBits & 0x8000) != 0 )
        {
          LODWORD(v21) = 2;
          Template_pq(
            v18,
            &WORKITEM_COMPLETE,
            *(const GUID **)(((unsigned __int64)&v22 & 0xFFFFFFFFFFFFFFC0uLL) + 0x98),
            v9,
            v21);
        }
        IoClearActivityIdThread(v11);
        if ( (_BYTE)NtfsStatusDebugFlags )
        {
          v19 = *(_DWORD *)(((unsigned __int64)&v22 & 0xFFFFFFFFFFFFFFC0uLL) + 0x10);
          if ( v19 )
            NtfsStatusTraceAndDebugInternal((__int64)v9, v19, 525178);
        }
        ExRaiseStatus(*(_DWORD *)(((unsigned __int64)&v22 & 0xFFFFFFFFFFFFFFC0uLL) + 0x10));
      }
    }
    while ( v15 == -1073741432 || v15 == -1073741608 );
    if ( (Microsoft_Windows_NtfsEnableBits & 0x8000) != 0 )
    {
      LODWORD(v20) = 2;
      Template_pq(
        v16,
        &WORKITEM_COMPLETE,
        *(const GUID **)(((unsigned __int64)&v22 & 0xFFFFFFFFFFFFFFC0uLL) + 0x98),
        v9,
        v20);
    }
    IoClearActivityIdThread(v11);
    v8 = *(_DWORD *)(((unsigned __int64)&v22 & 0xFFFFFFFFFFFFFFC0uLL) + 0x18);
    v7 = 1;
  }
  while ( !(_BYTE)v8 );
  if ( a3 )
    _InterlockedDecrement((volatile signed __int32 *)(a1 + 264));
  KeLeaveCriticalRegion();
}
