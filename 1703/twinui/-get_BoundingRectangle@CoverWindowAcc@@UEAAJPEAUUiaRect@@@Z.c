/*
 * XREFs of ?get_BoundingRectangle@CoverWindowAcc@@UEAAJPEAUUiaRect@@@Z @ 0x1800CEF90
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CoverWindowAcc::get_BoundingRectangle(CoverWindowAcc *this, UiaRect *rect)
{
  __int64 result; // rax

  rect->left = (double)SLODWORD(this->m_hwnd);
  rect->top = (double)SHIDWORD(this->m_hwnd);
  rect->width = (double)(this->m_boundingRect.left - LODWORD(this->m_hwnd));
  result = 0LL;
  rect->height = (double)(this->m_boundingRect.top - HIDWORD(this->m_hwnd));
  return result;
}
