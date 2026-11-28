/*
 * XREFs of ?_UpdateThumbnailRect@CDragVisual@@AEAA_NAEBUCRect@Geometry@@@Z @ 0x18049494C
 * Callers:
 *     ?SetDragStartRect@CDragVisual@@UEAAXUtagRECT@@@Z @ 0x180492890 (-SetDragStartRect@CDragVisual@@UEAAXUtagRECT@@@Z.c)
 *     ?_UpdateThumbnailRect@CDragVisual@@AEAA_NW4DragVisualMode@@@Z @ 0x180494988 (-_UpdateThumbnailRect@CDragVisual@@AEAA_NW4DragVisualMode@@@Z.c)
 * Callees:
 *     ??8Geometry@@YA_NAEBUCRect@0@0@Z @ 0x180052EF8 (--8Geometry@@YA_NAEBUCRect@0@0@Z.c)
 *     ?_CheckDragStartBounds@CDragVisual@@AEAAXXZ @ 0x180493264 (-_CheckDragStartBounds@CDragVisual@@AEAAXXZ.c)
 */

bool __fastcall CDragVisual::_UpdateThumbnailRect(CDragVisual *this, const Geometry::CRect *rc)
{
  bool v2; // al
  _OWORD *v3; // rdx
  _OWORD *v4; // r8
  CDragVisual *v5; // r9
  bool v6; // bl

  v2 = Geometry::operator==(rc, &this->_rcThumbnail);
  v6 = !v2;
  if ( !v2 )
  {
    *v3 = *v4;
    CDragVisual::_CheckDragStartBounds(v5);
  }
  return v6;
}
