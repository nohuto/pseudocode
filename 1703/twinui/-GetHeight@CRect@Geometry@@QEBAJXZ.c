/*
 * XREFs of ?GetHeight@CRect@Geometry@@QEBAJXZ @ 0x1800CF610
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall Geometry::CRect::GetHeight(Geometry::CRect *this)
{
  return (unsigned int)(this->bottom - this->top);
}
