/*
 * XREFs of ?RemoveAll@?$CTSimpleArray@V?$CComPtr@UISearchTypeAheadResult@@@ATL@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$CComPtr@UISearchTypeAheadResult@@@ATL@@@@V?$CSimpleArrayStandardCompareHelper@V?$CComPtr@UISearchTypeAheadResult@@@ATL@@@@V?$CSimpleArrayStandardMergeHelper@V?$CComPtr@UISearchTypeAheadResult@@@ATL@@@@@@QEAAXXZ @ 0x1801605C8
 * Callers:
 *     ?OnClosingTile@COperationStatusService@@UEAAXPEAUIOperationStatusTilePriv@@PEA_N@Z @ 0x180160680 (-OnClosingTile@COperationStatusService@@UEAAXPEAUIOperationStatusTilePriv@@PEA_N@Z.c)
 *     ?_UpdateTiles@COperationStatusService@@AEAAXXZ @ 0x180160A1C (-_UpdateTiles@COperationStatusService@@AEAAXXZ.c)
 *     ?_AlertTileTimeRemainingCalculation@COperationStatusService@@AEAAXXZ @ 0x180161A3C (-_AlertTileTimeRemainingCalculation@COperationStatusService@@AEAAXXZ.c)
 *     ?_IsOkToCloseMainWindow@COperationStatusService@@AEAA_NPEAUIOperationStatusTilePriv@@@Z @ 0x180161AF8 (-_IsOkToCloseMainWindow@COperationStatusService@@AEAA_NPEAUIOperationStatusTilePriv@@@Z.c)
 *     ?_CompleteRemoveStatusTiles@COperationStatusService@@AEAAXXZ @ 0x180161F70 (-_CompleteRemoveStatusTiles@COperationStatusService@@AEAAXXZ.c)
 *     ?UpdateProgress@COperationStatusService@@UEAAJXZ @ 0x180199BC0 (-UpdateProgress@COperationStatusService@@UEAAJXZ.c)
 *     ??1COperationStatusService@@EEAA@XZ @ 0x180344974 (--1COperationStatusService@@EEAA@XZ.c)
 *     ?_AnimateTiles@COperationStatusService@@AEAAXXZ @ 0x1803478DC (-_AnimateTiles@COperationStatusService@@AEAAXXZ.c)
 *     ?_EnsureConsistentDisplayMode@COperationStatusService@@AEAAXXZ @ 0x18034922C (-_EnsureConsistentDisplayMode@COperationStatusService@@AEAAXXZ.c)
 *     ?_EnsureTilesAreShown@COperationStatusService@@AEAAXXZ @ 0x1803492FC (-_EnsureTilesAreShown@COperationStatusService@@AEAAXXZ.c)
 *     ?_OnAnimationTerminatedFocusReceived@COperationStatusService@@AEAAXPEAUIOperationStatusTilePriv@@@Z @ 0x18034ADCC (-_OnAnimationTerminatedFocusReceived@COperationStatusService@@AEAAXPEAUIOperationStatusTilePriv@.c)
 *     ?_OnCancelAll@COperationStatusService@@AEAAXXZ @ 0x18034AEA4 (-_OnCancelAll@COperationStatusService@@AEAAXXZ.c)
 *     ?_OnSuspend@COperationStatusService@@AEAAXXZ @ 0x18034B76C (-_OnSuspend@COperationStatusService@@AEAAXXZ.c)
 *     ??1CTypeAheadFramework@@EEAA@XZ @ 0x1804E68B8 (--1CTypeAheadFramework@@EEAA@XZ.c)
 *     ?_CleanUpRunningQueries@CTypeAheadFramework@@AEAAXXZ @ 0x1804E73F4 (-_CleanUpRunningQueries@CTypeAheadFramework@@AEAAXXZ.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180003100 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 */

void __fastcall CTSimpleArray<ATL::CComPtr<ISearchTypeAheadResult>,4294967294,CTPolicyCoTaskMem<ATL::CComPtr<ISearchTypeAheadResult>>,CSimpleArrayStandardCompareHelper<ATL::CComPtr<ISearchTypeAheadResult>>,CSimpleArrayStandardMergeHelper<ATL::CComPtr<ISearchTypeAheadResult>>>::RemoveAll(
        __int64 a1)
{
  unsigned __int64 i; // rdi

  if ( *(_QWORD *)a1 )
  {
    for ( i = 0LL; i < *(_QWORD *)(a1 + 8); ++i )
      ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)(*(_QWORD *)a1 + 8 * i));
    CoTaskMemFree(*(LPVOID *)a1);
    *(_QWORD *)a1 = 0LL;
  }
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)(a1 + 24) = 0LL;
}
