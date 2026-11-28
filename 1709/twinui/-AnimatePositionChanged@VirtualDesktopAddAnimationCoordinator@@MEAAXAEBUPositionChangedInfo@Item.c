/*
 * XREFs of ?AnimatePositionChanged@VirtualDesktopAddAnimationCoordinator@@MEAAXAEBUPositionChangedInfo@ItemAnimationCoordinatorBase@@@Z @ 0x180313E50
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180088868 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IsHighContrast@@YAHXZ @ 0x1800E6CB4 (-IsHighContrast@@YAHXZ.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_ActivitiesInShell@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x1802C34D4 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_ActivitiesInShell@@@wil@@CAX_NW4Repo.c)
 *     ??$As@UIAnimatableScrollViewer@@@?$ComPtr@UIAnimatableMultitaskingViewElement@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIAnimatableScrollViewer@@@WRL@Microsoft@@@Details@12@@Z @ 0x18030BC1C (--$As@UIAnimatableScrollViewer@@@-$ComPtr@UIAnimatableMultitaskingViewElement@@@WRL@Microsoft@@Q.c)
 *     ??$As@UIVirtualDesktopBarElement@@@?$ComPtr@UIAnimatableMultitaskingViewElement@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIVirtualDesktopBarElement@@@WRL@Microsoft@@@Details@12@@Z @ 0x180313A90 (--$As@UIVirtualDesktopBarElement@@@-$ComPtr@UIAnimatableMultitaskingViewElement@@@WRL@Microsoft@.c)
 *     DCompThumbnailHelpers::DCompThumbnail_MakeAnimationHandler__lambda_ebf7812295cd6a46fe62472baa772b73___ @ 0x180313B94 (DCompThumbnailHelpers--DCompThumbnail_MakeAnimationHandler__lambda_ebf7812295cd6a46fe62472baa772.c)
 */

void __fastcall VirtualDesktopAddAnimationCoordinator::AnimatePositionChanged(
        VirtualDesktopAddAnimationCoordinator *this,
        const ItemAnimationCoordinatorBase::PositionChangedInfo *elementInfo)
{
  HRESULT v4; // eax
  HRESULT v5; // eax
  int m_desktopBarHeight; // ecx
  Geometry::CRect *p_newPosition; // r14
  wil::ReportingKind v8; // edx
  bool v9; // cl
  unsigned __int64 v10; // r8
  IVirtualDesktopNewElement *ptr; // rbx
  IVirtualDesktopNewElement *v12; // rdx
  HRESULT AnimationHandler__lambda_ebf7812295cd6a46fe62472baa772b73; // eax
  IVirtualDesktopBarElement *v14; // rcx
  Microsoft::WRL::ComPtr<IVirtualDesktopNewElement> newDesktopButton; // [rsp+30h] [rbp-40h] BYREF
  Microsoft::WRL::ComPtr<IVirtualDesktopBarElement> virtualDesktopBar; // [rsp+38h] [rbp-38h] BYREF
  Microsoft::WRL::ComPtr<IUIAnimationStoryboardEventHandler2> backgroundAnimationFinished; // [rsp+40h] [rbp-30h] BYREF
  VirtualDesktopAddAnimationCoordinator::AnimatePositionChanged::__l34::<lambda_ebf7812295cd6a46fe62472baa772b73> postHandler; // [rsp+48h] [rbp-28h] BYREF
  VirtualDesktopAddAnimationCoordinator::AnimatePositionChanged::__l34::<lambda_ebf7812295cd6a46fe62472baa772b73> backgroundAnimationFinishedLambda; // [rsp+50h] [rbp-20h] BYREF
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
      wil::Feature<__WilFeatureTraits_Feature_ActivitiesInShell>::ReportUsageToService(v9, v8, v10);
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
        AnimationHandler__lambda_ebf7812295cd6a46fe62472baa772b73 = DCompThumbnailHelpers::DCompThumbnail_MakeAnimationHandler__lambda_ebf7812295cd6a46fe62472baa772b73___(
                                                                      (VirtualDesktopAddAnimationCoordinator::AnimatePositionChanged::__l34::<lambda_ebf7812295cd6a46fe62472baa772b73>)&postHandler,
                                                                      v12,
                                                                      &backgroundAnimationFinished.ptr_);
        if ( AnimationHandler__lambda_ebf7812295cd6a46fe62472baa772b73 >= 0 )
          newDesktopButton.ptr_->SetShowPlate(newDesktopButton.ptr_, 0);
        else
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            0x72u,
            "shell\\twinui\\multitaskingview\\lib\\virtualdesktopaddanimationcoordinator.cpp",
            AnimationHandler__lambda_ebf7812295cd6a46fe62472baa772b73);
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
    v14 = virtualDesktopBar.ptr_;
    if ( virtualDesktopBar.ptr_ )
    {
      virtualDesktopBar.ptr_ = 0LL;
      v14->Release(v14);
    }
  }
}
