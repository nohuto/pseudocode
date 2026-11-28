/*
 * XREFs of ?SetMaxDragVisualSize@MultitaskingViewDragVisual@@UEAAXAEBUCSize@Geometry@@@Z @ 0x18033FF60
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?GetContentShrinkRect@MultitaskingViewDragVisual@@AEAA?AUCRect@Geometry@@XZ @ 0x18033F9A8 (-GetContentShrinkRect@MultitaskingViewDragVisual@@AEAA-AUCRect@Geometry@@XZ.c)
 */

void __fastcall MultitaskingViewDragVisual::SetMaxDragVisualSize(
        MultitaskingViewDragVisual *this,
        const Geometry::CSize *size)
{
  MultitaskingViewDragVisual *v2; // r10
  int cy; // edx
  int v4; // ecx
  Geometry::CRect result; // [rsp+30h] [rbp-38h] BYREF
  Geometry::CRect contentLocation; // [rsp+40h] [rbp-28h] BYREF

  v2 = this;
  if ( size->cx != this->m_contentSizeLimit.cx || size->cy != this->m_contentSizeLimit.cy )
  {
    this->m_contentSizeLimit = *size;
    *(_QWORD *)&contentLocation.left = 0LL;
    *(_QWORD *)&contentLocation.right = 0LL;
    if ( this->m_contentSizeLimit.cx <= 0 || this->m_contentSizeLimit.cy <= 0 )
    {
      cy = this->m_dragOffset.cy;
      contentLocation.left = -this->m_dragOffset.cx;
      contentLocation.right = this->m_contentSize.cx + contentLocation.left;
      v4 = this->m_contentSize.cy;
      contentLocation.top = -cy;
      contentLocation.bottom = v4 - cy;
    }
    else
    {
      contentLocation = *MultitaskingViewDragVisual::GetContentShrinkRect(this, &result);
    }
    ((void (__fastcall *)(IDCompThumbnail *, Geometry::CRect *, __int64))v2->m_contentThumbnail.ptr_->SetRect)(
      v2->m_contentThumbnail.ptr_,
      &contentLocation,
      3LL);
  }
}
