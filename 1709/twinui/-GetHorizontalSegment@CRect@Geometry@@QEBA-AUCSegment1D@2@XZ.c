/*
 * XREFs of ?GetHorizontalSegment@CRect@Geometry@@QEBA?AUCSegment1D@2@XZ @ 0x1800BA060
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

Geometry::CSegment1D *__fastcall Geometry::CRect::GetHorizontalSegment(
        Geometry::CRect *this,
        Geometry::CSegment1D *result)
{
  result->begin = this->left;
  result->end = this->right;
  return result;
}
