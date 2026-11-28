/*
 * XREFs of ?SetRect@CDropFeedbackItem@@UEAAXPEBUtagRECT@@@Z @ 0x180496AD0
 * Callers:
 *     <none>
 * Callees:
 *     ?ComputeAppVisualAlignment@ImmersiveApplicationLayout@@YA?AW4RectAlignment@1@PEBUtagRECT@@0@Z @ 0x1804AE358 (-ComputeAppVisualAlignment@ImmersiveApplicationLayout@@YA-AW4RectAlignment@1@PEBUtagRECT@@0@Z.c)
 */

void __fastcall CDropFeedbackItem::SetRect(CDropFeedbackItem *this, const tagRECT *prcItem)
{
  Geometry::CRect *p_rcsItem; // rdi
  bool v4; // zf
  _DWORD *v5; // r8

  p_rcsItem = &this->_rcsItem;
  CopyRect(&this->_rcsItem, prcItem);
  v4 = this->_dfType == DFT_APP;
  this->_rcsThumbnail = *p_rcsItem;
  if ( v4 && p_rcsItem->right - p_rcsItem->left != this->_rcsInitial.right - this->_rcsInitial.left )
  {
    if ( ImmersiveApplicationLayout::ComputeAppVisualAlignment(&this->_rcsInitial, p_rcsItem) == TraceLogging )
      this->_rcsThumbnail.right = this->_rcsThumbnail.left + v5[2] - *v5;
    else
      this->_rcsThumbnail.left = *v5 + this->_rcsThumbnail.right - v5[2];
  }
}
