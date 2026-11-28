/*
 * XREFs of ?SetDragStartPosition@CDragVisual@@UEAAXUtagPOINT@@@Z @ 0x180492830
 * Callers:
 *     <none>
 * Callees:
 *     ?IsEmpty@CRect@Geometry@@QEBA_NXZ @ 0x1800B92D0 (-IsEmpty@CRect@Geometry@@QEBA_NXZ.c)
 *     ?_CheckDragStartBounds@CDragVisual@@AEAAXXZ @ 0x180493264 (-_CheckDragStartBounds@CDragVisual@@AEAAXXZ.c)
 */

void __fastcall CDragVisual::SetDragStartPosition(CDragVisual *this, tagPOINT ptsDragStart)
{
  this->_hwndApp = (HWND__ *)ptsDragStart;
  if ( !Geometry::CRect::IsEmpty(&this->_rcWindow) )
    CDragVisual::_CheckDragStartBounds((CDragVisual *)((char *)this - 16));
  *(tagPOINT *)&this->_ptsHimetricDown.y = ptsDragStart;
}
