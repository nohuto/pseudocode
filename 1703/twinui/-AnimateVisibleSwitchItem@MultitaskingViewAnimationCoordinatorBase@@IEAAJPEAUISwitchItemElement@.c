/*
 * XREFs of ?AnimateVisibleSwitchItem@MultitaskingViewAnimationCoordinatorBase@@IEAAJPEAUISwitchItemElement@@PEAUIDCompBatchAnimationCallback@@_N@Z @ 0x180333370
 * Callers:
 *     _lambda_e2c0853faeb8110aeaae9508528948ac_::operator() @ 0x18033311C (_lambda_e2c0853faeb8110aeaae9508528948ac_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180034128 (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     DCompThumbnailHelpers::DCompThumbnail_MakeAnimationHandler__lambda_4c5a7e91a713f1717e0d1c2ef333ae9e___ @ 0x180332CC0 (DCompThumbnailHelpers--DCompThumbnail_MakeAnimationHandler__lambda_4c5a7e91a713f1717e0d1c2ef333a.c)
 *     ?_AddUpdateItem@?$CSimpleHashTable@PEAUHWND__@@UThumbnailData@MultitaskingViewAnimationCoordinatorBase@@V?$CDefaultHashPolicy@PEAUHWND__@@@@V?$CDefaultKeyCompare@PEAUHWND__@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJHAEBQEAUHWND__@@AEBUThumbnailData@MultitaskingViewAnimationCoordinatorBase@@PEAU34@@Z @ 0x180334754 (-_AddUpdateItem@-$CSimpleHashTable@PEAUHWND__@@UThumbnailData@MultitaskingViewAnimationCoordinat.c)
 */

