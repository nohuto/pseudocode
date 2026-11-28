/*
 * XREFs of ?BoundToRect@CPoint@Geometry@@QEAAXAEBUtagRECT@@@Z @ 0x1802FDE2C
 * Callers:
 *     ?MoveVirtualCursor@CSwitchItemGrid@@UEAAJAEBUCPoint@Geometry@@@Z @ 0x1802FE590 (-MoveVirtualCursor@CSwitchItemGrid@@UEAAJAEBUCPoint@Geometry@@@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall Geometry::CPoint::BoundToRect(Geometry::CPoint *this, const tagRECT *rcBounds)
{
  int right; // r9d
  int x; // eax
  int left; // r8d
  int bottom; // r8d
  int y; // edx
  int top; // ecx
  int v10; // eax

  right = rcBounds->right;
  x = this->x;
  left = rcBounds->left;
  if ( right < this->x )
    x = rcBounds->right;
  if ( left <= x )
  {
    left = this->x;
    if ( right < this->x )
      left = rcBounds->right;
  }
  this->x = left;
  bottom = rcBounds->bottom;
  y = this->y;
  top = rcBounds->top;
  v10 = y;
  if ( bottom < y )
    v10 = bottom;
  if ( top <= v10 )
  {
    top = y;
    if ( bottom < y )
      top = bottom;
  }
  this->y = top;
}
