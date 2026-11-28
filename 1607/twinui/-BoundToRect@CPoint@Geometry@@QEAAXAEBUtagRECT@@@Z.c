/*
 * XREFs of ?BoundToRect@CPoint@Geometry@@QEAAXAEBUtagRECT@@@Z @ 0x18042EBEC
 * Callers:
 *     ?MoveVirtualCursor@CSwitchItemGrid@@UEAAJAEBUCPoint@Geometry@@@Z @ 0x18042F270 (-MoveVirtualCursor@CSwitchItemGrid@@UEAAJAEBUCPoint@Geometry@@@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall Geometry::CPoint::BoundToRect(LONG *this, const struct tagRECT *a2)
{
  LONG right; // r9d
  LONG v4; // eax
  LONG left; // r8d
  LONG bottom; // r8d
  LONG v8; // edx
  LONG top; // ecx
  LONG v10; // eax

  right = a2->right;
  v4 = *this;
  left = a2->left;
  if ( right < *this )
    v4 = a2->right;
  if ( left <= v4 )
  {
    left = *this;
    if ( right < *this )
      left = a2->right;
  }
  *this = left;
  bottom = a2->bottom;
  v8 = this[1];
  top = a2->top;
  v10 = v8;
  if ( bottom < v8 )
    v10 = bottom;
  if ( top <= v10 )
  {
    top = v8;
    if ( bottom < v8 )
      top = bottom;
  }
  this[1] = top;
}
