/*
 * XREFs of ??_GCAnyAlias@@UEAAPEAXI@Z @ 0x1802E9AD0
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180053B00 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CAnyAlias@@UEAA@XZ @ 0x1800E3168 (--1CAnyAlias@@UEAA@XZ.c)
 */

LPVOID *__fastcall CAnyAlias::`scalar deleting destructor'(LPVOID *this, char a2)
{
  CAnyAlias::~CAnyAlias(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
