/*
 * XREFs of ?GetScrollIncrement@CVirtualDesktopContainerElement@@UEAAHXZ @ 0x180310310
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CVirtualDesktopContainerElement::GetScrollIncrement(CVirtualDesktopContainerElement *this)
{
  return (unsigned int)(this->_pointerTracking.downEvent._ptPixel.y
                      + MulDiv(
                          this->_pointerTracking.downEvent._ptPixel.x,
                          LODWORD(this->_rgChildElements._parrayT) - LODWORD(this->_rgChildElements._celem),
                          HIDWORD(this->_rgChildElements._parrayT) - HIDWORD(this->_rgChildElements._celem)));
}
