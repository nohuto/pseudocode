/*
 * XREFs of ?_OnSourceCenterChanged@CDCompAbstractThumbnail@@IEAAJXZ @ 0x18024C288
 * Callers:
 *     ?SourceSizeChanged@CDCompWindowThumbnail@@UEAAJPEAXAEBUtagSIZE@@AEBUtagRECT@@W4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x18024AC70 (-SourceSizeChanged@CDCompWindowThumbnail@@UEAAJPEAXAEBUtagSIZE@@AEBUtagRECT@@W4DCompThumbnailAni.c)
 * Callees:
 *     ?_SetFrameSize@CDCompAbstractThumbnail@@IEAAXXZ @ 0x1801862E8 (-_SetFrameSize@CDCompAbstractThumbnail@@IEAAXXZ.c)
 *     ?_InitializeCenterTransform@CDCompAbstractThumbnail@@IEAAJXZ @ 0x180186360 (-_InitializeCenterTransform@CDCompAbstractThumbnail@@IEAAJXZ.c)
 *     ?_SetBorderBackgroundScale@CDCompAbstractThumbnail@@IEAAJXZ @ 0x18024C3E0 (-_SetBorderBackgroundScale@CDCompAbstractThumbnail@@IEAAJXZ.c)
 *     ?_SetBorderVisualOffset@CDCompAbstractThumbnail@@IEAAJPEAUIDCompositionVisual@@@Z @ 0x18024C428 (-_SetBorderVisualOffset@CDCompAbstractThumbnail@@IEAAJPEAUIDCompositionVisual@@@Z.c)
 */

__int64 __fastcall CDCompAbstractThumbnail::_OnSourceCenterChanged(CDCompAbstractThumbnail *this)
{
  int v2; // ebx
  IDCompositionVisual2 *ptr; // rdx

  v2 = CDCompAbstractThumbnail::_InitializeCenterTransform(this);
  if ( v2 >= 0 )
  {
    ptr = this->_spBorderVisual.ptr_;
    if ( ptr )
    {
      v2 = CDCompAbstractThumbnail::_SetBorderVisualOffset(this, ptr);
      if ( v2 < 0 )
        return (unsigned int)v2;
      v2 = CDCompAbstractThumbnail::_SetBorderBackgroundScale(this);
    }
    if ( v2 >= 0 )
      CDCompAbstractThumbnail::_SetFrameSize(this);
  }
  return (unsigned int)v2;
}
