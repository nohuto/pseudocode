/*
 * XREFs of ?SetSize@DCompThumbnailFrame@@QEAAXUCSize@Geometry@@PEAUIUIAnimationVariable2@@@Z @ 0x180189D9C
 * Callers:
 *     ?SetFrame@CDCompAbstractThumbnail@@MEAAJAEBUDCompThumbnailFrameInfo@@0@Z @ 0x1800E3850 (-SetFrame@CDCompAbstractThumbnail@@MEAAJAEBUDCompThumbnailFrameInfo@@0@Z.c)
 *     ?_SetFrameSize@CDCompAbstractThumbnail@@IEAAXXZ @ 0x1801862E8 (-_SetFrameSize@CDCompAbstractThumbnail@@IEAAXXZ.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180034128 (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?_PositionFrameVisuals@DCompThumbnailFrame@@AEAAXXZ @ 0x1800DF26C (-_PositionFrameVisuals@DCompThumbnailFrame@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

void __fastcall DCompThumbnailFrame::SetSize(DCompThumbnailFrame *this, Geometry::CSize size, IAppLayoutItem *scale)
{
  IUIAnimationVariable2 *ptr; // rcx
  Microsoft::WRL::ComPtr<IAppLayoutItem> v6; // [rsp+30h] [rbp+8h] BYREF

  this->m_size = size;
  if ( (IAppLayoutItem *)this->m_scale.ptr_ != scale )
  {
    v6.ptr_ = scale;
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(&v6);
    ptr = this->m_scale.ptr_;
    this->m_scale.ptr_ = (IUIAnimationVariable2 *)scale;
    if ( ptr )
      ptr->Release(ptr);
  }
  if ( this->m_root.ptr_ )
    DCompThumbnailFrame::_PositionFrameVisuals(this);
}
