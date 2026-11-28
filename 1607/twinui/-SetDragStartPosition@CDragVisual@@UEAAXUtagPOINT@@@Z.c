/*
 * XREFs of ?SetDragStartPosition@CDragVisual@@UEAAXUtagPOINT@@@Z @ 0x18055E450
 * Callers:
 *     <none>
 * Callees:
 *     ?IsEmpty@CRect@Geometry@@QEBA_NXZ @ 0x180144664 (-IsEmpty@CRect@Geometry@@QEBA_NXZ.c)
 *     ?_CheckDragStartBounds@CDragVisual@@AEAAXXZ @ 0x18055EEB4 (-_CheckDragStartBounds@CDragVisual@@AEAAXXZ.c)
 */

void __fastcall CDragVisual::SetDragStartPosition(struct tagPOINT *this, struct tagPOINT a2)
{
  struct tagPOINT v3; // rdx

  this[19] = a2;
  if ( !Geometry::CRect::IsEmpty((Geometry::CRect *)&this[27]) )
  {
    CDragVisual::_CheckDragStartBounds((CDragVisual *)&this[-2]);
    v3 = a2;
  }
  this[39] = v3;
}
