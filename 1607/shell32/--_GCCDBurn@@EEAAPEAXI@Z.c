/*
 * XREFs of ??_GCCDBurn@@EEAAPEAXI@Z @ 0x18007D9E0
 * Callers:
 *     ?Release@CCDBurn@@UEAAKXZ @ 0x18007D9A0 (-Release@CCDBurn@@UEAAKXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180053B00 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CCDBurn@@EEAA@XZ @ 0x18007D750 (--1CCDBurn@@EEAA@XZ.c)
 */

CCDBurn *__fastcall CCDBurn::`scalar deleting destructor'(CCDBurn *this, char a2)
{
  CCDBurn::~CCDBurn(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
