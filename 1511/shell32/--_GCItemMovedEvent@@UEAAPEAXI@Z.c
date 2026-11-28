/*
 * XREFs of ??_GCItemMovedEvent@@UEAAPEAXI@Z @ 0x18044D470
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x1800A8E24 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CItemMovedEvent@@UEAA@XZ @ 0x18044D280 (--1CItemMovedEvent@@UEAA@XZ.c)
 */

CItemMovedEvent *__fastcall CItemMovedEvent::`scalar deleting destructor'(CItemMovedEvent *this, char a2)
{
  CItemMovedEvent::~CItemMovedEvent(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
