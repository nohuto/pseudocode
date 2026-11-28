/*
 * XREFs of ??_ECMenuDeskBar@@MEAAPEAXI@Z @ 0x18050F6E0
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180053B00 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CMenuDeskBar@@MEAA@XZ @ 0x18050F634 (--1CMenuDeskBar@@MEAA@XZ.c)
 */

CMenuDeskBar *__fastcall CMenuDeskBar::`vector deleting destructor'(CMenuDeskBar *this, char a2)
{
  CMenuDeskBar::~CMenuDeskBar(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
