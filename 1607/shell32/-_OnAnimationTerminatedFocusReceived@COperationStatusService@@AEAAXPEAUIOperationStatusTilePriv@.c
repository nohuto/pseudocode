/*
 * XREFs of ?_OnAnimationTerminatedFocusReceived@COperationStatusService@@AEAAXPEAUIOperationStatusTilePriv@@@Z @ 0x18034ADCC
 * Callers:
 *     ?NotifyAnimationTerminatedFocusReceived@COperationStatusService@@UEAAXPEAUIOperationStatusTilePriv@@@Z @ 0x180345F30 (-NotifyAnimationTerminatedFocusReceived@COperationStatusService@@UEAAXPEAUIOperationStatusTilePr.c)
 * Callees:
 *     ?RemoveAll@?$CTSimpleArray@V?$CComPtr@UISearchTypeAheadResult@@@ATL@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$CComPtr@UISearchTypeAheadResult@@@ATL@@@@V?$CSimpleArrayStandardCompareHelper@V?$CComPtr@UISearchTypeAheadResult@@@ATL@@@@V?$CSimpleArrayStandardMergeHelper@V?$CComPtr@UISearchTypeAheadResult@@@ATL@@@@@@QEAAXXZ @ 0x1801605C8 (-RemoveAll@-$CTSimpleArray@V-$CComPtr@UISearchTypeAheadResult@@@ATL@@$0PPPPPPPO@V-$CTPolicyCoTas.c)
 *     ??$_CopySimpleArray@V?$CCoSimpleArray@V?$CComPtr@UIOperationStatusTilePriv@@@ATL@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$CComPtr@UIOperationStatusTilePriv@@@ATL@@@@@@@@YAJAEBV?$CCoSimpleArray@V?$CComPtr@UIOperationStatusTilePriv@@@ATL@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$CComPtr@UIOperationStatusTilePriv@@@ATL@@@@@@PEAV0@@Z @ 0x1801629C8 (--$_CopySimpleArray@V-$CCoSimpleArray@V-$CComPtr@UIOperationStatusTilePriv@@@ATL@@$0PPPPPPPO@V-$.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     SHIsSameObject @ 0x18029CEB8 (SHIsSameObject.c)
 */

void __fastcall COperationStatusService::_OnAnimationTerminatedFocusReceived(
        COperationStatusService *this,
        struct IOperationStatusTilePriv *a2)
{
  unsigned __int64 v3; // rbx
  __int64 v4; // r14
  int (__fastcall ***v5)(_QWORD, GUID *, __int64 *); // rdi
  _BYTE v6[8]; // [rsp+20h] [rbp-48h] BYREF
  __int64 v7; // [rsp+28h] [rbp-40h] BYREF
  unsigned __int64 v8; // [rsp+30h] [rbp-38h]
  __int64 v9; // [rsp+38h] [rbp-30h]
  __int64 v10; // [rsp+40h] [rbp-28h]

  v7 = 0LL;
  v8 = 0LL;
  v9 = 0LL;
  v10 = 0LL;
  if ( (int)_CopySimpleArray<CCoSimpleArray<ATL::CComPtr<IOperationStatusTilePriv>,4294967294,CSimpleArrayStandardCompareHelper<ATL::CComPtr<IOperationStatusTilePriv>>>>(
              (_QWORD *)this + 18,
              &v7) >= 0 )
  {
    v3 = 0LL;
    if ( v8 )
    {
      v4 = v7;
      do
      {
        v5 = *(int (__fastcall ****)(_QWORD, GUID *, __int64 *))(v4 + 8 * v3);
        if ( !(unsigned int)SHIsSameObject(v5, (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))a2)
          && ((int (__fastcall *)(int (__fastcall ***)(_QWORD, GUID *, __int64 *), _BYTE *))(*v5)[34])(v5, v6) >= 0
          && v6[0] )
        {
          ((void (__fastcall *)(int (__fastcall ***)(_QWORD, GUID *, __int64 *)))(*v5)[35])(v5);
        }
        ++v3;
      }
      while ( v3 < v8 );
    }
  }
  CTSimpleArray<ATL::CComPtr<ISearchTypeAheadResult>,4294967294,CTPolicyCoTaskMem<ATL::CComPtr<ISearchTypeAheadResult>>,CSimpleArrayStandardCompareHelper<ATL::CComPtr<ISearchTypeAheadResult>>,CSimpleArrayStandardMergeHelper<ATL::CComPtr<ISearchTypeAheadResult>>>::RemoveAll((__int64)&v7);
}
