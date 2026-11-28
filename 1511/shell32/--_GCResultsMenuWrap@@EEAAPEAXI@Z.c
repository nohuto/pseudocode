/*
 * XREFs of ??_GCResultsMenuWrap@@EEAAPEAXI@Z @ 0x180382D70
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x1800A8E24 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CResultsMenuWrap@@EEAA@XZ @ 0x180382C14 (--1CResultsMenuWrap@@EEAA@XZ.c)
 */

CResultsMenuWrap *__fastcall CResultsMenuWrap::`scalar deleting destructor'(CResultsMenuWrap *this, char a2)
{
  CResultsMenuWrap::~CResultsMenuWrap(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
