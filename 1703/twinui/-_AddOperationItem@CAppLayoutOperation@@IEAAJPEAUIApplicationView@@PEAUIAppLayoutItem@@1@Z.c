/*
 * XREFs of ?_AddOperationItem@CAppLayoutOperation@@IEAAJPEAUIApplicationView@@PEAUIAppLayoutItem@@1@Z @ 0x1804E1D1C
 * Callers:
 *     ?_GenerateOperationItemList@CAppLayoutOperation@@IEAAJXZ @ 0x1804E2B50 (-_GenerateOperationItemList@CAppLayoutOperation@@IEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180034128 (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InitAppViewData@ImmersiveApplicationLayout@@YAXPEAUAPPLICATION_VIEW_DATA@@@Z @ 0x18003875C (-InitAppViewData@ImmersiveApplicationLayout@@YAXPEAUAPPLICATION_VIEW_DATA@@@Z.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@@@@@QEAAJ_K0@Z @ 0x1804A1DA8 (-_EnsureCapacity@-$CTSimpleArray@V-$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@$0PPPPPPPO@V-$C.c)
 *     ??$FindEx@VCAppLayoutAnimationDataFinderByView@@@?$CTSimpleFixedArray@V?$ComPtr@UIAppLayoutAnimationData@@@WRL@Microsoft@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIAppLayoutAnimationData@@@WRL@Microsoft@@@@@@QEBAJAEBVCAppLayoutAnimationDataFinderByView@@AEBV?$ComPtr@UIAppLayoutAnimationData@@@WRL@Microsoft@@PEA_K_K@Z @ 0x1804E12B4 (--$FindEx@VCAppLayoutAnimationDataFinderByView@@@-$CTSimpleFixedArray@V-$ComPtr@UIAppLayoutAnima.c)
 *     ??$Make@VCAppLayoutOperationItem@@AEAPEAUIApplicationView@@AEAPEAUAPPLICATION_VIEW_DATA@@AEAPEAU3@AEAUCAppLayoutOperationItemConstructorRects@1@AEAHAEAHAEAW4APP_LAYOUT_ANIMATION_TYPE@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCAppLayoutOperationItem@@@12@AEAPEAUIApplicationView@@AEAPEAUAPPLICATION_VIEW_DATA@@1AEAUCAppLayoutOperationItemConstructorRects@CAppLayoutOperationItem@@AEAH3AEAW4APP_LAYOUT_ANIMATION_TYPE@@@Z @ 0x1804E6708 (--$Make@VCAppLayoutOperationItem@@AEAPEAUIApplicationView@@AEAPEAUAPPLICATION_VIEW_DATA@@AEAPEAU.c)
 */

