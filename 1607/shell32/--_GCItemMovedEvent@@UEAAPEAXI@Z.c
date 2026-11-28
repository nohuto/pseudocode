/*
 * XREFs of ??_GCItemMovedEvent@@UEAAPEAXI@Z @ 0x18044BD90
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180053B00 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CItemMovedEvent@@UEAA@XZ @ 0x18044BBBC (--1CItemMovedEvent@@UEAA@XZ.c)
 */

CItemMovedEvent *__fastcall CItemMovedEvent::`scalar deleting destructor'(CItemMovedEvent *this, char a2)
{
  CItemMovedEvent::~CItemMovedEvent(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
