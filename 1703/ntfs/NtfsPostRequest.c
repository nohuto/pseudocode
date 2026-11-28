/*
 * XREFs of NtfsPostRequest @ 0x1C001FA9C
 * Callers:
 *     NtfsMasterIrpAsyncCompletionRoutine @ 0x1C0005630 (NtfsMasterIrpAsyncCompletionRoutine.c)
 *     NtfsProcessException @ 0x1C001DE88 (NtfsProcessException.c)
 *     NtfsFsdFileSystemControl @ 0x1C00B32B0 (NtfsFsdFileSystemControl.c)
 *     NtfsUserFsRequest @ 0x1C00B3694 (NtfsUserFsRequest.c)
 *     NtfsQueryDirectory @ 0x1C00B6760 (NtfsQueryDirectory.c)
 *     NtfsCommonCreate @ 0x1C00C7F50 (NtfsCommonCreate.c)
 *     NtfsSetRenameInfo @ 0x1C00EA770 (NtfsSetRenameInfo.c)
 *     NtfsCommonSetEa @ 0x1C01036C4 (NtfsCommonSetEa.c)
 *     NtfsSetLinkInfo @ 0x1C0106E98 (NtfsSetLinkInfo.c)
 *     NtfsQueryViewIndex @ 0x1C01297E4 (NtfsQueryViewIndex.c)
 *     NtfsSetShortNameInfo @ 0x1C01ADF28 (NtfsSetShortNameInfo.c)
 *     NtfsCommonSetQuota @ 0x1C01C91F4 (NtfsCommonSetQuota.c)
 * Callees:
 *     NtfsPrePostIrpInternal @ 0x1C0007B94 (NtfsPrePostIrpInternal.c)
 *     NtfsAddToWorkqueInternal @ 0x1C00208C4 (NtfsAddToWorkqueInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAddToNewThread @ 0x1C00509B0 (NtfsAddToNewThread.c)
 */

__int64 __fastcall NtfsPostRequest(_DWORD *StartContext, __int64 a2, char a3, char a4)
{
  __int64 v8; // r8
  __int64 v9; // r9

  NtfsPrePostIrpInternal((__int64)StartContext, a2, 1, 0, 1);
  StartContext[3] &= ~1u;
  if ( (StartContext[1] & 0x4000000) == 0 )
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
  NtfsAddToNewThread(StartContext);
LABEL_6:
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 259LL, 2425455LL);
  return 259LL;
}
