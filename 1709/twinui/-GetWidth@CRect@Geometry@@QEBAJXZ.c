/*
 * XREFs of ?GetWidth@CRect@Geometry@@QEBAJXZ @ 0x1800BA070
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall Geometry::CRect::GetWidth(Geometry::CRect *this)
{
  return (unsigned int)(this->right - this->left);
}
