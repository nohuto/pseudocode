/*
 * XREFs of ??_ECSearchPageText@@EEAAPEAXI@Z @ 0x180432450
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180053B00 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CSearchPageText@@EEAA@XZ @ 0x1804323C0 (--1CSearchPageText@@EEAA@XZ.c)
 */

CSearchPageText *__fastcall CSearchPageText::`vector deleting destructor'(CSearchPageText *this, char a2)
{
  CSearchPageText::~CSearchPageText(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
