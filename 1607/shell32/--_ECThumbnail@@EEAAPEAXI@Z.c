/*
 * XREFs of ??_ECThumbnail@@EEAAPEAXI@Z @ 0x1803338C0
 * Callers:
 *     ?Release@CThumbnail@@UEAAKXZ @ 0x180333FE0 (-Release@CThumbnail@@UEAAKXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180053B00 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CThumbnail@@EEAA@XZ @ 0x1803337A0 (--1CThumbnail@@EEAA@XZ.c)
 */

CThumbnail *__fastcall CThumbnail::`vector deleting destructor'(CThumbnail *this, char a2)
{
  CThumbnail::~CThumbnail(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
