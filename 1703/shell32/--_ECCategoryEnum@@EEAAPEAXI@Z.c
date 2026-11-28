/*
 * XREFs of ??_ECCategoryEnum@@EEAAPEAXI@Z @ 0x18024C8D4
 * Callers:
 *     ??_ECCategoryEnum@@GCA@EAAPEAXI@Z @ 0x180115030 (--_ECCategoryEnum@@GCA@EAAPEAXI@Z.c)
 *     ?Release@CCategoryEnum@@UEAAKXZ @ 0x18024D2C0 (-Release@CCategoryEnum@@UEAAKXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18007DE70 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CCategoryEnum@@EEAA@XZ @ 0x18024C768 (--1CCategoryEnum@@EEAA@XZ.c)
 */

CCategoryEnum *__fastcall CCategoryEnum::`vector deleting destructor'(CCategoryEnum *this, char a2)
{
  CCategoryEnum::~CCategoryEnum(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
