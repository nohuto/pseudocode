/*
 * XREFs of ??_GCItemCommandBase@@MEAAPEAXI@Z @ 0x180493440
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x1800A8E24 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CItemCommandBase@@MEAA@XZ @ 0x180492CD4 (--1CItemCommandBase@@MEAA@XZ.c)
 */

CItemCommandBase *__fastcall CItemCommandBase::`scalar deleting destructor'(CItemCommandBase *this, char a2)
{
  CItemCommandBase::~CItemCommandBase(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
