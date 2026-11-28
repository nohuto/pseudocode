/*
 * XREFs of ?_UpdateTiles@COperationStatusService@@AEAAXXZ @ 0x1802B2EF4
 * Callers:
 *     ?_OnLifetimeGuardedMessage@COperationStatusService@@AEAAJI_K_JPEA_J@Z @ 0x1802AD740 (-_OnLifetimeGuardedMessage@COperationStatusService@@AEAAJI_K_JPEA_J@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ??$_CopySimpleArray@V?$CCoSimpleArray@V?$CComPtr@UIOperationStatusTilePriv@@@ATL@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$CComPtr@UIOperationStatusTilePriv@@@ATL@@@@@@@@YAJAEBV?$CCoSimpleArray@V?$CComPtr@UIOperationStatusTilePriv@@@ATL@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$CComPtr@UIOperationStatusTilePriv@@@ATL@@@@@@PEAV0@@Z @ 0x18029E6C0 (--$_CopySimpleArray@V-$CCoSimpleArray@V-$CComPtr@UIOperationStatusTilePriv@@@ATL@@$0PPPPPPPO@V-$.c)
 *     ?UpdateProgress@COperationStatusService@@UEAAJXZ @ 0x1802A6780 (-UpdateProgress@COperationStatusService@@UEAAJXZ.c)
 *     ?_KillTimerIfNeeded@COperationStatusServiceTimer@@AEAAJXZ @ 0x1802ACF44 (-_KillTimerIfNeeded@COperationStatusServiceTimer@@AEAAJXZ.c)
 *     ?_SetTimerIfNeeded@COperationStatusServiceTimer@@AEAAJW4SetTimerOptions@1@@Z @ 0x1802B12BC (-_SetTimerIfNeeded@COperationStatusServiceTimer@@AEAAJW4SetTimerOptions@1@@Z.c)
 *     ?RemoveAll@?$CTSimpleArray@V?$CComPtr@UISearchTypeAheadResult@@@ATL@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$CComPtr@UISearchTypeAheadResult@@@ATL@@@@V?$CSimpleArrayStandardCompareHelper@V?$CComPtr@UISearchTypeAheadResult@@@ATL@@@@V?$CSimpleArrayStandardMergeHelper@V?$CComPtr@UISearchTypeAheadResult@@@ATL@@@@@@QEAAXXZ @ 0x18046AA28 (-RemoveAll@-$CTSimpleArray@V-$CComPtr@UISearchTypeAheadResult@@@ATL@@$0PPPPPPPO@V-$CTPolicyCoTas.c)
 */

void __fastcall COperationStatusService::_UpdateTiles(COperationStatusService *this)
{
  int v1; // ebx
  unsigned __int64 v3; // rsi
  __int64 v4; // r14
  char v5; // al
  __int64 v6; // rcx
  int v7; // edx
  bool v8; // zf
  char v9; // [rsp+20h] [rbp-30h] BYREF
  _BYTE v10[7]; // [rsp+21h] [rbp-2Fh] BYREF
  __int64 v11; // [rsp+28h] [rbp-28h] BYREF
  unsigned __int64 v12; // [rsp+30h] [rbp-20h]
  __int64 v13; // [rsp+38h] [rbp-18h]
  __int64 v14; // [rsp+40h] [rbp-10h]

  v1 = 0;
  v11 = 0LL;
  v12 = 0LL;
  v13 = 0LL;
  v14 = 0LL;
  if ( (int)_CopySimpleArray<CCoSimpleArray<ATL::CComPtr<IOperationStatusTilePriv>,4294967294,CSimpleArrayStandardCompareHelper<ATL::CComPtr<IOperationStatusTilePriv>>>>(
              (_QWORD *)this + 18,
              &v11) >= 0 )
  {
    v3 = 0LL;
    v10[0] = 0;
    v9 = 0;
    if ( !v12 )
      goto LABEL_14;
    v4 = v11;
    do
    {
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(v4 + 8 * v3) + 112LL))(*(_QWORD *)(v4 + 8 * v3));
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(v4 + 8 * v3) + 248LL))(*(_QWORD *)(v4 + 8 * v3));
      if ( !v10[0] )
        (*(void (__fastcall **)(_QWORD, _BYTE *))(**(_QWORD **)(v4 + 8 * v3) + 256LL))(*(_QWORD *)(v4 + 8 * v3), v10);
      v5 = v9;
      if ( !v9 )
      {
        (*(void (__fastcall **)(_QWORD, char *))(**(_QWORD **)(v4 + 8 * v3) + 128LL))(*(_QWORD *)(v4 + 8 * v3), &v9);
        v5 = v9;
      }
      ++v3;
    }
    while ( v3 < v12 );
    if ( v5 )
    {
      v6 = *((_QWORD *)this + 31);
      if ( v10[0] )
      {
        *(_BYTE *)(v6 + 14) = 1;
        v7 = 1;
      }
      else
      {
        v8 = *(_BYTE *)(v6 + 13) == 0;
        *(_BYTE *)(v6 + 14) = 0;
        LOBYTE(v1) = !v8;
        v7 = v1;
      }
      COperationStatusServiceTimer::_SetTimerIfNeeded(v6, v7);
    }
    else
    {
LABEL_14:
      COperationStatusServiceTimer::_KillTimerIfNeeded(*((HWND **)this + 31));
    }
  }
  COperationStatusService::UpdateProgress((struct _DSA **)this + 7);
  CTSimpleArray<ATL::CComPtr<ISearchTypeAheadResult>,4294967294,CTPolicyCoTaskMem<ATL::CComPtr<ISearchTypeAheadResult>>,CSimpleArrayStandardCompareHelper<ATL::CComPtr<ISearchTypeAheadResult>>,CSimpleArrayStandardMergeHelper<ATL::CComPtr<ISearchTypeAheadResult>>>::RemoveAll(&v11);
}
