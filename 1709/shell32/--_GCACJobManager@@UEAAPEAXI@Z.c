/*
 * XREFs of ??_GCACJobManager@@UEAAPEAXI@Z @ 0x1800F5020
 * Callers:
 *     ?Release@CACJobManager@@UEAAKXZ @ 0x1800F5220 (-Release@CACJobManager@@UEAAKXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18008D6D8 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CACJobManager@@UEAA@XZ @ 0x1800F5248 (--1CACJobManager@@UEAA@XZ.c)
 */

CACJobManager *__fastcall CACJobManager::`scalar deleting destructor'(CACJobManager *this, char a2)
{
  CACJobManager::~CACJobManager(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
