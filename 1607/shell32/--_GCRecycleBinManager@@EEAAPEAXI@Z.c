/*
 * XREFs of ??_GCRecycleBinManager@@EEAAPEAXI@Z @ 0x18025B260
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180053B00 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CRecycleBinManager@@EEAA@XZ @ 0x1800AF2A4 (--1CRecycleBinManager@@EEAA@XZ.c)
 */

CRecycleBinManager *__fastcall CRecycleBinManager::`scalar deleting destructor'(CRecycleBinManager *this, char a2)
{
  CRecycleBinManager::~CRecycleBinManager(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
