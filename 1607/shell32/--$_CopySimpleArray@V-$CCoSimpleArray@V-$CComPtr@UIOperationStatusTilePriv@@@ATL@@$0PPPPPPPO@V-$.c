/*
 * XREFs of ??$_CopySimpleArray@V?$CCoSimpleArray@V?$CComPtr@UIOperationStatusTilePriv@@@ATL@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$CComPtr@UIOperationStatusTilePriv@@@ATL@@@@@@@@YAJAEBV?$CCoSimpleArray@V?$CComPtr@UIOperationStatusTilePriv@@@ATL@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$CComPtr@UIOperationStatusTilePriv@@@ATL@@@@@@PEAV0@@Z @ 0x1801629C8
 * Callers:
 *     ?OnClosingTile@COperationStatusService@@UEAAXPEAUIOperationStatusTilePriv@@PEA_N@Z @ 0x180160680 (-OnClosingTile@COperationStatusService@@UEAAXPEAUIOperationStatusTilePriv@@PEA_N@Z.c)
 *     ?_UpdateTiles@COperationStatusService@@AEAAXXZ @ 0x180160A1C (-_UpdateTiles@COperationStatusService@@AEAAXXZ.c)
 *     ?_AlertTileTimeRemainingCalculation@COperationStatusService@@AEAAXXZ @ 0x180161A3C (-_AlertTileTimeRemainingCalculation@COperationStatusService@@AEAAXXZ.c)
 *     ?_IsOkToCloseMainWindow@COperationStatusService@@AEAA_NPEAUIOperationStatusTilePriv@@@Z @ 0x180161AF8 (-_IsOkToCloseMainWindow@COperationStatusService@@AEAA_NPEAUIOperationStatusTilePriv@@@Z.c)
 *     ?_CompleteRemoveStatusTiles@COperationStatusService@@AEAAXXZ @ 0x180161F70 (-_CompleteRemoveStatusTiles@COperationStatusService@@AEAAXXZ.c)
 *     ?UpdateProgress@COperationStatusService@@UEAAJXZ @ 0x180199BC0 (-UpdateProgress@COperationStatusService@@UEAAJXZ.c)
 *     ?_AnimateTiles@COperationStatusService@@AEAAXXZ @ 0x1803478DC (-_AnimateTiles@COperationStatusService@@AEAAXXZ.c)
 *     ?_EnsureConsistentDisplayMode@COperationStatusService@@AEAAXXZ @ 0x18034922C (-_EnsureConsistentDisplayMode@COperationStatusService@@AEAAXXZ.c)
 *     ?_EnsureTilesAreShown@COperationStatusService@@AEAAXXZ @ 0x1803492FC (-_EnsureTilesAreShown@COperationStatusService@@AEAAXXZ.c)
 *     ?_OnAnimationTerminatedFocusReceived@COperationStatusService@@AEAAXPEAUIOperationStatusTilePriv@@@Z @ 0x18034ADCC (-_OnAnimationTerminatedFocusReceived@COperationStatusService@@AEAAXPEAUIOperationStatusTilePriv@.c)
 *     ?_OnCancelAll@COperationStatusService@@AEAAXXZ @ 0x18034AEA4 (-_OnCancelAll@COperationStatusService@@AEAAXXZ.c)
 *     ?_OnSuspend@COperationStatusService@@AEAAXXZ @ 0x18034B76C (-_OnSuspend@COperationStatusService@@AEAAXXZ.c)
 * Callees:
 *     ??0WeakRef@WRL@Microsoft@@QEAA@AEBV?$ComPtr@UIWeakReference@@@12@@Z @ 0x180032CFC (--0WeakRef@WRL@Microsoft@@QEAA@AEBV-$ComPtr@UIWeakReference@@@12@@Z.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAVElement@DirectUI@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAVElement@DirectUI@@@@V?$CSimpleArrayStandardCompareHelper@PEAVElement@DirectUI@@@@V?$CSimpleArrayStandardMergeHelper@PEAVElement@DirectUI@@@@@@QEAAJ_K0@Z @ 0x1800364DC (-_EnsureCapacity@-$CTSimpleArray@PEAVElement@DirectUI@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAVEleme.c)
 */

__int64 __fastcall _CopySimpleArray<CCoSimpleArray<ATL::CComPtr<IOperationStatusTilePriv>,4294967294,CSimpleArrayStandardCompareHelper<ATL::CComPtr<IOperationStatusTilePriv>>>>(
        _QWORD *a1,
        _QWORD *a2)
{
  unsigned __int64 v2; // rbp
  unsigned __int64 v5; // rsi
  int v6; // edi
  __int64 v7; // rdx
  __int64 *v8; // r15
  __int64 *v9; // rcx

  v2 = a1[1];
  v5 = 0LL;
  v6 = CTSimpleArray<DirectUI::Element *,4294967294,CTPolicyCoTaskMem<DirectUI::Element *>,CSimpleArrayStandardCompareHelper<DirectUI::Element *>,CSimpleArrayStandardMergeHelper<DirectUI::Element *>>::_EnsureCapacity(
         (__int64)a2,
         v2);
  while ( v6 >= 0 )
  {
    if ( v5 >= v2 )
      break;
    v6 = 0;
    v7 = a2[1];
    v8 = (__int64 *)(*a1 + 8 * v5);
    if ( v7 == a2[3] )
    {
      v6 = CTSimpleArray<DirectUI::Element *,4294967294,CTPolicyCoTaskMem<DirectUI::Element *>,CSimpleArrayStandardCompareHelper<DirectUI::Element *>,CSimpleArrayStandardMergeHelper<DirectUI::Element *>>::_EnsureCapacity(
             (__int64)a2,
             v7 + 1);
      if ( v6 < 0 )
        continue;
    }
    v9 = (__int64 *)(*a2 + 8 * a2[1]++);
    if ( v9 )
      Microsoft::WRL::WeakRef::WeakRef(v9, v8);
    ++v5;
  }
  return (unsigned int)v6;
}
