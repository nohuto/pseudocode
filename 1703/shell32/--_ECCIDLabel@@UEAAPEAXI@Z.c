/*
 * XREFs of ??_ECCIDLabel@@UEAAPEAXI@Z @ 0x180088140
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18007DE70 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

CCIDLabel *__fastcall CCIDLabel::`vector deleting destructor'(CCIDLabel *this, char a2)
{
  DirectUI::Element::~Element(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
