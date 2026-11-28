/*
 * XREFs of ??1COperationStatusTile@@EEAA@XZ @ 0x1802A3090
 * Callers:
 *     ??_GCOperationStatusTile@@EEAAPEAXI@Z @ 0x1802A3380 (--_GCOperationStatusTile@@EEAAPEAXI@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180001C98 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x180039D98 (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18007DE70 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?RemoveAll@?$CTSimpleArray@PEAUIImeCompatibleChangedSink@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIImeCompatibleChangedSink@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIImeCompatibleChangedSink@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIImeCompatibleChangedSink@@@@@@QEAAXXZ @ 0x180093F1C (-RemoveAll@-$CTSimpleArray@PEAUIImeCompatibleChangedSink@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUII.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ?Unassign@?$CSafeElementPtr@VElement@DirectUI@@@@QEAAXXZ @ 0x18019A874 (-Unassign@-$CSafeElementPtr@VElement@DirectUI@@@@QEAAXXZ.c)
 *     ??_GCOperationStatusTileRateChart@@QEAAPEAXI@Z @ 0x1802A33B0 (--_GCOperationStatusTileRateChart@@QEAAPEAXI@Z.c)
 *     ?_Cleanup@CTileAnimationManager@CopyTileAnimationUtils@@AEAAXXZ @ 0x1803D0A8C (-_Cleanup@CTileAnimationManager@CopyTileAnimationUtils@@AEAAXXZ.c)
 */

void __fastcall COperationStatusTile::~COperationStatusTile(COperationStatusTile *this, unsigned int a2)
{
  DirectUI::Element *v3; // rcx
  void *v4; // rcx
  COperationStatusTileRateChart *v5; // rcx
  void *v6; // rcx
  void *v7; // rbx
  unsigned __int64 i; // rbx
  __int64 v9; // rcx

  *(_QWORD *)this = &COperationStatusTile::`vftable'{for `CObjectWithSite'};
  *((_QWORD *)this + 2) = &COperationStatusTile::`vftable'{for `CopyTileAnimationUtils::CTileAnimationEventsListener'};
  *((_QWORD *)this + 3) = &COperationStatusTile::`vftable'{for `IOperationStatusTilePriv'};
  *((_QWORD *)this + 4) = &COperationStatusTile::`vftable'{for `IServiceProvider'};
  *((_QWORD *)this + 5) = &COperationStatusTile::`vftable'{for `IUpFrontConfirmation'};
  *((_QWORD *)this + 6) = &COperationStatusTile::`vftable'{for `DirectUI::IElementListener'};
  *((_QWORD *)this + 7) = &COperationStatusTile::`vftable'{for `IUICallbacks'};
  v3 = (DirectUI::Element *)*((_QWORD *)this + 19);
  if ( v3 )
  {
    DirectUI::Element::Destroy(v3, 0);
    *((_QWORD *)this + 19) = 0LL;
  }
  v4 = (void *)*((_QWORD *)this + 68);
  if ( v4 )
  {
    CZeroInitNew::operator delete(v4);
    *((_QWORD *)this + 68) = 0LL;
  }
  v5 = (COperationStatusTileRateChart *)*((_QWORD *)this + 21);
  if ( v5 )
  {
    COperationStatusTileRateChart::`scalar deleting destructor'(v5, a2);
    *((_QWORD *)this + 21) = 0LL;
  }
  v6 = (void *)*((_QWORD *)this + 22);
  if ( v6 )
  {
    CZeroInitNew::operator delete(v6);
    *((_QWORD *)this + 22) = 0LL;
  }
  if ( *((_QWORD *)this + 65) )
  {
    v7 = (void *)*((_QWORD *)this + 65);
    if ( v7 )
    {
      CopyTileAnimationUtils::CTileAnimationManager::_Cleanup(*((CopyTileAnimationUtils::CTileAnimationManager **)this
                                                              + 65));
      CZeroInitNew::operator delete(v7);
      *((_QWORD *)this + 65) = 0LL;
    }
  }
  ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)this + 61);
  ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)this + 60);
  ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)this + 59);
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)this + 52);
  *((_QWORD *)this + 48) = &CSafeElementPtr<DirectUI::Element>::`vftable';
  CSafeElementPtr<DirectUI::Element>::Unassign((__int64)this + 384);
  CoTaskMemFree(*((LPVOID *)this + 47));
  for ( i = 0LL; i < *((_QWORD *)this + 14); ++i )
  {
    v9 = *(_QWORD *)(*((_QWORD *)this + 13) + 8 * i);
    if ( v9 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
  }
  CTSimpleArray<IImeCompatibleChangedSink *,4294967294,CTPolicyCoTaskMem<IImeCompatibleChangedSink *>,CSimpleArrayStandardCompareHelper<IImeCompatibleChangedSink *>,CSimpleArrayStandardMergeHelper<IImeCompatibleChangedSink *>>::RemoveAll((__int64)this + 104);
  CTSimpleArray<IImeCompatibleChangedSink *,4294967294,CTPolicyCoTaskMem<IImeCompatibleChangedSink *>,CSimpleArrayStandardCompareHelper<IImeCompatibleChangedSink *>,CSimpleArrayStandardMergeHelper<IImeCompatibleChangedSink *>>::RemoveAll((__int64)this + 104);
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)this + 11);
  *(_QWORD *)this = &CObjectWithSite::`vftable';
  SafeRelease<IShellItemArray>((__int64 *)this + 1);
}
