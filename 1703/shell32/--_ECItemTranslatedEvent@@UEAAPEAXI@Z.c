/*
 * XREFs of ??_ECItemTranslatedEvent@@UEAAPEAXI@Z @ 0x1803B98D0
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18007DE70 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CItemTranslatedEvent@@UEAA@XZ @ 0x1803B97A0 (--1CItemTranslatedEvent@@UEAA@XZ.c)
 */

CItemTranslatedEvent *__fastcall CItemTranslatedEvent::`vector deleting destructor'(
        CItemTranslatedEvent *this,
        char a2)
{
  CItemTranslatedEvent::~CItemTranslatedEvent(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
