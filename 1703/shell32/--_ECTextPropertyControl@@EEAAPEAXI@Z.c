/*
 * XREFs of ??_ECTextPropertyControl@@EEAAPEAXI@Z @ 0x180292B90
 * Callers:
 *     ??_ECTextPropertyControl@@GBA@EAAPEAXI@Z @ 0x180115C40 (--_ECTextPropertyControl@@GBA@EAAPEAXI@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18007DE70 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CTextPropertyControl@@EEAA@XZ @ 0x1802929C4 (--1CTextPropertyControl@@EEAA@XZ.c)
 */

CTextPropertyControl *__fastcall CTextPropertyControl::`vector deleting destructor'(
        CTextPropertyControl *this,
        char a2)
{
  CTextPropertyControl::~CTextPropertyControl(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
