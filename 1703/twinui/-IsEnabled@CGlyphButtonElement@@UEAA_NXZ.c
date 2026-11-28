/*
 * XREFs of ?IsEnabled@CGlyphButtonElement@@UEAA_NXZ @ 0x1800CF420
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __fastcall CGlyphButtonElement::IsEnabled(CGlyphButtonElement *this)
{
  return BYTE4(this->_spAnimationCoordinator.ptr_);
}
