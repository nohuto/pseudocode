/*
 * XREFs of ??_ECStaticPropertyControl@@EEAAPEAXI@Z @ 0x1802B6640
 * Callers:
 *     ??_ECStaticPropertyControl@@GBA@EAAPEAXI@Z @ 0x1801162E0 (--_ECStaticPropertyControl@@GBA@EAAPEAXI@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18007DE70 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CStaticPropertyControl@@EEAA@XZ @ 0x1802B6598 (--1CStaticPropertyControl@@EEAA@XZ.c)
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
