/*
 * XREFs of ?_LayoutChildren@CMultitaskingViewElementBase@@IEAAXW4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x1800E89D8
 * Callers:
 *     ?EndUpdates@CSwitchItemGrid@@UEAAXXZ @ 0x1800DAA50 (-EndUpdates@CSwitchItemGrid@@UEAAXXZ.c)
 *     ?SetThumbnailSourceSize@CSwitchItemElement@@UEAAXAEBUtagSIZE@@@Z @ 0x180328010 (-SetThumbnailSourceSize@CSwitchItemElement@@UEAAXAEBUtagSIZE@@@Z.c)
 *     ?ResetRowHeight@CSwitchItemGrid@@UEAAXXZ @ 0x18032B160 (-ResetRowHeight@CSwitchItemGrid@@UEAAXXZ.c)
 *     ?UpdateGridMetrics@CSwitchItemGrid@@UEAAXAEBUGridMetrics@@@Z @ 0x18032B1F0 (-UpdateGridMetrics@CSwitchItemGrid@@UEAAXAEBUGridMetrics@@@Z.c)
 *     ?SetBackgroundSourceRect@CVirtualDesktopItemElement@@UEAAXAEBUCRect@Geometry@@@Z @ 0x1803305F0 (-SetBackgroundSourceRect@CVirtualDesktopItemElement@@UEAAXAEBUCRect@Geometry@@@Z.c)
 *     ?Show@CVirtualDesktopItemElement@@UEAAXXZ @ 0x1803306B0 (-Show@CVirtualDesktopItemElement@@UEAAXXZ.c)
 *     ?FrameRectChanged@CVirtualDesktopContainerElement@@UEAAXAEBUtagRECT@@@Z @ 0x18033C720 (-FrameRectChanged@CVirtualDesktopContainerElement@@UEAAXAEBUtagRECT@@@Z.c)
 * Callees:
 *     ?IsEmpty@CRect@Geometry@@QEBA_NXZ @ 0x1800B92D0 (-IsEmpty@CRect@Geometry@@QEBA_NXZ.c)
 *     ?SetRect@CDCompAbstractThumbnail@@MEAAJAEBUtagRECT@@W4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x1800E4630 (-SetRect@CDCompAbstractThumbnail@@MEAAJAEBUtagRECT@@W4DCompThumbnailAnimation@@PEAUIUIAnimationS.c)
 *     ?v_LayoutChildren@CMultitaskingViewElementBase@@MEAAXW4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x1800E8BC0 (-v_LayoutChildren@CMultitaskingViewElementBase@@MEAAXW4DCompThumbnailAnimation@@PEAUIUIAnimation.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?_PointerMove@CMultitaskingViewElementBase@@IEAAXAEBVMultitaskingViewPointerInputArgs@@@Z @ 0x180186D34 (-_PointerMove@CMultitaskingViewElementBase@@IEAAXAEBVMultitaskingViewPointerInputArgs@@@Z.c)
 */

void __fastcall CMultitaskingViewElementBase::_LayoutChildren(
        CMultitaskingViewElementBase *this,
        DCompThumbnailAnimation animation,
        IUIAnimationStoryboardEventHandler2 *pCallback)
{
  const tagRECT *v6; // rdx
  IDCompThumbnail *ptr; // rcx
  __int64 (__fastcall *SetRect)(CDCompAbstractThumbnail *, const tagRECT *, DCompThumbnailAnimation, IUIAnimationStoryboardEventHandler2 *); // rax
  void (__fastcall *v_LayoutChildren)(CMultitaskingViewElementBase *, DCompThumbnailAnimation, IUIAnimationStoryboardEventHandler2 *); // rax

  if ( !Geometry::CRect::IsEmpty(&this->_rcElementPosition) )
  {
    ptr = this->_spThumbnail.ptr_;
    if ( ptr )
    {
      SetRect = (__int64 (__fastcall *)(CDCompAbstractThumbnail *, const tagRECT *, DCompThumbnailAnimation, IUIAnimationStoryboardEventHandler2 *))ptr->SetRect;
      if ( SetRect == CDCompAbstractThumbnail::SetRect )
        CDCompAbstractThumbnail::SetRect((CDCompAbstractThumbnail *)ptr, v6, animation, pCallback);
      else
        SetRect((CDCompAbstractThumbnail *)ptr, v6, animation, pCallback);
    }
    v_LayoutChildren = this->v_LayoutChildren;
    if ( v_LayoutChildren == CMultitaskingViewElementBase::v_LayoutChildren )
      CMultitaskingViewElementBase::v_LayoutChildren(this, animation, pCallback);
    else
      v_LayoutChildren(this, animation, pCallback);
    if ( this->_pointerTracking.state == Telemetry )
      CMultitaskingViewElementBase::_PointerMove(this, &this->_pointerTracking.lastEvent);
  }
}
