/*
 * XREFs of ?AnimateAddedElement@VirtualDesktopAddAnimationCoordinator@@MEAAXAEBUComponentInfo@ItemAnimationCoordinatorBase@@@Z @ 0x180340330
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

void __fastcall VirtualDesktopAddAnimationCoordinator::AnimateAddedElement(
        VirtualDesktopAddAnimationCoordinator *this,
        const ItemAnimationCoordinatorBase::ComponentInfo *info)
{
  int m_desktopBarHeight; // r8d
  IAnimatableMultitaskingViewElement *ptr; // rcx
  __int64 v6; // r8
  Geometry::CRect offscreenPosition; // [rsp+30h] [rbp-28h] BYREF

  m_desktopBarHeight = this->m_desktopBarHeight;
  ptr = info->element.ptr_;
  offscreenPosition = info->position;
  offscreenPosition.bottom = m_desktopBarHeight + _mm_srli_si128(*(__m128i *)&offscreenPosition, 8).m128i_i32[1];
  offscreenPosition.top += m_desktopBarHeight;
  ptr->SetPosition(ptr, &offscreenPosition, None, 0LL);
  v6 = 24LL;
  if ( !this->m_shownElements._celem )
    v6 = 26LL;
  info->element.ptr_->SetPosition(info->element.ptr_, &info->position, (DCompThumbnailAnimation)v6, 0LL);
}
