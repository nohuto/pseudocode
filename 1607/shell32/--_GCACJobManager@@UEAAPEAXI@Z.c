/*
 * XREFs of ??_GCACJobManager@@UEAAPEAXI@Z @ 0x18014A3A0
 * Callers:
 *     ?Release@CACJobManager@@UEAAKXZ @ 0x18014A630 (-Release@CACJobManager@@UEAAKXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180053B00 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CACJobManager@@UEAA@XZ @ 0x18014A3D8 (--1CACJobManager@@UEAA@XZ.c)
 */

CACJobManager *__fastcall CACJobManager::`scalar deleting destructor'(CACJobManager *this, char a2)
{
  CACJobManager::~CACJobManager(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
