/*
 * XREFs of ??_GCACJobManager@@UEAAPEAXI@Z @ 0x180139EE0
 * Callers:
 *     ?Release@CACJobManager@@UEAAKXZ @ 0x18013A160 (-Release@CACJobManager@@UEAAKXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x1800A8E24 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CACJobManager@@UEAA@XZ @ 0x180139F18 (--1CACJobManager@@UEAA@XZ.c)
 */

CACJobManager *__fastcall CACJobManager::`scalar deleting destructor'(CACJobManager *this, char a2)
{
  CACJobManager::~CACJobManager(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
