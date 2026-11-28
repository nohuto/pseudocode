/*
 * XREFs of ??_ECBriefcase@@EEAAPEAXI@Z @ 0x1803DCCB0
 * Callers:
 *     ??_ECBriefcase@@GCA@EAAPEAXI@Z @ 0x1801B9B50 (--_ECBriefcase@@GCA@EAAPEAXI@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180053B00 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CBriefcase@@EEAA@XZ @ 0x1803DCAA0 (--1CBriefcase@@EEAA@XZ.c)
 */

CBriefcase *__fastcall CBriefcase::`vector deleting destructor'(CBriefcase *this, char a2)
{
  CBriefcase::~CBriefcase(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
