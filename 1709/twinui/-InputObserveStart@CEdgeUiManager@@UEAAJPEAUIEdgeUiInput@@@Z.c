/*
 * XREFs of ?InputObserveStart@CEdgeUiManager@@UEAAJPEAUIEdgeUiInput@@@Z @ 0x180016D90
 * Callers:
 *     ?_MouseMoveToCornerOrEdge@CEdgeUiInput@@AEAAJW4EDGEUI_CORNEROREDGE@@UtagPOINT@@_N22@Z @ 0x180017B40 (-_MouseMoveToCornerOrEdge@CEdgeUiInput@@AEAAJW4EDGEUI_CORNEROREDGE@@UtagPOINT@@_N22@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x1800093CC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUHWND__@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUHWND__@@@@V?$CSimpleArrayStandardCompareHelper@PEAUHWND__@@@@V?$CSimpleArrayStandardMergeHelper@PEAUHWND__@@@@@@QEAAJ_K0@Z @ 0x180009D18 (-_EnsureCapacity@-$CTSimpleArray@PEAUHWND__@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUHWND__@@@@V-$CS.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_IndexFromEdgeInput@CEdgeUiManager@@AEAA?AW4EDGEUI_INDEX@@PEAUIEdgeUiInput@@@Z @ 0x1800170C4 (-_IndexFromEdgeInput@CEdgeUiManager@@AEAA-AW4EDGEUI_INDEX@@PEAUIEdgeUiInput@@@Z.c)
 *     ??$FindEx@VComPtrCompareHelper@@@?$CTSimpleFixedArray@V?$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@VComPtrCompareHelper@@@@QEBAJAEBVComPtrCompareHelper@@AEBV?$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@PEA_K_K@Z @ 0x180018630 (--$FindEx@VComPtrCompareHelper@@@-$CTSimpleFixedArray@V-$ComPtr@UIVirtualDesktop@@@WRL@Microsoft.c)
 *     ?_LayoutEdgeUiInputs@CEdgeUiManager@@AEAAJW4EDGEUI_LAYOUT_REASON@@@Z @ 0x1800375D0 (-_LayoutEdgeUiInputs@CEdgeUiManager@@AEAAJW4EDGEUI_LAYOUT_REASON@@@Z.c)
 */

__int64 __fastcall CEdgeUiManager::InputObserveStart(CEdgeUiManager *this, IAppLayoutItem *pEdgeInput)
{
  CEdgeUiManager *v2; // rbp
  unsigned int v5; // ebx
  CTSimpleFixedArray<Microsoft::WRL::ComPtr<IVirtualDesktop>,ComPtrCompareHelper> *rgInputs; // rdi
  const ComPtrCompareHelper *v7; // rdx
  Microsoft::WRL::ComPtr<IAppLayoutItem> *v8; // r8
  unsigned __int64 celem; // rdx
  Microsoft::WRL::ComPtr<IAppLayoutItem> *v10; // r8
  unsigned __int64 v12; // [rsp+20h] [rbp-28h]
  Microsoft::WRL::ComPtr<IAppLayoutItem> v13; // [rsp+50h] [rbp+8h] BYREF
  unsigned __int64 iFound; // [rsp+60h] [rbp+18h] BYREF

  v2 = (CEdgeUiManager *)((char *)this - 152);
  v5 = -2147024809;
  if ( (unsigned int)(CEdgeUiManager::_IndexFromEdgeInput(
                        (CEdgeUiManager *)((char *)this - 152),
                        (IEdgeUiInput *)pEdgeInput)
                    - 2) <= 5 )
  {
    v13.ptr_ = pEdgeInput;
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(&v13);
    rgInputs = (CTSimpleFixedArray<Microsoft::WRL::ComPtr<IVirtualDesktop>,ComPtrCompareHelper> *)this->_rgInputs;
    CTSimpleFixedArray<Microsoft::WRL::ComPtr<IVirtualDesktop>,ComPtrCompareHelper>::FindEx<ComPtrCompareHelper>(
      rgInputs,
      v7,
      (const Microsoft::WRL::ComPtr<IVirtualDesktop> *)&v13,
      &iFound,
      v12);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&v13);
    v13.ptr_ = pEdgeInput;
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(&v13);
    celem = rgInputs->_celem;
    v5 = 0;
    if ( celem != rgInputs[1]._celem
      || CTSimpleArray<HWND__ *,4294967294,CTPolicyCoTaskMem<HWND__ *>,CSimpleArrayStandardCompareHelper<HWND__ *>,CSimpleArrayStandardMergeHelper<HWND__ *>>::_EnsureCapacity(
           (CTSimpleArray<Microsoft::WRL::ComPtr<IAppLayoutItem>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IAppLayoutItem> >,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IAppLayoutItem> >,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IAppLayoutItem> > > *)rgInputs,
           celem + 1,
           v8) >= 0 )
    {
      v10 = (Microsoft::WRL::ComPtr<IAppLayoutItem> *)&rgInputs->_parray[rgInputs->_celem++];
      if ( v10 )
      {
        v10->ptr_ = 0LL;
        if ( v10 != &v13 )
        {
          v10->ptr_ = pEdgeInput;
          v13.ptr_ = 0LL;
        }
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&v13);
    CEdgeUiManager::_LayoutEdgeUiInputs(v2, EDGE_LAYOUT_INPUTSTART);
  }
  return v5;
}
