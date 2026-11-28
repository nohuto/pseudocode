/*
 * XREFs of ??_GCResultsFolder@@EEAAPEAXI@Z @ 0x1803DF140
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180053B00 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CResultsFolder@@EEAA@XZ @ 0x1803DF00C (--1CResultsFolder@@EEAA@XZ.c)
 */

CResultsFolder *__fastcall CResultsFolder::`scalar deleting destructor'(CResultsFolder *this, char a2)
{
  CResultsFolder::~CResultsFolder(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
