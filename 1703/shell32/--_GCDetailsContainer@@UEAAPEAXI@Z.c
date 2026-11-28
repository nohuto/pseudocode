/*
 * XREFs of ??_GCDetailsContainer@@UEAAPEAXI@Z @ 0x18000C420
 * Callers:
 *     <none>
 * Callees:
 *     ??1CDetailsContainer@@UEAA@XZ @ 0x18000C25C (--1CDetailsContainer@@UEAA@XZ.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18007DE70 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

CDetailsContainer *__fastcall CDetailsContainer::`scalar deleting destructor'(CDetailsContainer *this, char a2)
{
  CDetailsContainer::~CDetailsContainer(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
