/*
 * XREFs of ??_ECPreviewTitleAreaWorkItem@@MEAAPEAXI@Z @ 0x180396390
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18007DE70 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CPreviewTitleAreaWorkItem@@MEAA@XZ @ 0x1803962D0 (--1CPreviewTitleAreaWorkItem@@MEAA@XZ.c)
 */

CPreviewTitleAreaWorkItem *__fastcall CPreviewTitleAreaWorkItem::`vector deleting destructor'(
        CPreviewTitleAreaWorkItem *this,
        char a2)
{
  CPreviewTitleAreaWorkItem::~CPreviewTitleAreaWorkItem(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
