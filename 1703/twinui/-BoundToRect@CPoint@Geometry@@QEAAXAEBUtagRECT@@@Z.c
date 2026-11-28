/*
 * XREFs of ?BoundToRect@CPoint@Geometry@@QEAAXAEBUtagRECT@@@Z @ 0x18032A748
 * Callers:
 *     ?MoveVirtualCursor@CSwitchItemGrid@@UEAAJAEBUCPoint@Geometry@@@Z @ 0x18032AE80 (-MoveVirtualCursor@CSwitchItemGrid@@UEAAJAEBUCPoint@Geometry@@@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall Geometry::CPoint::BoundToRect(Geometry::CPoint *this, const tagRECT *rcBounds)
{
  int x; // r9d
  int *p_right; // rdx
  Geometry::CPoint *v5; // rax
  int left; // ecx
  Geometry::CPoint *v8; // rax
  int y; // edx
  int v10; // eax
  int bottom; // r9d
  int top; // ecx

  x = this->x;
  p_right = &rcBounds->right;
  v5 = this;
  left = rcBounds->left;
  if ( *p_right < x )
    v5 = (Geometry::CPoint *)p_right;
  if ( left <= v5->x )
  {
    v8 = this;
    if ( *p_right < x )
      v8 = (Geometry::CPoint *)p_right;
    left = v8->x;
  }
  y = this->y;
  v10 = y;
  this->x = left;
  bottom = rcBounds->bottom;
  top = rcBounds->top;
  if ( bottom < y )
    v10 = rcBounds->bottom;
  if ( top <= v10 )
  {
    top = y;
    if ( bottom < y )
      top = rcBounds->bottom;
  }
  this->y = top;
}
