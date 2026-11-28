/*
 * XREFs of ??_ECBandWorkArea@@MEAAPEAXI@Z @ 0x1802F81F0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CBandWorkArea@@MEAA@XZ @ 0x1802F80A0 (--1CBandWorkArea@@MEAA@XZ.c)
 */

CBandWorkArea *__fastcall CBandWorkArea::`vector deleting destructor'(CBandWorkArea *this, char a2)
{
  CBandWorkArea::~CBandWorkArea(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
