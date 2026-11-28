/*
 * XREFs of ?_AlertTileTimeRemainingCalculation@COperationStatusService@@AEAAXXZ @ 0x1802A6F18
 * Callers:
 *     ?NotifyTileExecuting@COperationStatusService@@UEAAXXZ @ 0x1802A21E0 (-NotifyTileExecuting@COperationStatusService@@UEAAXXZ.c)
 *     ?_OnTileInterruptCompleted@COperationStatusService@@AEAAXPEAUIOperationStatusTilePriv@@@Z @ 0x1802ADFA0 (-_OnTileInterruptCompleted@COperationStatusService@@AEAAXPEAUIOperationStatusTilePriv@@@Z.c)
 *     ?_OnTileInterrupted@COperationStatusService@@AEAAXPEAUIOperationStatusTilePriv@@@Z @ 0x1802AE088 (-_OnTileInterrupted@COperationStatusService@@AEAAXPEAUIOperationStatusTilePriv@@@Z.c)
 *     ?_RemoveTile@COperationStatusService@@AEAAXPEAUIOperationStatusTilePriv@@@Z @ 0x1802AF844 (-_RemoveTile@COperationStatusService@@AEAAXPEAUIOperationStatusTilePriv@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ??$_CopySimpleArray@V?$CCoSimpleArray@V?$CComPtr@UIOperationStatusTilePriv@@@ATL@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$CComPtr@UIOperationStatusTilePriv@@@ATL@@@@@@@@YAJAEBV?$CCoSimpleArray@V?$CComPtr@UIOperationStatusTilePriv@@@ATL@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$CComPtr@UIOperationStatusTilePriv@@@ATL@@@@@@PEAV0@@Z @ 0x18029E6C0 (--$_CopySimpleArray@V-$CCoSimpleArray@V-$CComPtr@UIOperationStatusTilePriv@@@ATL@@$0PPPPPPPO@V-$.c)
 *     ?RemoveAll@?$CTSimpleArray@V?$CComPtr@UISearchTypeAheadResult@@@ATL@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$CComPtr@UISearchTypeAheadResult@@@ATL@@@@V?$CSimpleArrayStandardCompareHelper@V?$CComPtr@UISearchTypeAheadResult@@@ATL@@@@V?$CSimpleArrayStandardMergeHelper@V?$CComPtr@UISearchTypeAheadResult@@@ATL@@@@@@QEAAXXZ @ 0x18046AA28 (-RemoveAll@-$CTSimpleArray@V-$CComPtr@UISearchTypeAheadResult@@@ATL@@$0PPPPPPPO@V-$CTPolicyCoTas.c)
 */

void __fastcall COperationStatusService::_AlertTileTimeRemainingCalculation(COperationStatusService *this)
{
  unsigned __int64 v1; // rbx
  __int64 v2; // rdi
  __int64 v3; // [rsp+20h] [rbp-38h] BYREF
  unsigned __int64 v4; // [rsp+28h] [rbp-30h]
  __int64 v5; // [rsp+30h] [rbp-28h]
  __int64 v6; // [rsp+38h] [rbp-20h]

  v1 = 0LL;
  v3 = 0LL;
  v4 = 0LL;
  v5 = 0LL;
  v6 = 0LL;
  if ( (int)_CopySimpleArray<CCoSimpleArray<ATL::CComPtr<IOperationStatusTilePriv>,4294967294,CSimpleArrayStandardCompareHelper<ATL::CComPtr<IOperationStatusTilePriv>>>>(
              (_QWORD *)this + 18,
              &v3) >= 0
    && v4 )
  {
    v2 = v3;
    do
    {
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(v2 + 8 * v1) + 160LL))(*(_QWORD *)(v2 + 8 * v1));
      ++v1;
    }
    while ( v1 < v4 );
  }
  CTSimpleArray<ATL::CComPtr<ISearchTypeAheadResult>,4294967294,CTPolicyCoTaskMem<ATL::CComPtr<ISearchTypeAheadResult>>,CSimpleArrayStandardCompareHelper<ATL::CComPtr<ISearchTypeAheadResult>>,CSimpleArrayStandardMergeHelper<ATL::CComPtr<ISearchTypeAheadResult>>>::RemoveAll(&v3);
}
