/*
 * XREFs of ??_GCAnyAlias@@UEAAPEAXI@Z @ 0x18023BAA0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CAnyAlias@@UEAA@XZ @ 0x18006404C (--1CAnyAlias@@UEAA@XZ.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18007DE70 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

LPVOID *__fastcall CAnyAlias::`scalar deleting destructor'(LPVOID *this, char a2)
{
  CAnyAlias::~CAnyAlias(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
