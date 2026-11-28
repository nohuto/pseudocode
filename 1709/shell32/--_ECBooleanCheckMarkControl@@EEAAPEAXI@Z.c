/*
 * XREFs of ??_ECBooleanCheckMarkControl@@EEAAPEAXI@Z @ 0x18028F0F0
 * Callers:
 *     ?Release@CBooleanCheckMarkControl@@UEAAKXZ @ 0x18028FC50 (-Release@CBooleanCheckMarkControl@@UEAAKXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18008D6D8 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CBooleanCheckMarkControl@@EEAA@XZ @ 0x18028EE10 (--1CBooleanCheckMarkControl@@EEAA@XZ.c)
 */

CBooleanCheckMarkControl *__fastcall CBooleanCheckMarkControl::`vector deleting destructor'(
        CBooleanCheckMarkControl *this,
        char a2)
{
  CBooleanCheckMarkControl::~CBooleanCheckMarkControl(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