__int64 __fastcall CAppLayoutOperation::_AddOperationItem(
        CAppLayoutOperation *this,
        IAppLayoutItem *pView,
        IAppLayoutItem *pLayoutItemOld,
        IAppLayoutItem *pLayoutItemNew)
{
  wil::ReportingKind v8; // edx
  unsigned __int64 v9; // r8
  APP_LAYOUT_ANIMATION_TYPE v10; // r14d
  int v11; // r13d
  int v12; // r12d
  ICallingProcessInfo *v13; // r8
  int v14; // ebx
  IAppLayoutAnimationData *ptr; // rcx
  CAppLayoutOperationItem *v16; // rbx
  int v17; // esi
  IAppLayoutOperationItem *v18; // rbx
  Microsoft::WRL::ComPtr<IAppLayoutOperationItem> *v19; // r8
  unsigned __int64 celem; // rdx
  Microsoft::WRL::ComPtr<IAppLayoutItem> *v21; // rdx
  Microsoft::WRL::ComPtr<IAppLayoutItem> arg5; // [rsp+40h] [rbp-C0h] BYREF
  Microsoft::WRL::ComPtr<IAppLayoutOperationItem> spOpItem; // [rsp+48h] [rbp-B8h] BYREF
  unsigned __int64 tcompare; // [rsp+50h] [rbp-B0h] BYREF
  Microsoft::WRL::ComPtr<ITaskService> arg6; // [rsp+58h] [rbp-A8h] BYREF
  APPLICATION_VIEW_DATA *arg3; // [rsp+60h] [rbp-A0h] BYREF
  APPLICATION_VIEW_DATA *arg2; // [rsp+68h] [rbp-98h] BYREF
  IApplicationView *arg1; // [rsp+70h] [rbp-90h] BYREF
  Microsoft::WRL::ComPtr<CAppLayoutOperationItem> result; // [rsp+78h] [rbp-88h] BYREF
  Geometry::CRect rcLayoutNew; // [rsp+80h] [rbp-80h] BYREF
  Geometry::CRect rcWindowNew; // [rsp+90h] [rbp-70h] BYREF
  Geometry::CRect rcLayoutOld; // [rsp+A0h] [rbp-60h] BYREF
  Geometry::CRect rcWindowOld; // [rsp+B0h] [rbp-50h] BYREF
  LAYOUT_ENVIRONMENT_DETAILS layoutEnv; // [rsp+C0h] [rbp-40h] BYREF
  APPLICATION_VIEW_DATA viewDataNew; // [rsp+E8h] [rbp-18h] BYREF
  APPLICATION_VIEW_DATA viewDataOld; // [rsp+110h] [rbp+10h] BYREF

  ImmersiveApplicationLayout::InitAppViewData(&viewDataOld, (wil::ReportingKind)pView, (unsigned __int64)pLayoutItemOld);
  ImmersiveApplicationLayout::InitAppViewData(&viewDataNew, v8, v9);
  v10 = ALAT_NONE;
  *(_QWORD *)&rcLayoutOld.left = 0LL;
  v11 = 0;
  *(_QWORD *)&rcLayoutOld.right = 0LL;
  v12 = 0;
  *(_QWORD *)&rcWindowOld.left = 0LL;
  *(_QWORD *)&rcWindowOld.right = 0LL;
  *(_QWORD *)&rcLayoutNew.left = 0LL;
  *(_QWORD *)&rcLayoutNew.right = 0LL;
  *(_QWORD *)&rcWindowNew.left = 0LL;
  *(_QWORD *)&rcWindowNew.right = 0LL;
  if ( pLayoutItemOld )
  {
    v11 = 1;
    pLayoutItemOld->GetViewData(pLayoutItemOld, &viewDataOld);
    pLayoutItemOld->GetRect(pLayoutItemOld, ALRT_LAYOUT, &rcLayoutOld);
    pLayoutItemOld->GetRect(pLayoutItemOld, ALRT_WINDOW, &rcWindowOld);
  }
  if ( pLayoutItemNew )
  {
    v12 = 1;
    pLayoutItemNew->GetViewData(pLayoutItemNew, &viewDataNew);
    pLayoutItemNew->GetRect(pLayoutItemNew, ALRT_LAYOUT, &rcLayoutNew);
    pLayoutItemNew->GetRect(pLayoutItemNew, ALRT_WINDOW, &rcWindowNew);
  }
  else
  {
    this->_spAppLayoutNew.ptr_->GetLayoutEnv(this->_spAppLayoutNew.ptr_, &layoutEnv);
    CopyRect(&rcLayoutNew, &layoutEnv.rcWorkArea);
    CopyRect(&rcWindowNew, &rcLayoutNew);
    viewDataNew.displayEdges = ADE_RIGHT|ADE_LEFT;
  }
  arg6.ptr_ = 0LL;
  arg5.ptr_ = pView;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(&arg5);
  v14 = CTSimpleFixedArray<Microsoft::WRL::ComPtr<IAppLayoutAnimationData>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IAppLayoutAnimationData>>>::FindEx<CAppLayoutAnimationDataFinderByView>(
          &this->_rgAnimationData,
          (const CAppLayoutAnimationDataFinderByView *)&arg5,
          v13,
          &tcompare);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&arg5);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&arg6);
  if ( v14 >= 0 )
  {
    ptr = this->_rgAnimationData._parray[tcompare].ptr_;
    v10 = ptr->GetAnimationType(ptr);
  }
  spOpItem.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spOpItem);
  LODWORD(tcompare) = v10;
  arg3 = &viewDataNew;
  LODWORD(arg6.ptr_) = v12;
  arg2 = &viewDataOld;
  LODWORD(arg5.ptr_) = v11;
  *(_QWORD *)&layoutEnv.rcWorkArea.left = &rcLayoutOld;
  arg1 = (IApplicationView *)pView;
  *(_QWORD *)&layoutEnv.rcWorkArea.right = &rcWindowOld;
  *(_QWORD *)&layoutEnv.scaleFactor = &rcLayoutNew;
  *(_QWORD *)&layoutEnv.rcMonitor.left = &rcWindowNew;
  spOpItem.ptr_ = 0LL;
  Microsoft::WRL::Details::Make<CAppLayoutOperationItem,IApplicationView * &,APPLICATION_VIEW_DATA * &,APPLICATION_VIEW_DATA * &,CAppLayoutOperationItem::CAppLayoutOperationItemConstructorRects &,int &,int &,enum APP_LAYOUT_ANIMATION_TYPE &>(
    &result,
    &arg1,
    &arg2,
    &arg3,
    (CAppLayoutOperationItem::CAppLayoutOperationItemConstructorRects *)&layoutEnv,
    (int *)&arg5,
    (int *)&arg6,
    (APP_LAYOUT_ANIMATION_TYPE *)&tcompare);
  v16 = result.ptr_;
  if ( result.ptr_ )
  {
    v17 = result.ptr_->QueryInterface(result.ptr_, &GUID_f1e97d9c_cb12_4e92_88d4_cfbda2f4f34e, (void **)&spOpItem);
    v16->Release(v16);
    if ( v17 >= 0 )
    {
      v18 = spOpItem.ptr_;
      arg5.ptr_ = (IAppLayoutItem *)spOpItem.ptr_;
      Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(&arg5);
      celem = this->_rgOpItems._celem;
      v17 = 0;
      if ( celem != this->_rgOpItems._celemCapacity
        || (v17 = CTSimpleArray<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>>::_EnsureCapacity(
                    &this->_rgOpItems,
                    celem + 1,
                    v19),
            v17 >= 0) )
      {
        v21 = (Microsoft::WRL::ComPtr<IAppLayoutItem> *)&this->_rgOpItems._parray[this->_rgOpItems._celem++];
        if ( v21 )
        {
          v21->ptr_ = 0LL;
          if ( v21 != &arg5 )
          {
            v21->ptr_ = (IAppLayoutItem *)v18;
            arg5.ptr_ = 0LL;
          }
        }
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&arg5);
    }
  }
  else
  {
    v17 = -2147024882;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spOpItem);
  return (unsigned int)v17;
}
