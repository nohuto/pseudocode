/*
 * XREFs of ??_GCOperationStatusTile@@EEAAPEAXI@Z @ 0x18029FA20
 * Callers:
 *     ?Release@COperationStatusTile@@UEAAKXZ @ 0x1802A5BE0 (-Release@COperationStatusTile@@UEAAKXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18008D6D8 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1COperationStatusTile@@EEAA@XZ @ 0x18029F700 (--1COperationStatusTile@@EEAA@XZ.c)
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
