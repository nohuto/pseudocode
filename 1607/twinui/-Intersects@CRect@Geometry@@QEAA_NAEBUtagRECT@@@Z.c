/*
 * XREFs of ?Intersects@CRect@Geometry@@QEAA_NAEBUtagRECT@@@Z @ 0x180270F00
 * Callers:
 *     ?PositionCortanaWindow@CCortanaExperienceManager@@AEAAJPEAVCSingleViewShellExperience@@@Z @ 0x1800F62F0 (-PositionCortanaWindow@CCortanaExperienceManager@@AEAAJPEAVCSingleViewShellExperience@@@Z.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall Geometry::CRect::Intersects(LONG *this, const struct tagRECT *a2)
{
  LONG left; // r8d
  LONG top; // r9d
  LONG right; // eax
  LONG bottom; // r10d

  left = a2->left;
  top = a2->top;
  if ( *this > a2->left )
    left = *this;
  right = a2->right;
  if ( this[1] > top )
    top = this[1];
  bottom = a2->bottom;
  if ( this[2] < right )
    right = this[2];
  if ( this[3] < bottom )
    bottom = this[3];
  return left < right && top < bottom;
}
