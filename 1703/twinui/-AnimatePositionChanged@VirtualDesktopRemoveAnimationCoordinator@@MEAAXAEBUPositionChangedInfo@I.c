/*
 * XREFs of ?AnimatePositionChanged@VirtualDesktopRemoveAnimationCoordinator@@MEAAXAEBUPositionChangedInfo@ItemAnimationCoordinatorBase@@@Z @ 0x180340BE0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049378 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??B?$HighContrastAwareOpacity@M@@QEBAMXZ @ 0x1800FBA08 (--B-$HighContrastAwareOpacity@M@@QEBAMXZ.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??$As@UIVirtualDesktopBarElement@@@?$ComPtr@UIAnimatableMultitaskingViewElement@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIVirtualDesktopBarElement@@@WRL@Microsoft@@@Details@12@@Z @ 0x180321194 (--$As@UIVirtualDesktopBarElement@@@-$ComPtr@UIAnimatableMultitaskingViewElement@@@WRL@Microsoft@.c)
 *     ??$As@UIAnimatableScrollViewer@@@?$ComPtr@UIAnimatableMultitaskingViewElement@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIAnimatableScrollViewer@@@WRL@Microsoft@@@Details@12@@Z @ 0x1803383D0 (--$As@UIAnimatableScrollViewer@@@-$ComPtr@UIAnimatableMultitaskingViewElement@@@WRL@Microsoft@@Q.c)
 */

void __fastcall VirtualDesktopRemoveAnimationCoordinator::AnimatePositionChanged(
        VirtualDesktopRemoveAnimationCoordinator *this,
        const ItemAnimationCoordinatorBase::PositionChangedInfo *elementInfo)
{
  HRESULT v4; // eax
  HRESULT v5; // eax
  IVirtualDesktopBarElement *ptr; // rbx
  IVirtualDesktopBarElement_vtbl *v7; // rdi
  __int64 v8; // r8
  int m_desktopBarHeight; // ecx
  IVirtualDesktopBarElement *v10; // rcx
  Microsoft::WRL::ComPtr<IVirtualDesktopBarElement> virtualDesktopBar; // [rsp+30h] [rbp-20h] BYREF
  Geometry::CRect offscreenPosition; // [rsp+38h] [rbp-18h] BYREF
  void *retaddr; // [rsp+68h] [rbp+18h]

  if ( elementInfo->type == VirtualDesktopItem )
  {
    elementInfo->element.ptr_->SetPosition(elementInfo->element.ptr_, &elementInfo->oldPosition, None, 0LL);
    ((void (__fastcall *)(IAnimatableMultitaskingViewElement *, Geometry::CRect *, __int64))elementInfo->element.ptr_->SetPosition)(
      elementInfo->element.ptr_,
      &elementInfo->newPosition,
      27LL);
  }
  else if ( elementInfo->type == ScrollViewport )
  {
    virtualDesktopBar.ptr_ = 0LL;
    v4 = Microsoft::WRL::ComPtr<IAnimatableMultitaskingViewElement>::As<IAnimatableScrollViewer>(
           &elementInfo->element,
           (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IAnimatableScrollViewer> >)&virtualDesktopBar);
    if ( v4 >= 0 )
      ((void (__fastcall *)(IVirtualDesktopBarElement *, Geometry::CRect *, __int64))virtualDesktopBar.ptr_->__vftable[1].ScrollCurrentDesktopIntoView)(
        virtualDesktopBar.ptr_,
        &elementInfo->newPosition,
        27LL);
    else
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        0x44u,
        "shell\\twinui\\multitaskingview\\lib\\virtualdesktopremoveanimationcoordinator.cpp",
        v4);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&virtualDesktopBar);
  }
  else if ( elementInfo->type == VirtualDesktopContainerBackground && this->m_hiddenElements._celem )
  {
    virtualDesktopBar.ptr_ = 0LL;
    v5 = Microsoft::WRL::ComPtr<IAnimatableMultitaskingViewElement>::As<IVirtualDesktopBarElement>(
           &elementInfo->element,
           (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IVirtualDesktopBarElement> >)&virtualDesktopBar);
    if ( v5 >= 0 )
    {
      ptr = virtualDesktopBar.ptr_;
      v7 = virtualDesktopBar.ptr_->__vftable;
      HighContrastAwareOpacity<float>::operator float(&this->m_metrics.backgroundMultiDesktopOpacity);
      ((void (__fastcall *)(IVirtualDesktopBarElement *, _QWORD, __int64, _QWORD, _QWORD))v7->SetComponentOpacity)(
        ptr,
        0LL,
        v8,
        0LL,
        0LL);
      m_desktopBarHeight = this->m_desktopBarHeight;
      offscreenPosition = elementInfo->newPosition;
      offscreenPosition.bottom = m_desktopBarHeight + _mm_srli_si128(*(__m128i *)&offscreenPosition, 8).m128i_i32[1];
      offscreenPosition.top += m_desktopBarHeight;
      virtualDesktopBar.ptr_->SetComponentPosition(
        virtualDesktopBar.ptr_,
        Background,
        &elementInfo->newPosition,
        None,
        0LL);
      virtualDesktopBar.ptr_->SetComponentPosition(
        virtualDesktopBar.ptr_,
        Background,
        &offscreenPosition,
        (DCompThumbnailAnimation)24LL,
        0LL);
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        0x4Eu,
        "shell\\twinui\\multitaskingview\\lib\\virtualdesktopremoveanimationcoordinator.cpp",
        v5);
    }
    v10 = virtualDesktopBar.ptr_;
    if ( virtualDesktopBar.ptr_ )
    {
      virtualDesktopBar.ptr_ = 0LL;
      v10->Release(v10);
    }
  }
}
