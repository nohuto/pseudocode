/*
 * XREFs of ?InputObserveStart@CEdgeUiManager@@UEAAJPEAUIEdgeUiInput@@@Z @ 0x180009000
 * Callers:
 *     ?_MouseMoveToCornerOrEdge@CEdgeUiInput@@AEAAJW4EDGEUI_CORNEROREDGE@@UtagPOINT@@_N22@Z @ 0x180009F18 (-_MouseMoveToCornerOrEdge@CEdgeUiInput@@AEAAJW4EDGEUI_CORNEROREDGE@@UtagPOINT@@_N22@Z.c)
 * Callees:
 *     ?_IndexFromEdgeInput@CEdgeUiManager@@AEAA?AW4EDGEUI_INDEX@@PEAUIEdgeUiInput@@@Z @ 0x1800095A8 (-_IndexFromEdgeInput@CEdgeUiManager@@AEAA-AW4EDGEUI_INDEX@@PEAUIEdgeUiInput@@@Z.c)
 *     SHIsSameObject @ 0x18000AE84 (SHIsSameObject.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUHWND__@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUHWND__@@@@V?$CSimpleArrayStandardCompareHelper@PEAUHWND__@@@@V?$CSimpleArrayStandardMergeHelper@PEAUHWND__@@@@@@QEAAJ_K0@Z @ 0x18000B4C8 (-_EnsureCapacity@-$CTSimpleArray@PEAUHWND__@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUHWND__@@@@V-$CS.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_LayoutEdgeUiInputs@CEdgeUiManager@@AEAAJW4EDGEUI_LAYOUT_REASON@@@Z @ 0x180086D20 (-_LayoutEdgeUiInputs@CEdgeUiManager@@AEAAJW4EDGEUI_LAYOUT_REASON@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CEdgeUiManager::InputObserveStart(CEdgeUiManager *this, IEdgeUiInput *pEdgeInput)
{
  CEdgeUiManager *v2; // r14
  unsigned int v5; // ebx
  EDGEUI_INDEX v6; // eax
  CTSimpleArray<Microsoft::WRL::ComPtr<IAppLayoutItem>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IAppLayoutItem> >,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IAppLayoutItem> >,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IAppLayoutItem> > > *v7; // rsi
  unsigned __int64 i; // rbp
  unsigned __int64 v9; // r8
  unsigned __int64 celem; // rdx
  Microsoft::WRL::ComPtr<ITaskService> *v11; // rdx
  Microsoft::WRL::ComPtr<ITaskService> v13; // [rsp+40h] [rbp+8h] BYREF

  v2 = (CEdgeUiManager *)((char *)this - 128);
  v5 = -2147024809;
  v6 = CEdgeUiManager::_IndexFromEdgeInput((CEdgeUiManager *)((char *)this - 128), pEdgeInput);
  if ( (unsigned int)(v6 - 2) <= 1 || (unsigned int)(v6 - 4) <= 3 )
  {
    v5 = 0;
    v13.ptr_ = (ITaskService *)pEdgeInput;
    if ( pEdgeInput )
      pEdgeInput->AddRef(pEdgeInput);
    v7 = (CTSimpleArray<Microsoft::WRL::ComPtr<IAppLayoutItem>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IAppLayoutItem> >,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IAppLayoutItem> >,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IAppLayoutItem> > > *)&this->_rgInputs[3];
    for ( i = 0LL; i < v7->_celem; ++i )
    {
      if ( SHIsSameObject(v7->_parray[i].ptr_, pEdgeInput) )
        break;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
    v13.ptr_ = (ITaskService *)pEdgeInput;
    if ( pEdgeInput )
      pEdgeInput->AddRef(pEdgeInput);
    celem = v7->_celem;
    if ( celem != v7->_celemCapacity
      || CTSimpleArray<HWND__ *,4294967294,CTPolicyCoTaskMem<HWND__ *>,CSimpleArrayStandardCompareHelper<HWND__ *>,CSimpleArrayStandardMergeHelper<HWND__ *>>::_EnsureCapacity(
           v7,
           celem + 1,
           v9) >= 0 )
    {
      v11 = (Microsoft::WRL::ComPtr<ITaskService> *)&v7->_parray[v7->_celem++];
      if ( v11 )
      {
        v11->ptr_ = 0LL;
        if ( v11 != &v13 )
        {
          v11->ptr_ = (ITaskService *)pEdgeInput;
          v13.ptr_ = 0LL;
        }
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
    CEdgeUiManager::_LayoutEdgeUiInputs(v2, EDGE_LAYOUT_INPUTSTART);
  }
  return v5;
}
