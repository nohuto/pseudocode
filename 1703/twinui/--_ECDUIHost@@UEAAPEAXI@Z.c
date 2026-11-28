/*
 * XREFs of ??_ECDUIHost@@UEAAPEAXI@Z @ 0x18049B700
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

CDUIHost *__fastcall CDUIHost::`vector deleting destructor'(CDUIHost *this, char a2)
{
  *(_QWORD *)this->_bytes_0 = CDUIHost::`vftable';
  DirectUI::TouchHWNDElement::~TouchHWNDElement((DirectUI::TouchHWNDElement *)this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
