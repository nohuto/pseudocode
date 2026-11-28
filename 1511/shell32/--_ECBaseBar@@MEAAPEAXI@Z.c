/*
 * XREFs of ??_ECBaseBar@@MEAAPEAXI@Z @ 0x18054BC20
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x1800A8E24 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CBaseBar@@MEAA@XZ @ 0x18054BBB0 (--1CBaseBar@@MEAA@XZ.c)
 */

CBaseBar *__fastcall CBaseBar::`vector deleting destructor'(CBaseBar *this, char a2)
{
  CBaseBar::~CBaseBar(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
