/*
 * XREFs of ??_GCOperationStatusTile@@EEAAPEAXI@Z @ 0x180166290
 * Callers:
 *     ?Release@COperationStatusTile@@UEAAKXZ @ 0x1801662D0 (-Release@COperationStatusTile@@UEAAKXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180053B00 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1COperationStatusTile@@EEAA@XZ @ 0x180165EE0 (--1COperationStatusTile@@EEAA@XZ.c)
 */

COperationStatusTile *__fastcall COperationStatusTile::`scalar deleting destructor'(
        COperationStatusTile *this,
        unsigned int a2)
{
  char v2; // bl

  v2 = a2;
  COperationStatusTile::~COperationStatusTile(this, a2);
  if ( (v2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
