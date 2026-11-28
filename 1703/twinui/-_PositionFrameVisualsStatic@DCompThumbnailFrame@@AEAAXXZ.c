/*
 * XREFs of ?_PositionFrameVisualsStatic@DCompThumbnailFrame@@AEAAXXZ @ 0x1800DF27C
 * Callers:
 *     ?_PositionFrameVisuals@DCompThumbnailFrame@@AEAAXXZ @ 0x1800DF26C (-_PositionFrameVisuals@DCompThumbnailFrame@@AEAAXXZ.c)
 *     ?SetFrame@CDCompAbstractThumbnail@@MEAAJAEBUDCompThumbnailFrameInfo@@0@Z @ 0x1800E3850 (-SetFrame@CDCompAbstractThumbnail@@MEAAJAEBUDCompThumbnailFrameInfo@@0@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

void __fastcall DCompThumbnailFrame::_PositionFrameVisualsStatic(DCompThumbnailFrame *this)
{
  ((void (__fastcall *)(IDCompositionScaleTransform *))this->m_verticalEdgeScale.ptr_->SetScaleX)(this->m_verticalEdgeScale.ptr_);
  ((void (__fastcall *)(IDCompositionScaleTransform *))this->m_horizontalEdgeScale.ptr_->SetScaleY)(this->m_horizontalEdgeScale.ptr_);
  ((void (__fastcall *)(IDCompositionScaleTransform *))this->m_horizontalEdgeScale.ptr_->SetScaleX)(this->m_horizontalEdgeScale.ptr_);
  ((void (__fastcall *)(IDCompositionScaleTransform *))this->m_verticalEdgeScale.ptr_->SetScaleY)(this->m_verticalEdgeScale.ptr_);
  ((void (__fastcall *)(IDCompositionVisual *))this->m_left.ptr_->SetOffsetX)(this->m_left.ptr_);
  ((void (__fastcall *)(IDCompositionVisual *))this->m_right.ptr_->SetOffsetX)(this->m_right.ptr_);
  ((void (__fastcall *)(IDCompositionVisual *))this->m_top.ptr_->SetOffsetY)(this->m_top.ptr_);
  ((void (__fastcall *)(IDCompositionVisual *))this->m_bottom.ptr_->SetOffsetY)(this->m_bottom.ptr_);
}
