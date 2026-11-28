/*
 * XREFs of ?AnimatePositionChanged@VirtualDesktopAddAnimationCoordinator@@MEAAXAEBUPositionChangedInfo@ItemAnimationCoordinatorBase@@@Z @ 0x180340400
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049378 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IsHighContrast@@YAHXZ @ 0x1800FBA50 (-IsHighContrast@@YAHXZ.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??$As@UIVirtualDesktopBarElement@@@?$ComPtr@UIAnimatableMultitaskingViewElement@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIVirtualDesktopBarElement@@@WRL@Microsoft@@@Details@12@@Z @ 0x180321194 (--$As@UIVirtualDesktopBarElement@@@-$ComPtr@UIAnimatableMultitaskingViewElement@@@WRL@Microsoft@.c)
 *     ??$As@UIAnimatableScrollViewer@@@?$ComPtr@UIAnimatableMultitaskingViewElement@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIAnimatableScrollViewer@@@WRL@Microsoft@@@Details@12@@Z @ 0x1803383D0 (--$As@UIAnimatableScrollViewer@@@-$ComPtr@UIAnimatableMultitaskingViewElement@@@WRL@Microsoft@@Q.c)
 *     DCompThumbnailHelpers::DCompThumbnail_MakeAnimationHandler__lambda_e3c9f06cde9c3d76a9f3b8b1ca1164d3___ @ 0x1803400A0 (DCompThumbnailHelpers--DCompThumbnail_MakeAnimationHandler__lambda_e3c9f06cde9c3d76a9f3b8b1ca116.c)
 */

