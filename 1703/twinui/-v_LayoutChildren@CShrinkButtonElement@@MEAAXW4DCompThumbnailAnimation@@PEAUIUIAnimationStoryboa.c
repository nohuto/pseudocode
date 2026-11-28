/*
 * XREFs of ?v_LayoutChildren@CShrinkButtonElement@@MEAAXW4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x1801868D0
 * Callers:
 *     ?v_LayoutChildren@CVirtualDesktopItemElement@@MEAAXW4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x1803311F0 (-v_LayoutChildren@CVirtualDesktopItemElement@@MEAAXW4DCompThumbnailAnimation@@PEAUIUIAnimationSt.c)
 * Callees:
 *     ?_RecreateShrinkableVisual@CShrinkButtonElement@@IEAAJXZ @ 0x1800DD158 (-_RecreateShrinkableVisual@CShrinkButtonElement@@IEAAJXZ.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?_SetShrink@CShrinkButtonElement@@IEAAXXZ @ 0x1801869A0 (-_SetShrink@CShrinkButtonElement@@IEAAXXZ.c)
 */

void __fastcall CShrinkButtonElement::v_LayoutChildren(
        CShrinkButtonElement *this,
        unsigned int animation,
        IUIAnimationStoryboardEventHandler2 *pCallback)
{
  int left; // eax
  IDCompThumbnail *ptr; // r10
  int top; // ecx
  _DWORD v7[4]; // [rsp+30h] [rbp-28h] BYREF

  left = this->_rcElementPosition.left;
  ptr = this->_spThumbnail.ptr_;
  top = this->_rcElementPosition.top;
  v7[0] = left;
  v7[1] = top;
  v7[2] = left + 1;
  v7[3] = top + 1;
  ptr->SetRect(ptr, (const tagRECT *)v7, (DCompThumbnailAnimation)animation, pCallback);
  if ( __PAIR64__(
         this->_rcElementPosition.bottom - this->_rcElementPosition.top,
         this->_rcElementPosition.right - this->_rcElementPosition.left) != *(_QWORD *)&this->_shrinkableVisualSize )
    CShrinkButtonElement::_RecreateShrinkableVisual(this);
  CShrinkButtonElement::_SetShrink(this);
}
