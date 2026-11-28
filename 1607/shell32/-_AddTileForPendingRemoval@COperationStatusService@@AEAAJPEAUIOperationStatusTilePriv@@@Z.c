/*
 * XREFs of ?_AddTileForPendingRemoval@COperationStatusService@@AEAAJPEAUIOperationStatusTilePriv@@@Z @ 0x180161E48
 * Callers:
 *     ?_RemoveStatusTile@COperationStatusService@@AEAAJK@Z @ 0x180162030 (-_RemoveStatusTile@COperationStatusService@@AEAAJK@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180003100 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ??0WeakRef@WRL@Microsoft@@QEAA@AEBV?$ComPtr@UIWeakReference@@@12@@Z @ 0x180032CFC (--0WeakRef@WRL@Microsoft@@QEAA@AEBV-$ComPtr@UIWeakReference@@@12@@Z.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAVElement@DirectUI@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAVElement@DirectUI@@@@V?$CSimpleArrayStandardCompareHelper@PEAVElement@DirectUI@@@@V?$CSimpleArrayStandardMergeHelper@PEAVElement@DirectUI@@@@@@QEAAJ_K0@Z @ 0x1800364DC (-_EnsureCapacity@-$CTSimpleArray@PEAVElement@DirectUI@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAVEleme.c)
 *     ?AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z @ 0x18011E400 (-AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall COperationStatusService::_AddTileForPendingRemoval(
        COperationStatusService *this,
        struct IUnknown *a2)
{
  int v3; // ebx
  int v5; // edi
  __int64 v6; // rbp
  __int64 v7; // rcx
  __int64 v9; // rdx
  struct IUnknown *v10; // [rsp+40h] [rbp+8h] BYREF

  v3 = *((_DWORD *)this + 46) - 1;
  v5 = -2147467259;
  if ( v3 < 0 )
  {
LABEL_10:
    v10 = a2;
    if ( a2 )
      ((void (__fastcall *)(struct IUnknown *))a2->lpVtbl->AddRef)(a2);
    v5 = 0;
    v9 = *((_QWORD *)this + 23);
    if ( v9 != *((_QWORD *)this + 25)
      || (v5 = CTSimpleArray<DirectUI::Element *,4294967294,CTPolicyCoTaskMem<DirectUI::Element *>,CSimpleArrayStandardCompareHelper<DirectUI::Element *>,CSimpleArrayStandardMergeHelper<DirectUI::Element *>>::_EnsureCapacity(
                 (__int64)this + 176,
                 v9 + 1),
          v5 >= 0) )
    {
      ++*((_QWORD *)this + 23);
      if ( *((_QWORD *)this + 22) + 8LL * *((_QWORD *)this + 23) != 8 )
        Microsoft::WRL::WeakRef::WeakRef(
          (__int64 *)(*((_QWORD *)this + 22) + 8LL * *((_QWORD *)this + 23) - 8),
          (__int64 *)&v10);
    }
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&v10);
  }
  else
  {
    v6 = 8LL * v3;
    while ( v5 < 0 )
    {
      v7 = *((_QWORD *)this + 22);
      if ( !*(_QWORD *)(v7 + v6) )
      {
        ATL::AtlComPtrAssign((struct IUnknown **)(v7 + 8LL * v3), a2);
        v5 = 0;
      }
      v6 -= 8LL;
      if ( --v3 < 0 )
      {
        if ( v5 >= 0 )
          return (unsigned int)v5;
        goto LABEL_10;
      }
    }
  }
  return (unsigned int)v5;
}