void __fastcall VirtualDesktopAddAnimationCoordinator::AnimatePositionChanged(
        VirtualDesktopAddAnimationCoordinator *this,
        const ItemAnimationCoordinatorBase::PositionChangedInfo *elementInfo)
{
  HRESULT v4; // eax
  HRESULT v5; // eax
  int m_desktopBarHeight; // ecx
  Geometry::CRect *p_newPosition; // r14
  IVirtualDesktopNewElement *ptr; // rbx
  IVirtualDesktopNewElement *v9; // rdx
  HRESULT AnimationHandler__lambda_e3c9f06cde9c3d76a9f3b8b1ca1164d3; // eax
  IVirtualDesktopBarElement *v11; // rcx
  Microsoft::WRL::ComPtr<IVirtualDesktopNewElement> newDesktopButton; // [rsp+30h] [rbp-40h] BYREF
  Microsoft::WRL::ComPtr<IVirtualDesktopBarElement> virtualDesktopBar; // [rsp+38h] [rbp-38h] BYREF
  Microsoft::WRL::ComPtr<IUIAnimationStoryboardEventHandler2> backgroundAnimationFinished; // [rsp+40h] [rbp-30h] BYREF
  VirtualDesktopAddAnimationCoordinator::AnimatePositionChanged::__l25::<lambda_e3c9f06cde9c3d76a9f3b8b1ca1164d3> postHandler; // [rsp+48h] [rbp-28h] BYREF
  VirtualDesktopAddAnimationCoordinator::AnimatePositionChanged::__l25::<lambda_e3c9f06cde9c3d76a9f3b8b1ca1164d3> backgroundAnimationFinishedLambda; // [rsp+50h] [rbp-20h] BYREF
  Geometry::CRect offscreenPosition; // [rsp+58h] [rbp-18h] BYREF
  void *retaddr; // [rsp+78h] [rbp+8h]

  if ( elementInfo->type == VirtualDesktopItem )
  {
    elementInfo->element.ptr_->SetPosition(elementInfo->element.ptr_, &elementInfo->oldPosition, None, 0LL);
    ((void (__fastcall *)(IAnimatableMultitaskingViewElement *, Geometry::CRect *, __int64))elementInfo->element.ptr_->SetPosition)(
      elementInfo->element.ptr_,
      &elementInfo->newPosition,
      25LL);
  }
  else if ( elementInfo->type == ScrollViewport )
  {
    newDesktopButton.ptr_ = 0LL;
    v4 = Microsoft::WRL::ComPtr<IAnimatableMultitaskingViewElement>::As<IAnimatableScrollViewer>(
           &elementInfo->element,
           (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IAnimatableScrollViewer> >)&newDesktopButton);
    if ( v4 >= 0 )
      ((void (__fastcall *)(IVirtualDesktopNewElement *, Geometry::CRect *, __int64))newDesktopButton.ptr_->__vftable[2].SetShowPlate)(
        newDesktopButton.ptr_,
        &elementInfo->newPosition,
        25LL);
    else
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        0x42u,
        "shell\\twinui\\multitaskingview\\lib\\virtualdesktopaddanimationcoordinator.cpp",
        v4);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&newDesktopButton);
  }
  else if ( elementInfo->type == VirtualDesktopContainerBackground && this->m_shownElements._celem )
  {
    virtualDesktopBar.ptr_ = 0LL;
    v5 = Microsoft::WRL::ComPtr<IAnimatableMultitaskingViewElement>::As<IVirtualDesktopBarElement>(
           &elementInfo->element,
           (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IVirtualDesktopBarElement> >)&virtualDesktopBar);
    if ( v5 >= 0 )
    {
      m_desktopBarHeight = this->m_desktopBarHeight;
      p_newPosition = &elementInfo->newPosition;
      offscreenPosition = elementInfo->newPosition;
      offscreenPosition.bottom = m_desktopBarHeight + _mm_srli_si128(*(__m128i *)&offscreenPosition, 8).m128i_i32[1];
      offscreenPosition.top += m_desktopBarHeight;
      virtualDesktopBar.ptr_->SetComponentPosition(virtualDesktopBar.ptr_, Background, &offscreenPosition, None, 0LL);
      virtualDesktopBar.ptr_->GetNewDesktopButton(virtualDesktopBar.ptr_, &newDesktopButton);
      backgroundAnimationFinished.ptr_ = 0LL;
      if ( newDesktopButton.ptr_ && !(unsigned int)IsHighContrast() )
      {
        ptr = newDesktopButton.ptr_;
        backgroundAnimationFinishedLambda.newDesktopButton.ptr_ = newDesktopButton.ptr_;
        if ( newDesktopButton.ptr_ )
          newDesktopButton.ptr_->AddRef(newDesktopButton.ptr_);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&backgroundAnimationFinished);
        postHandler.newDesktopButton.ptr_ = ptr;
        if ( ptr )
          ptr->AddRef(ptr);
        AnimationHandler__lambda_e3c9f06cde9c3d76a9f3b8b1ca1164d3 = DCompThumbnailHelpers::DCompThumbnail_MakeAnimationHandler__lambda_e3c9f06cde9c3d76a9f3b8b1ca1164d3___(
                                                                      (VirtualDesktopAddAnimationCoordinator::AnimatePositionChanged::__l25::<lambda_e3c9f06cde9c3d76a9f3b8b1ca1164d3>)&postHandler,
                                                                      v9,
                                                                      &backgroundAnimationFinished.ptr_);
        if ( AnimationHandler__lambda_e3c9f06cde9c3d76a9f3b8b1ca1164d3 >= 0 )
          newDesktopButton.ptr_->SetShowPlate(newDesktopButton.ptr_, 0);
        else
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            0x5Eu,
            "shell\\twinui\\multitaskingview\\lib\\virtualdesktopaddanimationcoordinator.cpp",
            AnimationHandler__lambda_e3c9f06cde9c3d76a9f3b8b1ca1164d3);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&backgroundAnimationFinishedLambda);
      }
      virtualDesktopBar.ptr_->SetComponentPosition(
        virtualDesktopBar.ptr_,
        Background,
        p_newPosition,
        (DCompThumbnailAnimation)23LL,
        backgroundAnimationFinished.ptr_);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&backgroundAnimationFinished);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&newDesktopButton);
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        0x4Cu,
        "shell\\twinui\\multitaskingview\\lib\\virtualdesktopaddanimationcoordinator.cpp",
        v5);
    }
    v11 = virtualDesktopBar.ptr_;
    if ( virtualDesktopBar.ptr_ )
    {
      virtualDesktopBar.ptr_ = 0LL;
      v11->Release(v11);
    }
  }
}
