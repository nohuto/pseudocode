/*
 * XREFs of ??_ECStaticPropertyControl@@EEAAPEAXI@Z @ 0x18000DFF0
 * Callers:
 *     ?Release@CPropertyControlBase@@UEAAKXZ @ 0x18011F320 (-Release@CPropertyControlBase@@UEAAKXZ.c)
 *     ??_ECStaticPropertyControl@@GBA@EAAPEAXI@Z @ 0x1801B6D30 (--_ECStaticPropertyControl@@GBA@EAAPEAXI@Z.c)
 * Callees:
 *     ??1CStaticPropertyControl@@EEAA@XZ @ 0x18000E028 (--1CStaticPropertyControl@@EEAA@XZ.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180053B00 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

CStaticPropertyControl *__fastcall CStaticPropertyControl::`vector deleting destructor'(
        CStaticPropertyControl *this,
        char a2)
{
  CStaticPropertyControl::~CStaticPropertyControl(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
