/*
 * XREFs of ?RemoveFromVisual@DCompThumbnailFrame@@QEAAJPEAUIDCompositionVisual@@@Z @ 0x1800DFE3C
 * Callers:
 *     ?RemoveFrame@CDCompAbstractThumbnail@@MEAAXXZ @ 0x1800E3700 (-RemoveFrame@CDCompAbstractThumbnail@@MEAAXXZ.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049378 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall DCompThumbnailFrame::RemoveFromVisual(DCompThumbnailFrame *this, IDCompositionVisual *visual)
{
  HRESULT v3; // eax
  IDCompositionDesktopDevice *ptr; // rcx
  IDCompositionVisual *v5; // rcx
  IDCompositionVisual *v6; // rcx
  IDCompositionVisual *v7; // rcx
  IDCompositionVisual *v8; // rcx
  IDCompositionVisual *v9; // rcx
  IDCompositionSurface *v10; // rcx
  IDCompositionScaleTransform *v11; // rcx
  IDCompositionScaleTransform *v12; // rcx
  void *retaddr; // [rsp+28h] [rbp+0h]

  v3 = visual->RemoveVisual(visual, this->m_root.ptr_);
  if ( v3 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      0x1Au,
      "shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnailframe.cpp",
      v3);
  ptr = this->m_device.ptr_;
  if ( ptr )
  {
    this->m_device.ptr_ = 0LL;
    ptr->Release(ptr);
  }
  v5 = this->m_root.ptr_;
  if ( v5 )
  {
    this->m_root.ptr_ = 0LL;
    v5->Release(v5);
  }
  v6 = this->m_left.ptr_;
  if ( v6 )
  {
    this->m_left.ptr_ = 0LL;
    v6->Release(v6);
  }
  v7 = this->m_right.ptr_;
  if ( v7 )
  {
    this->m_right.ptr_ = 0LL;
    v7->Release(v7);
  }
  v8 = this->m_top.ptr_;
  if ( v8 )
  {
    this->m_top.ptr_ = 0LL;
    v8->Release(v8);
  }
  v9 = this->m_bottom.ptr_;
  if ( v9 )
  {
    this->m_bottom.ptr_ = 0LL;
    v9->Release(v9);
  }
  v10 = this->m_contentBitmap.ptr_;
  if ( v10 )
  {
    this->m_contentBitmap.ptr_ = 0LL;
    v10->Release(v10);
  }
  v11 = this->m_verticalEdgeScale.ptr_;
  if ( v11 )
  {
    this->m_verticalEdgeScale.ptr_ = 0LL;
    v11->Release(v11);
  }
  v12 = this->m_horizontalEdgeScale.ptr_;
  if ( v12 )
  {
    this->m_horizontalEdgeScale.ptr_ = 0LL;
    v12->Release(v12);
  }
  return 0LL;
}
