/*
 * XREFs of ??_ECWordWheel@@MEAAPEAXI@Z @ 0x180476030
 * Callers:
 *     <none>
 * Callees:
 *     ??1CWordWheel@@MEAA@XZ @ 0x180088D28 (--1CWordWheel@@MEAA@XZ.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18008D6D8 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

CWordWheel *__fastcall CWordWheel::`vector deleting destructor'(CWordWheel *this, char a2)
{
  CWordWheel::~CWordWheel(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