__int64 __fastcall MultitaskingViewAnimationCoordinatorBase::AnimateVisibleSwitchItem(
        MultitaskingViewAnimationCoordinatorBase *this,
        ISwitchItemElement *switchItem,
        IDCompBatchAnimationCallback *batchCallback,
        bool isItemOccluded)
{
  HRESULT (__fastcall *GetEndRect)(MultitaskingViewAnimationCoordinatorBase *, ISwitchItemElement *, tagRECT *); // rax
  HRESULT v9; // eax
  int updated; // ebx
  HWND__ *v11; // rax
  HWND__ *v12; // r15
  IUIAnimationStoryboardEventHandler2 *ptr; // r14
  IUIAnimationStoryboardEventHandler2 v14; // rbx
  HWND__ *v15; // rax
  int v16; // eax
  int v17; // eax
  _BOOL8 v18; // r8
  HRESULT v19; // r9d
  unsigned int v20; // edx
  MultitaskingViewAnimationCoordinatorBase_vtbl *v21; // rax
  int v22; // eax
  ISwitchThumbnailFactory *v23; // rbx
  int v24; // eax
  int v25; // eax
  int v26; // eax
  int v27; // eax
  int v28; // edx
  HRESULT AnimationHandler__lambda_4c5a7e91a713f1717e0d1c2ef333ae9e; // eax
  unsigned int v30; // edx
  HRESULT v31; // eax
  Geometry::CSize *p_size; // [rsp+20h] [rbp-59h]
  Microsoft::WRL::ComPtr<IDCompThumbnail> animatedThumbnail; // [rsp+50h] [rbp-29h] BYREF
  Geometry::CSize size; // [rsp+58h] [rbp-21h] BYREF
  Microsoft::WRL::ComPtr<IAppLayoutItem> v36; // [rsp+60h] [rbp-19h] BYREF
  Microsoft::WRL::ComPtr<IUIAnimationStoryboardEventHandler2> refHolder; // [rsp+68h] [rbp-11h] BYREF
  HWND__ *sourceWindow; // [rsp+70h] [rbp-9h] BYREF
  Geometry::CRect endRect; // [rsp+78h] [rbp-1h] BYREF
  Geometry::CRect beginRect; // [rsp+88h] [rbp+Fh] BYREF
  void *retaddr; // [rsp+D8h] [rbp+5Fh]

  GetEndRect = this->GetEndRect;
  endRect = 0LL;
  v9 = GetEndRect(this, switchItem, &endRect);
  updated = v9;
  if ( v9 >= 0 )
  {
    v11 = switchItem->GetWindowForThumbnail(switchItem);
    animatedThumbnail.ptr_ = 0LL;
    v12 = v11;
    ptr = (IUIAnimationStoryboardEventHandler2 *)this->m_previousAnimation.ptr_;
    sourceWindow = v11;
    if ( ptr
      && (Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&animatedThumbnail),
          v14.__vftable = ptr->__vftable,
          v15 = switchItem->GetWindowForThumbnail(switchItem),
          v16 = ((__int64 (__fastcall *)(IUIAnimationStoryboardEventHandler2 *, HWND__ *, Microsoft::WRL::ComPtr<IDCompThumbnail> *))v14.OnStoryboardStatusChanged)(
                  ptr,
                  v15,
                  &animatedThumbnail),
          ptr = 0LL,
          v16 >= 0) )
    {
      v17 = this->PrepReusedThumbnail(this, switchItem, animatedThumbnail.ptr_);
      updated = v17;
      if ( v17 < 0 )
      {
        v19 = v17;
        v20 = 201;
LABEL_20:
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          v20,
          "shell\\twinui\\multitaskingview\\lib\\multitaskingviewanimationcoordinatorbase.cpp",
          v19);
LABEL_29:
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&animatedThumbnail);
        return (unsigned int)updated;
      }
    }
    else
    {
      v21 = this->Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::ChainInterfaces<IFrameLevelAnimationCoordinator,IAnimationCoordinator,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,IMultitaskingViewAnimation,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<IFrameLevelAnimationCoordinator,IAnimationCoordinator,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::InterfaceList<IMultitaskingViewAnimation,Microsoft::WRL::Details::Nil> >,1,0>::Microsoft::WRL::ChainInterfaces<IFrameLevelAnimationCoordinator,IAnimationCoordinator,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::IFrameLevelAnimationCoordinator::IAnimationCoordinator::IUnknown::__vftable;
      *(_QWORD *)&beginRect.left = ptr;
      *(_QWORD *)&beginRect.right = ptr;
      v22 = v21->GetBeginRect(this, switchItem, &beginRect);
      updated = v22;
      if ( v22 < 0 )
      {
        v19 = v22;
        v20 = 206;
        goto LABEL_20;
      }
      v23 = this->m_thumbnailFactory.ptr_;
      if ( isItemOccluded )
      {
        size.cx = endRect.right - endRect.left;
        size.cy = endRect.bottom - endRect.top;
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&animatedThumbnail);
        p_size = &size;
        v24 = ((__int64 (__fastcall *)(ISwitchThumbnailFactory *, IDCompThumbnail *, HWND__ *, _QWORD))v23->CreateThumbnail)(
                v23,
                this->m_animationParent.ptr_,
                v12,
                0LL);
        updated = v24;
        if ( v24 < 0 )
        {
          v19 = v24;
          v20 = 212;
          goto LABEL_20;
        }
      }
      else
      {
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&animatedThumbnail);
        p_size = (Geometry::CSize *)ptr;
        v25 = ((__int64 (__fastcall *)(ISwitchThumbnailFactory *, IDCompThumbnail *, HWND__ *, _QWORD))v23->CreateThumbnail)(
                v23,
                this->m_animationParent.ptr_,
                v12,
                0LL);
        updated = v25;
        if ( v25 < 0 )
        {
          v19 = v25;
          v20 = 216;
          goto LABEL_20;
        }
      }
      v26 = animatedThumbnail.ptr_->SetRect(animatedThumbnail.ptr_, &beginRect, None, 0LL);
      updated = v26;
      if ( v26 < 0 )
      {
        v19 = v26;
        v20 = 219;
        goto LABEL_20;
      }
    }
    LOBYTE(v18) = 1;
    v27 = animatedThumbnail.ptr_->SetZOrder(animatedThumbnail.ptr_, 0LL, v18);
    updated = v27;
    if ( v27 < 0 )
    {
      v19 = v27;
      v20 = 221;
      goto LABEL_20;
    }
    size = (Geometry::CSize)switchItem;
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&size);
    v36.ptr_ = (IAppLayoutItem *)animatedThumbnail.ptr_;
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(&v36);
    updated = CSimpleHashTable<HWND__ *,MultitaskingViewAnimationCoordinatorBase::ThumbnailData,CDefaultHashPolicy<HWND__ *>,CDefaultKeyCompare<HWND__ *>,CDefaultResizePolicy,CDefaultRehashPolicy>::_AddUpdateItem(
                &this->m_animatingThumbnails,
                v28,
                &sourceWindow,
                (const MultitaskingViewAnimationCoordinatorBase::ThumbnailData *)&size,
                (MultitaskingViewAnimationCoordinatorBase::ThumbnailData *)p_size);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&v36);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&size);
    if ( updated < 0 )
    {
      v19 = updated;
      v20 = 222;
      goto LABEL_20;
    }
    refHolder.ptr_ = ptr;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&refHolder);
    size = (Geometry::CSize)animatedThumbnail.ptr_;
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&size);
    AnimationHandler__lambda_4c5a7e91a713f1717e0d1c2ef333ae9e = DCompThumbnailHelpers::DCompThumbnail_MakeAnimationHandler__lambda_4c5a7e91a713f1717e0d1c2ef333ae9e___(
                                                                  (MultitaskingViewAnimationCoordinatorBase::AnimateVisibleSwitchItem::__l70::<lambda_4c5a7e91a713f1717e0d1c2ef333ae9e>)&size,
                                                                  batchCallback,
                                                                  &refHolder.ptr_);
    updated = AnimationHandler__lambda_4c5a7e91a713f1717e0d1c2ef333ae9e;
    if ( AnimationHandler__lambda_4c5a7e91a713f1717e0d1c2ef333ae9e >= 0 )
    {
      AnimationHandler__lambda_4c5a7e91a713f1717e0d1c2ef333ae9e = animatedThumbnail.ptr_->SetRect(
                                                                    animatedThumbnail.ptr_,
                                                                    &endRect,
                                                                    this->m_animationParameters.visibleWindowsAnimation,
                                                                    refHolder.ptr_);
      updated = AnimationHandler__lambda_4c5a7e91a713f1717e0d1c2ef333ae9e;
      if ( AnimationHandler__lambda_4c5a7e91a713f1717e0d1c2ef333ae9e >= 0 )
      {
        v31 = this->FinishAnimateVisibleSwitchItem(this, switchItem, animatedThumbnail.ptr_, refHolder.ptr_);
        updated = v31;
        if ( v31 < 0 )
          wil::details::in1diag3::Return_Hr(
            retaddr,
            0xE4u,
            "shell\\twinui\\multitaskingview\\lib\\multitaskingviewanimationcoordinatorbase.cpp",
            v31);
        goto LABEL_28;
      }
      v30 = 227;
    }
    else
    {
      v30 = 225;
    }
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v30,
      "shell\\twinui\\multitaskingview\\lib\\multitaskingviewanimationcoordinatorbase.cpp",
      AnimationHandler__lambda_4c5a7e91a713f1717e0d1c2ef333ae9e);
LABEL_28:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&refHolder);
    goto LABEL_29;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    0xC2u,
    "shell\\twinui\\multitaskingview\\lib\\multitaskingviewanimationcoordinatorbase.cpp",
    v9);
  return (unsigned int)updated;
}
