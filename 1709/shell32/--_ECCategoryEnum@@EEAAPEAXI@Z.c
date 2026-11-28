/*
 * XREFs of ??_ECCategoryEnum@@EEAAPEAXI@Z @ 0x18024A2A4
 * Callers:
 *     ??_ECCategoryEnum@@GCA@EAAPEAXI@Z @ 0x180115750 (--_ECCategoryEnum@@GCA@EAAPEAXI@Z.c)
 *     ?Release@CCategoryEnum@@UEAAKXZ @ 0x18024AC90 (-Release@CCategoryEnum@@UEAAKXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18008D6D8 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CCategoryEnum@@EEAA@XZ @ 0x18024A138 (--1CCategoryEnum@@EEAA@XZ.c)
 */

CCategoryEnum *__fastcall CCategoryEnum::`vector deleting destructor'(CCategoryEnum *this, char a2)
{
  CCategoryEnum::~CCategoryEnum(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
