/*
 * XREFs of ??_GCItemLayoutResolver@@UEAAPEAXI@Z @ 0x1805C0F50
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x1800A8E24 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CItemLayoutResolver@@UEAA@XZ @ 0x1805C0BD8 (--1CItemLayoutResolver@@UEAA@XZ.c)
 */

CItemLayoutResolver *__fastcall CItemLayoutResolver::`scalar deleting destructor'(CItemLayoutResolver *this, char a2)
{
  CItemLayoutResolver::~CItemLayoutResolver(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
