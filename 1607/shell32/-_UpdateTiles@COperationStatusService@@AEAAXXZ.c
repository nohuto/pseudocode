/*
 * XREFs of ?_UpdateTiles@COperationStatusService@@AEAAXXZ @ 0x180160A1C
 * Callers:
 *     ?_OnLifetimeGuardedMessage@COperationStatusService@@AEAAJI_K_JPEA_J@Z @ 0x1801607F0 (-_OnLifetimeGuardedMessage@COperationStatusService@@AEAAJI_K_JPEA_J@Z.c)
 * Callees:
 *     ?IsSmoothingProgress@COperationStatusTile@@UEAAJPEA_N@Z @ 0x18008C4E0 (-IsSmoothingProgress@COperationStatusTile@@UEAAJPEA_N@Z.c)
 *     ?_SetTimerIfNeeded@COperationStatusServiceTimer@@AEAAJW4SetTimerOptions@1@@Z @ 0x1801604E0 (-_SetTimerIfNeeded@COperationStatusServiceTimer@@AEAAJW4SetTimerOptions@1@@Z.c)
 *     ?_KillTimerIfNeeded@COperationStatusServiceTimer@@AEAAJXZ @ 0x18016054C (-_KillTimerIfNeeded@COperationStatusServiceTimer@@AEAAJXZ.c)
 *     ?RemoveAll@?$CTSimpleArray@V?$CComPtr@UISearchTypeAheadResult@@@ATL@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$CComPtr@UISearchTypeAheadResult@@@ATL@@@@V?$CSimpleArrayStandardCompareHelper@V?$CComPtr@UISearchTypeAheadResult@@@ATL@@@@V?$CSimpleArrayStandardMergeHelper@V?$CComPtr@UISearchTypeAheadResult@@@ATL@@@@@@QEAAXXZ @ 0x1801605C8 (-RemoveAll@-$CTSimpleArray@V-$CComPtr@UISearchTypeAheadResult@@@ATL@@$0PPPPPPPO@V-$CTPolicyCoTas.c)
 *     ??$_CopySimpleArray@V?$CCoSimpleArray@V?$CComPtr@UIOperationStatusTilePriv@@@ATL@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$CComPtr@UIOperationStatusTilePriv@@@ATL@@@@@@@@YAJAEBV?$CCoSimpleArray@V?$CComPtr@UIOperationStatusTilePriv@@@ATL@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$CComPtr@UIOperationStatusTilePriv@@@ATL@@@@@@PEAV0@@Z @ 0x1801629C8 (--$_CopySimpleArray@V-$CCoSimpleArray@V-$CComPtr@UIOperationStatusTilePriv@@@ATL@@$0PPPPPPPO@V-$.c)
 *     ?IsActive@COperationStatusTile@@UEAAJPEA_N@Z @ 0x180164E20 (-IsActive@COperationStatusTile@@UEAAJPEA_N@Z.c)
 *     ?RefreshStatusElements@COperationStatusTile@@UEAAJXZ @ 0x180165330 (-RefreshStatusElements@COperationStatusTile@@UEAAJXZ.c)
 *     ?UpdateStatusElements@COperationStatusTile@@UEAAJXZ @ 0x1801654E0 (-UpdateStatusElements@COperationStatusTile@@UEAAJXZ.c)
 *     ?UpdateProgress@COperationStatusService@@UEAAJXZ @ 0x180199BC0 (-UpdateProgress@COperationStatusService@@UEAAJXZ.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

void __fastcall COperationStatusService::_UpdateTiles(COperationStatusService *this)
{
  int v1; // ebx
  unsigned __int64 v3; // rdi
  __int64 v4; // r14
  COperationStatusTile *v5; // rcx
  void (*v6)(void); // rax
  COperationStatusTile *v7; // rcx
  void (*v8)(void); // rax
  COperationStatusTile *v9; // rcx
  __int64 (__fastcall *v10)(COperationStatusTile *, bool *); // rax
  COperationStatusTile *v11; // rcx
  __int64 (__fastcall *v12)(COperationStatusTile *__hidden, bool *); // rax
  __int64 v13; // rcx
  int v14; // edx
  bool v15; // zf
  bool v16; // [rsp+20h] [rbp-30h] BYREF
  bool v17[7]; // [rsp+21h] [rbp-2Fh] BYREF
  __int64 v18; // [rsp+28h] [rbp-28h] BYREF
  unsigned __int64 v19; // [rsp+30h] [rbp-20h]
  __int64 v20; // [rsp+38h] [rbp-18h]
  __int64 v21; // [rsp+40h] [rbp-10h]

  v1 = 0;
  v18 = 0LL;
  v19 = 0LL;
  v20 = 0LL;
  v21 = 0LL;
  if ( (int)_CopySimpleArray<CCoSimpleArray<ATL::CComPtr<IOperationStatusTilePriv>,4294967294,CSimpleArrayStandardCompareHelper<ATL::CComPtr<IOperationStatusTilePriv>>>>(
              (char *)this + 144,
              &v18) >= 0 )
  {
    v3 = 0LL;
    v17[0] = 0;
    v16 = 0;
    if ( !v19 )
      goto LABEL_21;
    v4 = v18;
    do
    {
      v5 = *(COperationStatusTile **)(v4 + 8 * v3);
      v6 = *(void (**)(void))(*(_QWORD *)v5 + 112LL);
      if ( (char *)v6 == (char *)COperationStatusTile::UpdateStatusElements )
        COperationStatusTile::UpdateStatusElements(v5);
      else
        v6();
      v7 = *(COperationStatusTile **)(v4 + 8 * v3);
      v8 = *(void (**)(void))(*(_QWORD *)v7 + 248LL);
      if ( (char *)v8 == (char *)COperationStatusTile::RefreshStatusElements )
        COperationStatusTile::RefreshStatusElements(v7);
      else
        v8();
      if ( !v17[0] )
      {
        v9 = *(COperationStatusTile **)(v4 + 8 * v3);
        v10 = *(__int64 (__fastcall **)(COperationStatusTile *, bool *))(*(_QWORD *)v9 + 256LL);
        if ( v10 == COperationStatusTile::IsSmoothingProgress )
          COperationStatusTile::IsSmoothingProgress(v9, v17);
        else
          v10(v9, v17);
      }
      if ( !v16 )
      {
        v11 = *(COperationStatusTile **)(v4 + 8 * v3);
        v12 = *(__int64 (__fastcall **)(COperationStatusTile *__hidden, bool *))(*(_QWORD *)v11 + 128LL);
        if ( v12 == COperationStatusTile::IsActive )
          COperationStatusTile::IsActive(v11, &v16);
        else
          v12(v11, &v16);
      }
      ++v3;
    }
    while ( v3 < v19 );
    if ( v16 )
    {
      v13 = *((_QWORD *)this + 31);
      if ( v17[0] )
      {
        *(_BYTE *)(v13 + 14) = 1;
        v14 = 1;
      }
      else
      {
        v15 = *(_BYTE *)(v13 + 13) == 0;
        *(_BYTE *)(v13 + 14) = 0;
        LOBYTE(v1) = !v15;
        v14 = v1;
      }
      COperationStatusServiceTimer::_SetTimerIfNeeded(v13, v14);
    }
    else
    {
LABEL_21:
      COperationStatusServiceTimer::_KillTimerIfNeeded(*((HWND **)this + 31));
    }
  }
  COperationStatusService::UpdateProgress((COperationStatusService *)((char *)this + 56));
  CTSimpleArray<ATL::CComPtr<ISearchTypeAheadResult>,4294967294,CTPolicyCoTaskMem<ATL::CComPtr<ISearchTypeAheadResult>>,CSimpleArrayStandardCompareHelper<ATL::CComPtr<ISearchTypeAheadResult>>,CSimpleArrayStandardMergeHelper<ATL::CComPtr<ISearchTypeAheadResult>>>::RemoveAll((__int64)&v18);
}
