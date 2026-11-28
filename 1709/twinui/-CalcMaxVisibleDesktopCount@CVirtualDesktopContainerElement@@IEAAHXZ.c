/*
 * XREFs of ?CalcMaxVisibleDesktopCount@CVirtualDesktopContainerElement@@IEAAHXZ @ 0x180310018
 * Callers:
 *     ?GetVisibleRect@CVirtualDesktopContainerElement@@UEAA?AUCRect@Geometry@@XZ @ 0x180310450 (-GetVisibleRect@CVirtualDesktopContainerElement@@UEAA-AUCRect@Geometry@@XZ.c)
 *     ?NotifyScrollingChanged@CVirtualDesktopContainerElement@@UEAAX_N@Z @ 0x180310D70 (-NotifyScrollingChanged@CVirtualDesktopContainerElement@@UEAAX_N@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CVirtualDesktopContainerElement::CalcMaxVisibleDesktopCount(CVirtualDesktopContainerElement *this)
{
  return (this->_metrics.cxItemSpacing
        + this->_rcElementPosition.right
        - 2 * this->_metrics.outerBorderThickness
        - this->_rcElementPosition.left)
       / (this->_metrics.cxItemSpacing
        + MulDiv(
            this->_metrics.desktopThumbnailHeight,
            this->_rcFrame.right - this->_rcFrame.left,
            this->_rcFrame.bottom - this->_rcFrame.top));
}
