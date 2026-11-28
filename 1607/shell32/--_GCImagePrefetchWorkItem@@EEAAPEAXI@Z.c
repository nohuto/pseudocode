/*
 * XREFs of ??_GCImagePrefetchWorkItem@@EEAAPEAXI@Z @ 0x180003660
 * Callers:
 *     <none>
 * Callees:
 *     ??1CImagePrefetchWorkItem@@EEAA@XZ @ 0x180003F48 (--1CImagePrefetchWorkItem@@EEAA@XZ.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180053B00 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

CImagePrefetchWorkItem *__fastcall CImagePrefetchWorkItem::`scalar deleting destructor'(
        CImagePrefetchWorkItem *this,
        char a2)
{
  CImagePrefetchWorkItem::~CImagePrefetchWorkItem(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
