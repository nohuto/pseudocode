/*
 * XREFs of NtfsPostRequest @ 0x1C0021FFC
 * Callers:
 *     NtfsMasterIrpAsyncCompletionRoutine @ 0x1C0004FD0 (NtfsMasterIrpAsyncCompletionRoutine.c)
 *     NtfsProcessException @ 0x1C00202D0 (NtfsProcessException.c)
 *     NtfsCommonSetEa @ 0x1C00AEC18 (NtfsCommonSetEa.c)
 *     NtfsFsdFileSystemControl @ 0x1C00B6AD0 (NtfsFsdFileSystemControl.c)
 *     NtfsUserFsRequest @ 0x1C00B6EE4 (NtfsUserFsRequest.c)
 *     NtfsQueryDirectory @ 0x1C00BA100 (NtfsQueryDirectory.c)
 *     NtfsCommonCreate @ 0x1C00D4370 (NtfsCommonCreate.c)
 *     NtfsSetLinkInfo @ 0x1C00E4CC4 (NtfsSetLinkInfo.c)
 *     NtfsSetRenameInfo @ 0x1C00E789C (NtfsSetRenameInfo.c)
 *     NtfsQueryViewIndex @ 0x1C0119AB8 (NtfsQueryViewIndex.c)
 *     NtfsSetShortNameInfo @ 0x1C01C156C (NtfsSetShortNameInfo.c)
 *     NtfsCommonSetQuota @ 0x1C01DCC84 (NtfsCommonSetQuota.c)
 * Callees:
 *     NtfsAddToNewThread @ 0x1C0001AB4 (NtfsAddToNewThread.c)
 *     NtfsPrePostIrpInternal @ 0x1C00096CC (NtfsPrePostIrpInternal.c)
 *     NtfsAddToWorkqueInternal @ 0x1C0025DE8 (NtfsAddToWorkqueInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 */

__int64 __fastcall NtfsPostRequest(char *StartContext, __int64 a2, char a3, char a4)
{
  __int64 v8; // r8
  __int64 v9; // r9

  NtfsPrePostIrpInternal((__int64)StartContext, a2, 1, 0, 1);
  *((_DWORD *)StartContext + 3) &= ~1u;
  if ( (*((_DWORD *)StartContext + 1) & 0x4000000) == 0 )
  {
    if ( a4 )
    {
      v9 = 0LL;
    }
    else
    {
      LOBYTE(v9) = 1;
      if ( a3 )
      {
        LOBYTE(v8) = 1;
LABEL_5:
        NtfsAddToWorkqueInternal(StartContext, a2, v8, v9);
        goto LABEL_6;
      }
    }
    v8 = 0LL;
    goto LABEL_5;
  }
  NtfsAddToNewThread(StartContext, a2);
LABEL_6:
  if ( (_BYTE)NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 259LL, 2425455LL);
  return 259LL;
}
