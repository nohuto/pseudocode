/*
 * XREFs of ??_ECBriefcase@@EEAAPEAXI@Z @ 0x1802F7B70
 * Callers:
 *     ??_ECBriefcase@@GCA@EAAPEAXI@Z @ 0x180179440 (--_ECBriefcase@@GCA@EAAPEAXI@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x1800A8E24 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CBriefcase@@EEAA@XZ @ 0x1802F7960 (--1CBriefcase@@EEAA@XZ.c)
 */

CBriefcase *__fastcall CBriefcase::`vector deleting destructor'(CBriefcase *this, char a2)
{
  CBriefcase::~CBriefcase(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
