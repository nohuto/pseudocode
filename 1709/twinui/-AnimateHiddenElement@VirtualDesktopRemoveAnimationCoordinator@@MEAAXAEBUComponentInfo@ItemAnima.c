/*
 * XREFs of ?AnimateHiddenElement@VirtualDesktopRemoveAnimationCoordinator@@MEAAXAEBUComponentInfo@ItemAnimationCoordinatorBase@@@Z @ 0x1803144F0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

void __fastcall VirtualDesktopRemoveAnimationCoordinator::AnimateHiddenElement(
        VirtualDesktopRemoveAnimationCoordinator *this,
        const ItemAnimationCoordinatorBase::ComponentInfo *elementInfo)
{
  int m_desktopBarHeight; // ecx
  int v4; // eax
  IAnimatableMultitaskingViewElement *ptr; // rcx
  __int64 v6; // rdx
  Geometry::CRect offscreenPosition; // [rsp+30h] [rbp-28h] BYREF

  if ( elementInfo->type == VirtualDesktopItem )
  {
    m_desktopBarHeight = this->m_desktopBarHeight;
    offscreenPosition = elementInfo->position;
    offscreenPosition.bottom = m_desktopBarHeight + _mm_srli_si128(*(__m128i *)&offscreenPosition, 8).m128i_i32[1];
    v4 = m_desktopBarHeight + offscreenPosition.top;
    ptr = elementInfo->element.ptr_;
    offscreenPosition.top = v4;
    ((void (__fastcall *)(IAnimatableMultitaskingViewElement *, const ItemAnimationCoordinatorBase::ComponentInfo *, _QWORD, _QWORD))ptr->SetOpacity)(
      ptr,
      elementInfo,
      0LL,
      0LL);
    elementInfo->element.ptr_->SetPosition(elementInfo->element.ptr_, &elementInfo->position, None, 0LL);
    ((void (__fastcall *)(IAnimatableMultitaskingViewElement *, Geometry::CRect *, __int64))elementInfo->element.ptr_->SetPosition)(
      elementInfo->element.ptr_,
      &offscreenPosition,
      24LL);
  }
  else if ( elementInfo->type == ScrollViewerHost )
  {
    ((void (__fastcall *)(IAnimatableMultitaskingViewElement *, const ItemAnimationCoordinatorBase::ComponentInfo *, _QWORD, _QWORD))elementInfo->element.ptr_->SetOpacity)(
      elementInfo->element.ptr_,
      elementInfo,
      0LL,
      0LL);
    ((void (__fastcall *)(IAnimatableMultitaskingViewElement *, __int64, __int64))elementInfo->element.ptr_->SetOpacity)(
      elementInfo->element.ptr_,
      v6,
      28LL);
  }
}
