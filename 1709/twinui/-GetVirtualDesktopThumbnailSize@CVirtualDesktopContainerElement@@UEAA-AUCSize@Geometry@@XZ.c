/*
 * XREFs of ?GetVirtualDesktopThumbnailSize@CVirtualDesktopContainerElement@@UEAA?AUCSize@Geometry@@XZ @ 0x180310410
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

Geometry::CSize *__fastcall CVirtualDesktopContainerElement::GetVirtualDesktopThumbnailSize(
        CVirtualDesktopContainerElement *this,
        Geometry::CSize *result)
{
  int x; // eax
  int v4; // r8d

  x = this->_pointerTracking.downEvent._ptHimetric.x;
  result->cx = 0;
  v4 = HIDWORD(this->_rgChildElements._celemCapacity) - HIDWORD(this->_rgChildElements._parrayT);
  result->cy = x;
  result->cx = MulDiv(x, LODWORD(this->_rgChildElements._celemCapacity) - LODWORD(this->_rgChildElements._parrayT), v4);
  return result;
}
