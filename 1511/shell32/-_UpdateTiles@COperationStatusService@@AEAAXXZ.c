/*
 * XREFs of ?_UpdateTiles@COperationStatusService@@AEAAXXZ @ 0x1800C40A0
 * Callers:
 *     ?_OnLifetimeGuardedMessage@COperationStatusService@@AEAAJI_K_JPEA_J@Z @ 0x180369308 (-_OnLifetimeGuardedMessage@COperationStatusService@@AEAAJI_K_JPEA_J@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?UpdateProgress@COperationStatusService@@UEAAJXZ @ 0x180163E20 (-UpdateProgress@COperationStatusService@@UEAAJXZ.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ??$_CopySimpleArray@V?$CCoSimpleArray@V?$CComPtr@UIOperationStatusTilePriv@@@ATL@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$CComPtr@UIOperationStatusTilePriv@@@ATL@@@@@@@@YAJAEBV?$CCoSimpleArray@V?$CComPtr@UIOperationStatusTilePriv@@@ATL@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$CComPtr@UIOperationStatusTilePriv@@@ATL@@@@@@PEAV0@@Z @ 0x18035A52C (--$_CopySimpleArray@V-$CCoSimpleArray@V-$CComPtr@UIOperationStatusTilePriv@@@ATL@@$0PPPPPPPO@V-$.c)
 *     ?_KillTimerIfNeeded@COperationStatusServiceTimer@@AEAAJXZ @ 0x180368B28 (-_KillTimerIfNeeded@COperationStatusServiceTimer@@AEAAJXZ.c)
 *     ?_SetTimerIfNeeded@COperationStatusServiceTimer@@AEAAJW4SetTimerOptions@1@@Z @ 0x18036D094 (-_SetTimerIfNeeded@COperationStatusServiceTimer@@AEAAJW4SetTimerOptions@1@@Z.c)
 *     ?RemoveAll@?$CTSimpleArray@V?$CComPtr@UISearchTypeAheadResult@@@ATL@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$CComPtr@UISearchTypeAheadResult@@@ATL@@@@V?$CSimpleArrayStandardCompareHelper@V?$CComPtr@UISearchTypeAheadResult@@@ATL@@@@V?$CSimpleArrayStandardMergeHelper@V?$CComPtr@UISearchTypeAheadResult@@@ATL@@@@@@QEAAXXZ @ 0x1804E4AB0 (-RemoveAll@-$CTSimpleArray@V-$CComPtr@UISearchTypeAheadResult@@@ATL@@$0PPPPPPPO@V-$CTPolicyCoTas.c)
 */

void __fastcall COperationStatusService::_UpdateTiles(COperationStatusService *this)
{
  unsigned int v1; // esi
  unsigned __int64 v3; // r15
  __int64 v4; // rdx
  char v5; // al
  __int64 v6; // rcx
  bool v7; // zf
  __int64 v8; // r12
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
              (char *)this + 144,
              &v11) >= 0 )
  {
    v3 = 0LL;
    v9 = 0;
    v10[0] = 0;
    if ( !v12 )
      goto LABEL_3;
    v8 = v11;
    do
    {
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(v8 + 8 * v3) + 112LL))(*(_QWORD *)(v8 + 8 * v3));
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(v8 + 8 * v3) + 248LL))(*(_QWORD *)(v8 + 8 * v3));
      if ( !v9 )
        (*(void (__fastcall **)(_QWORD, char *))(**(_QWORD **)(v8 + 8 * v3) + 256LL))(*(_QWORD *)(v8 + 8 * v3), &v9);
      v5 = v10[0];
      if ( !v10[0] )
      {
        (*(void (__fastcall **)(_QWORD, _BYTE *))(**(_QWORD **)(v8 + 8 * v3) + 128LL))(*(_QWORD *)(v8 + 8 * v3), v10);
        v5 = v10[0];
      }
      ++v3;
    }
    while ( v3 < v12 );
    if ( v5 )
    {
      v6 = *((_QWORD *)this + 31);
      if ( v9 )
      {
        *(_BYTE *)(v6 + 14) = 1;
        v4 = 1LL;
      }
      else
      {
        v7 = *(_BYTE *)(v6 + 13) == 0;
        *(_BYTE *)(v6 + 14) = 0;
        LOBYTE(v1) = !v7;
        v4 = v1;
      }
      COperationStatusServiceTimer::_SetTimerIfNeeded(v6, v4);
    }
    else
    {
LABEL_3:
      COperationStatusServiceTimer::_KillTimerIfNeeded(*((COperationStatusServiceTimer **)this + 31));
    }
  }
  COperationStatusService::UpdateProgress((COperationStatusService *)((char *)this + 56));
  CTSimpleArray<ATL::CComPtr<ISearchTypeAheadResult>,4294967294,CTPolicyCoTaskMem<ATL::CComPtr<ISearchTypeAheadResult>>,CSimpleArrayStandardCompareHelper<ATL::CComPtr<ISearchTypeAheadResult>>,CSimpleArrayStandardMergeHelper<ATL::CComPtr<ISearchTypeAheadResult>>>::RemoveAll(&v11);
}
