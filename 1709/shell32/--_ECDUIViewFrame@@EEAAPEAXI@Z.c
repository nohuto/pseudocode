/*
 * XREFs of ??_ECDUIViewFrame@@EEAAPEAXI@Z @ 0x18006FE60
 * Callers:
 *     ?Release@CDUIViewFrame@@UEAAKXZ @ 0x18006FDA0 (-Release@CDUIViewFrame@@UEAAKXZ.c)
 * Callees:
 *     ??1CDUIViewFrame@@EEAA@XZ @ 0x18006FCD4 (--1CDUIViewFrame@@EEAA@XZ.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18008D6D8 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

CDUIViewFrame *__fastcall CDUIViewFrame::`vector deleting destructor'(CDUIViewFrame *this, char a2)
{
  CDUIViewFrame::~CDUIViewFrame(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
