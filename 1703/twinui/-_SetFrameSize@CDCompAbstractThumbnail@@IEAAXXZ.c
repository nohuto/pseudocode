/*
 * XREFs of ?_SetFrameSize@CDCompAbstractThumbnail@@IEAAXXZ @ 0x1801862E8
 * Callers:
 *     ?_OnSourceCenterChanged@CDCompAbstractThumbnail@@IEAAJXZ @ 0x18024C288 (-_OnSourceCenterChanged@CDCompAbstractThumbnail@@IEAAJXZ.c)
 * Callees:
 *     ?SetSize@DCompThumbnailFrame@@QEAAXUCSize@Geometry@@QEAN@Z @ 0x180189D64 (-SetSize@DCompThumbnailFrame@@QEAAXUCSize@Geometry@@QEAN@Z.c)
 *     ?SetSize@DCompThumbnailFrame@@QEAAXUCSize@Geometry@@PEAUIUIAnimationVariable2@@@Z @ 0x180189D9C (-SetSize@DCompThumbnailFrame@@QEAAXUCSize@Geometry@@PEAUIUIAnimationVariable2@@@Z.c)
 */

void __fastcall CDCompAbstractThumbnail::_SetFrameSize(CDCompAbstractThumbnail *this)
{
  IUIAnimationVariable2 *ptr; // r8
  Geometry::CSize sizeUnscaled; // rdx
  long double *scale; // rbx

  ptr = this->_spScaleAnimationVariable.ptr_;
  sizeUnscaled = this->_sizeUnscaled;
  if ( ptr )
  {
    DCompThumbnailFrame::SetSize(&this->_outerFrame, sizeUnscaled, ptr);
    DCompThumbnailFrame::SetSize(&this->_innerFrame, this->_sizeUnscaled, this->_spScaleAnimationVariable.ptr_);
  }
  else
  {
    scale = this->_scale;
    DCompThumbnailFrame::SetSize(&this->_outerFrame, sizeUnscaled, this->_scale);
    DCompThumbnailFrame::SetSize(&this->_innerFrame, this->_sizeUnscaled, scale);
  }
}
