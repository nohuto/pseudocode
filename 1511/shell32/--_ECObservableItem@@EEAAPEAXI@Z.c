/*
 * XREFs of ??_ECObservableItem@@EEAAPEAXI@Z @ 0x1803CD8C0
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x1800A8E24 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CObservableItem@@EEAA@XZ @ 0x1803CD05C (--1CObservableItem@@EEAA@XZ.c)
 */

CObservableItem *__fastcall CObservableItem::`vector deleting destructor'(CObservableItem *this, char a2)
{
  CObservableItem::~CObservableItem(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
