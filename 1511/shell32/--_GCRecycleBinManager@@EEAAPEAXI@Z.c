/*
 * XREFs of ??_GCRecycleBinManager@@EEAAPEAXI@Z @ 0x1800B06E0
 * Callers:
 *     ?Release@CRecycleBinManager@@UEAAKXZ @ 0x1800B0610 (-Release@CRecycleBinManager@@UEAAKXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x1800A8E24 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CRecycleBinManager@@EEAA@XZ @ 0x1800B0644 (--1CRecycleBinManager@@EEAA@XZ.c)
 */

CRecycleBinManager *__fastcall CRecycleBinManager::`scalar deleting destructor'(CRecycleBinManager *this, char a2)
{
  CRecycleBinManager::~CRecycleBinManager(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
