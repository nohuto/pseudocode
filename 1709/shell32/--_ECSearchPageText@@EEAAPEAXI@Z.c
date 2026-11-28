/*
 * XREFs of ??_ECSearchPageText@@EEAAPEAXI@Z @ 0x1803A7260
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18008D6D8 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CSearchPageText@@EEAA@XZ @ 0x1803A71B0 (--1CSearchPageText@@EEAA@XZ.c)
 */

CSearchPageText *__fastcall CSearchPageText::`vector deleting destructor'(CSearchPageText *this, char a2)
{
  CSearchPageText::~CSearchPageText(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
