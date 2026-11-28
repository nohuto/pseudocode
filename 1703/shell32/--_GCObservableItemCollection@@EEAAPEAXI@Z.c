/*
 * XREFs of ??_GCObservableItemCollection@@EEAAPEAXI@Z @ 0x180363F20
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18007DE70 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CObservableItemCollection@@EEAA@XZ @ 0x1803638A4 (--1CObservableItemCollection@@EEAA@XZ.c)
 */

CObservableItemCollection *__fastcall CObservableItemCollection::`scalar deleting destructor'(
        CObservableItemCollection *this,
        char a2)
{
  CObservableItemCollection::~CObservableItemCollection(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
