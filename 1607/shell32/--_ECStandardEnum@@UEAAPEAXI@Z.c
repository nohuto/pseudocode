/*
 * XREFs of ??_ECStandardEnum@@UEAAPEAXI@Z @ 0x1804FAE10
 * Callers:
 *     ?Release@CStandardEnum@@UEAAKXZ @ 0x1804FB150 (-Release@CStandardEnum@@UEAAKXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180053B00 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CStandardEnum@@UEAA@XZ @ 0x1804FAD8C (--1CStandardEnum@@UEAA@XZ.c)
 */

CStandardEnum *__fastcall CStandardEnum::`vector deleting destructor'(CStandardEnum *this, char a2)
{
  CStandardEnum::~CStandardEnum(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
