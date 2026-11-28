/*
 * XREFs of ??_GCObservableItemCollection@@EEAAPEAXI@Z @ 0x1803F2E30
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180053B00 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CObservableItemCollection@@EEAA@XZ @ 0x1803F2794 (--1CObservableItemCollection@@EEAA@XZ.c)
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
