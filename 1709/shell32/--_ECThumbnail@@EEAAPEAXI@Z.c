/*
 * XREFs of ??_ECThumbnail@@EEAAPEAXI@Z @ 0x18028B610
 * Callers:
 *     ?Release@CThumbnail@@UEAAKXZ @ 0x18028CC30 (-Release@CThumbnail@@UEAAKXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18008D6D8 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CThumbnail@@EEAA@XZ @ 0x18028B4C4 (--1CThumbnail@@EEAA@XZ.c)
 */

CThumbnail *__fastcall CThumbnail::`vector deleting destructor'(CThumbnail *this, char a2)
{
  CThumbnail::~CThumbnail(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
