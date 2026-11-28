/*
 * XREFs of ?GetVirtualDesktopThumbnailSize@CVirtualDesktopContainerElement@@UEAA?AUCSize@Geometry@@XZ @ 0x18033C9E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

Geometry::CSize *__fastcall CVirtualDesktopContainerElement::GetVirtualDesktopThumbnailSize(
        CVirtualDesktopContainerElement *this,
        Geometry::CSize *result)
{
  unsigned int inputType; // eax
  int v4; // r8d

  inputType = this->_pointerTracking.downEvent._inputType;
  result->cx = 0;
  v4 = HIDWORD(this->_spEventSink.ptr_) - HIDWORD(this->_rgChildElements._celemCapacity);
  result->cy = inputType;
  result->cx = MulDiv(inputType, LODWORD(this->_spEventSink.ptr_) - LODWORD(this->_rgChildElements._celemCapacity), v4);
  return result;
}
