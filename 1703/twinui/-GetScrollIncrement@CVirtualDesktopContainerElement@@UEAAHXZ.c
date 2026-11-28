/*
 * XREFs of ?GetScrollIncrement@CVirtualDesktopContainerElement@@UEAAHXZ @ 0x18033C8E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CVirtualDesktopContainerElement::GetScrollIncrement(CVirtualDesktopContainerElement *this)
{
  return (unsigned int)(this->_pointerTracking.downEvent._ptHimetric.y
                      + MulDiv(
                          this->_pointerTracking.downEvent._ptHimetric.x,
                          LODWORD(this->_rgChildElements._celemCapacity) - LODWORD(this->_rgChildElements._parrayT),
                          HIDWORD(this->_rgChildElements._celemCapacity) - HIDWORD(this->_rgChildElements._parrayT)));
}
