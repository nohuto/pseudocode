/*
 * XREFs of ?_AddAnimationOnlyOperationItem@CAppLayoutOperation@@IEAAJPEAUIApplicationView@@W4APP_LAYOUT_ANIMATION_TYPE@@@Z @ 0x1804E1B44
 * Callers:
 *     ?_GenerateOperationItemList@CAppLayoutOperation@@IEAAJXZ @ 0x1804E2B50 (-_GenerateOperationItemList@CAppLayoutOperation@@IEAAJXZ.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180034128 (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InitAppViewData@ImmersiveApplicationLayout@@YAXPEAUAPPLICATION_VIEW_DATA@@@Z @ 0x18003875C (-InitAppViewData@ImmersiveApplicationLayout@@YAXPEAUAPPLICATION_VIEW_DATA@@@Z.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@@@@@QEAAJ_K0@Z @ 0x1804A1DA8 (-_EnsureCapacity@-$CTSimpleArray@V-$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@$0PPPPPPPO@V-$C.c)
 *     ??$Make@VCAppLayoutOperationItem@@AEAPEAUIApplicationView@@AEAPEAUAPPLICATION_VIEW_DATA@@AEAPEAU3@AEAUCAppLayoutOperationItemConstructorRects@1@AEAHAEAHAEAW4APP_LAYOUT_ANIMATION_TYPE@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCAppLayoutOperationItem@@@12@AEAPEAUIApplicationView@@AEAPEAUAPPLICATION_VIEW_DATA@@1AEAUCAppLayoutOperationItemConstructorRects@CAppLayoutOperationItem@@AEAH3AEAW4APP_LAYOUT_ANIMATION_TYPE@@@Z @ 0x1804E6708 (--$Make@VCAppLayoutOperationItem@@AEAPEAUIApplicationView@@AEAPEAUAPPLICATION_VIEW_DATA@@AEAPEAU.c)
 */

__int64 __fastcall CAppLayoutOperation::_AddAnimationOnlyOperationItem(
        CAppLayoutOperation *this,
        IApplicationView *pView,
        unsigned __int64 animationType)
{
  APP_LAYOUT_ANIMATION_TYPE v4; // ebx
  wil::ReportingKind v6; // edx
  unsigned __int64 v7; // r8
  CAppLayoutOperationItem *ptr; // rbx
  int v9; // esi
  IAppLayoutOperationItem *v10; // rbx
  Microsoft::WRL::ComPtr<IAppLayoutOperationItem> *v11; // r8
  unsigned __int64 celem; // rdx
  Microsoft::WRL::ComPtr<IAppLayoutItem> *v13; // rdx
  Microsoft::WRL::ComPtr<IAppLayoutItem> arg5; // [rsp+40h] [rbp-C0h] BYREF
  Microsoft::WRL::ComPtr<IAppLayoutOperationItem> spOpItem; // [rsp+48h] [rbp-B8h] BYREF
  APP_LAYOUT_ANIMATION_TYPE arg7; // [rsp+50h] [rbp-B0h] BYREF
  int arg6; // [rsp+58h] [rbp-A8h] BYREF
  APPLICATION_VIEW_DATA *arg3; // [rsp+60h] [rbp-A0h] BYREF
  APPLICATION_VIEW_DATA *arg2; // [rsp+68h] [rbp-98h] BYREF
  IApplicationView *arg1; // [rsp+70h] [rbp-90h] BYREF
  Microsoft::WRL::ComPtr<CAppLayoutOperationItem> result; // [rsp+78h] [rbp-88h] BYREF
  CAppLayoutOperationItem::CAppLayoutOperationItemConstructorRects arg4; // [rsp+80h] [rbp-80h] BYREF
  Geometry::CRect rcOld; // [rsp+A0h] [rbp-60h] BYREF
  Geometry::CRect rcNew; // [rsp+B0h] [rbp-50h] BYREF
  APPLICATION_VIEW_DATA viewDataNew; // [rsp+C0h] [rbp-40h] BYREF
  APPLICATION_VIEW_DATA viewDataOld; // [rsp+E8h] [rbp-18h] BYREF

  v4 = (int)animationType;
  ImmersiveApplicationLayout::InitAppViewData(&viewDataOld, (wil::ReportingKind)pView, animationType);
  ImmersiveApplicationLayout::InitAppViewData(&viewDataNew, v6, v7);
  *(_QWORD *)&rcOld.left = 0LL;
  *(_QWORD *)&rcOld.right = 0LL;
  *(_QWORD *)&rcNew.left = 0LL;
  *(_QWORD *)&rcNew.right = 0LL;
  spOpItem.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spOpItem);
  arg6 = 0;
  LODWORD(arg5.ptr_) = 0;
  spOpItem.ptr_ = 0LL;
  arg3 = &viewDataNew;
  arg7 = v4;
  arg2 = &viewDataOld;
  arg1 = pView;
  arg4.prcLayoutOld = &rcOld;
  arg4.prcWindowOld = &rcOld;
  arg4.prcLayoutNew = &rcNew;
  arg4.prcWindowNew = &rcNew;
  Microsoft::WRL::Details::Make<CAppLayoutOperationItem,IApplicationView * &,APPLICATION_VIEW_DATA * &,APPLICATION_VIEW_DATA * &,CAppLayoutOperationItem::CAppLayoutOperationItemConstructorRects &,int &,int &,enum APP_LAYOUT_ANIMATION_TYPE &>(
    &result,
    &arg1,
    &arg2,
    &arg3,
    &arg4,
    (int *)&arg5,
    &arg6,
    &arg7);
  ptr = result.ptr_;
  if ( result.ptr_ )
  {
    v9 = result.ptr_->QueryInterface(result.ptr_, &GUID_f1e97d9c_cb12_4e92_88d4_cfbda2f4f34e, (void **)&spOpItem);
    ptr->Release(ptr);
    if ( v9 >= 0 )
    {
      v10 = spOpItem.ptr_;
      arg5.ptr_ = (IAppLayoutItem *)spOpItem.ptr_;
      Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(&arg5);
      celem = this->_rgOpItems._celem;
      v9 = 0;
      if ( celem != this->_rgOpItems._celemCapacity
        || (v9 = CTSimpleArray<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>>::_EnsureCapacity(
                   &this->_rgOpItems,
                   celem + 1,
                   v11),
            v9 >= 0) )
      {
        v13 = (Microsoft::WRL::ComPtr<IAppLayoutItem> *)&this->_rgOpItems._parray[this->_rgOpItems._celem++];
        if ( v13 )
        {
          v13->ptr_ = 0LL;
          if ( v13 != &arg5 )
          {
            arg5.ptr_ = 0LL;
            v13->ptr_ = (IAppLayoutItem *)v10;
          }
        }
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&arg5);
    }
  }
  else
  {
    v9 = -2147024882;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spOpItem);
  return (unsigned int)v9;
}
