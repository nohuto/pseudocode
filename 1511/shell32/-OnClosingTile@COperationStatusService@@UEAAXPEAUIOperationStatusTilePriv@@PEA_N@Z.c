/*
 * XREFs of ?OnClosingTile@COperationStatusService@@UEAAXPEAUIOperationStatusTilePriv@@PEA_N@Z @ 0x18035E560
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ??$_CopySimpleArray@V?$CCoSimpleArray@V?$CComPtr@UIOperationStatusTilePriv@@@ATL@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$CComPtr@UIOperationStatusTilePriv@@@ATL@@@@@@@@YAJAEBV?$CCoSimpleArray@V?$CComPtr@UIOperationStatusTilePriv@@@ATL@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$CComPtr@UIOperationStatusTilePriv@@@ATL@@@@@@PEAV0@@Z @ 0x18035A52C (--$_CopySimpleArray@V-$CCoSimpleArray@V-$CComPtr@UIOperationStatusTilePriv@@@ATL@@$0PPPPPPPO@V-$.c)
 *     ?_IsLastNonAnimatingClosingFrame@COperationStatusService@@AEAA_NPEAUIOperationStatusTilePriv@@@Z @ 0x180368618 (-_IsLastNonAnimatingClosingFrame@COperationStatusService@@AEAA_NPEAUIOperationStatusTilePriv@@@Z.c)
 *     ?RemoveAll@?$CTSimpleArray@V?$CComPtr@UISearchTypeAheadResult@@@ATL@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$CComPtr@UISearchTypeAheadResult@@@ATL@@@@V?$CSimpleArrayStandardCompareHelper@V?$CComPtr@UISearchTypeAheadResult@@@ATL@@@@V?$CSimpleArrayStandardMergeHelper@V?$CComPtr@UISearchTypeAheadResult@@@ATL@@@@@@QEAAXXZ @ 0x1804E4AB0 (-RemoveAll@-$CTSimpleArray@V-$CComPtr@UISearchTypeAheadResult@@@ATL@@$0PPPPPPPO@V-$CTPolicyCoTas.c)
 */

void __fastcall COperationStatusService::OnClosingTile(
        COperationStatusService *this,
        struct IOperationStatusTilePriv *a2,
        bool *a3)
{
  unsigned __int64 v4; // rdi
  __int64 v7; // r14
  struct IOperationStatusTilePriv *v8; // rsi
  BOOL SecuritySet[2]; // [rsp+20h] [rbp-48h] BYREF
  unsigned __int64 v10; // [rsp+28h] [rbp-40h]
  __int64 v11; // [rsp+30h] [rbp-38h]
  __int64 v12; // [rsp+38h] [rbp-30h]

  v4 = 0LL;
  *a3 = 0;
  if ( COperationStatusService::_IsLastNonAnimatingClosingFrame((COperationStatusService *)((char *)this - 112), a2) )
  {
    *a3 = 1;
    *(_QWORD *)SecuritySet = 0LL;
    v10 = 0LL;
    v11 = 0LL;
    v12 = 0LL;
    if ( (int)_CopySimpleArray<CCoSimpleArray<ATL::CComPtr<IOperationStatusTilePriv>,4294967294,CSimpleArrayStandardCompareHelper<ATL::CComPtr<IOperationStatusTilePriv>>>>(
                (_QWORD *)this + 4,
                SecuritySet) >= 0
      && v10 )
    {
      v7 = *(_QWORD *)SecuritySet;
      do
      {
        v8 = *(struct IOperationStatusTilePriv **)(v7 + 8 * v4);
        if ( v8 != a2 )
          (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v8 + 304LL))(*(_QWORD *)(v7 + 8 * v4));
        ++v4;
      }
      while ( v4 < v10 );
    }
    CTSimpleArray<ATL::CComPtr<ISearchTypeAheadResult>,4294967294,CTPolicyCoTaskMem<ATL::CComPtr<ISearchTypeAheadResult>>,CSimpleArrayStandardCompareHelper<ATL::CComPtr<ISearchTypeAheadResult>>,CSimpleArrayStandardMergeHelper<ATL::CComPtr<ISearchTypeAheadResult>>>::RemoveAll(SecuritySet);
  }
}
