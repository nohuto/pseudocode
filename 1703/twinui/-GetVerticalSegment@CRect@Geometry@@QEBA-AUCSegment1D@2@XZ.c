/*
 * XREFs of ?GetVerticalSegment@CRect@Geometry@@QEBA?AUCSegment1D@2@XZ @ 0x1800B92F0
 * Callers:
 *     ?ScrollIntoView@CScrollViewer@@UEAAXPEAUIMultitaskingViewElement@@@Z @ 0x1800DC520 (-ScrollIntoView@CScrollViewer@@UEAAXPEAUIMultitaskingViewElement@@@Z.c)
 * Callees:
 *     <none>
 */

Geometry::CSegment1D *__fastcall Geometry::CRect::GetVerticalSegment(
        Geometry::CRect *this,
        Geometry::CSegment1D *result)
{
  result->begin = this->top;
  result->end = this->bottom;
  return result;
}
