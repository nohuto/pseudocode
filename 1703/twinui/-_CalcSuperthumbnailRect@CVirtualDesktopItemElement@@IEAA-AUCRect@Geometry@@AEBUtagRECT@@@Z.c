/*
 * XREFs of ?_CalcSuperthumbnailRect@CVirtualDesktopItemElement@@IEAA?AUCRect@Geometry@@AEBUtagRECT@@@Z @ 0x180330720
 * Callers:
 *     ?_CreateBackgroundVisual@CVirtualDesktopItemElement@@IEAAJAEBUCSize@Geometry@@@Z @ 0x1803307E0 (-_CreateBackgroundVisual@CVirtualDesktopItemElement@@IEAAJAEBUCSize@Geometry@@@Z.c)
 *     ?v_LayoutChildren@CVirtualDesktopItemElement@@MEAAXW4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x1803311F0 (-v_LayoutChildren@CVirtualDesktopItemElement@@MEAAXW4DCompThumbnailAnimation@@PEAUIUIAnimationSt.c)
 * Callees:
 *     <none>
 */

Geometry::CRect *__fastcall CVirtualDesktopItemElement::_CalcSuperthumbnailRect(
        CVirtualDesktopItemElement *this,
        Geometry::CRect *result,
        const tagRECT *rcBackground)
{
  int left; // r11d
  int top; // r9d
  int right; // r10d
  int bottom; // eax

  left = rcBackground->left;
  result->left = rcBackground->left;
  top = rcBackground->top;
  result->top = top;
  right = rcBackground->right;
  result->right = right;
  bottom = rcBackground->bottom;
  result->bottom = bottom;
  InflateRect(
    result,
    (int)((double)(right - left) * (this->_metrics.superthumbnailScale - 1.0) * 0.5),
    (int)((double)(bottom - top) * (this->_metrics.superthumbnailScale - 1.0) * 0.5));
  return result;
}
