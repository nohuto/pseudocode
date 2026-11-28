/*
 * XREFs of ??_GCItemCommandBase@@MEAAPEAXI@Z @ 0x18040DC10
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18007DE70 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CItemCommandBase@@MEAA@XZ @ 0x18040D6B0 (--1CItemCommandBase@@MEAA@XZ.c)
 */

CItemCommandBase *__fastcall CItemCommandBase::`scalar deleting destructor'(CItemCommandBase *this, volatile int *a2)
{
  char v2; // bl

  v2 = (char)a2;
  CItemCommandBase::~CItemCommandBase(this, a2);
  if ( (v2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
