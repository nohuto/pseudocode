/*
 * XREFs of ??1COperationStatusTile@@EEAA@XZ @ 0x18029F700
 * Callers:
 *     ??_GCOperationStatusTile@@EEAAPEAXI@Z @ 0x18029FA20 (--_GCOperationStatusTile@@EEAAPEAXI@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x180002450 (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180002468 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18008D6D8 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?RemoveAll@?$CTSimpleArray@PEAUIImeCompatibleChangedSink@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIImeCompatibleChangedSink@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIImeCompatibleChangedSink@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIImeCompatibleChangedSink@@@@@@QEAAXXZ @ 0x1800BC080 (-RemoveAll@-$CTSimpleArray@PEAUIImeCompatibleChangedSink@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUII.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ??_GCOperationStatusTileRateChart@@QEAAPEAXI@Z @ 0x18029FA50 (--_GCOperationStatusTileRateChart@@QEAAPEAXI@Z.c)
 *     ?Unassign@?$CSafeElementPtr@VElement@DirectUI@@@@QEAAXXZ @ 0x1802A6578 (-Unassign@-$CSafeElementPtr@VElement@DirectUI@@@@QEAAXXZ.c)
 *     ?_Cleanup@CTileAnimationManager@CopyTileAnimationUtils@@AEAAXXZ @ 0x1803D425C (-_Cleanup@CTileAnimationManager@CopyTileAnimationUtils@@AEAAXXZ.c)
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
  v4 = (void *)*((_QWORD *)this + 69);
  if ( v4 )
  {
    CZeroInitNew::operator delete(v4);
    *((_QWORD *)this + 69) = 0LL;
  }
  v5 = (COperationStatusTileRateChart *)*((_QWORD *)this + 22);
  if ( v5 )
  {
    COperationStatusTileRateChart::`scalar deleting destructor'(v5, a2);
    *((_QWORD *)this + 22) = 0LL;
  }
  v6 = (void *)*((_QWORD *)this + 23);
  if ( v6 )
  {
    CZeroInitNew::operator delete(v6);
    *((_QWORD *)this + 23) = 0LL;
  }
  if ( *((_QWORD *)this + 66) )
  {
    v7 = (void *)*((_QWORD *)this + 66);
    if ( v7 )
    {
      CopyTileAnimationUtils::CTileAnimationManager::_Cleanup(*((CopyTileAnimationUtils::CTileAnimationManager **)this
                                                              + 66));
      CZeroInitNew::operator delete(v7);
      *((_QWORD *)this + 66) = 0LL;
    }
  }
  ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)this + 62);
  ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)this + 61);
  ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)this + 60);
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)this + 53);
  *((_QWORD *)this + 49) = &CSafeElementPtr<DirectUI::Element>::`vftable';
  CSafeElementPtr<DirectUI::Element>::Unassign();
  CoTaskMemFree(*((LPVOID *)this + 48));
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
  SafeRelease<IUnknown>((ElementWrapper **)this + 1);
}
