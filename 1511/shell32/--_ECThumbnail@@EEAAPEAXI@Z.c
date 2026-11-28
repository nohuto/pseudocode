/*
 * XREFs of ??_ECThumbnail@@EEAAPEAXI@Z @ 0x1802DD180
 * Callers:
 *     ?Release@CThumbnail@@UEAAKXZ @ 0x1802DE770 (-Release@CThumbnail@@UEAAKXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x1800A8E24 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CThumbnail@@EEAA@XZ @ 0x1802DCFF8 (--1CThumbnail@@EEAA@XZ.c)
 */

CThumbnail *__fastcall CThumbnail::`vector deleting destructor'(CThumbnail *this, char a2)
{
  CThumbnail::~CThumbnail(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
