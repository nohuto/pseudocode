/*
 * XREFs of ?get_BoundingRectangle@CDragVisualAcc@@UEAAJPEAUUiaRect@@@Z @ 0x1800CEFF0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CDragVisualAcc::get_BoundingRectangle(CDragVisualAcc *this, UiaRect *pRetVal)
{
  __int64 result; // rax

  pRetVal->left = (double)SLODWORD(this->_pDragVisual);
  pRetVal->top = (double)SHIDWORD(this->_pDragVisual);
  pRetVal->width = (double)(this->_rcBounding.left - LODWORD(this->_pDragVisual));
  result = 0LL;
  pRetVal->height = (double)(this->_rcBounding.top - HIDWORD(this->_pDragVisual));
  return result;
}
