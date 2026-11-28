/*
 * XREFs of ??_GCPreviewTitleAreaInner@@MEAAPEAXI@Z @ 0x18001DCD0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CPreviewTitleAreaInner@@MEAA@XZ @ 0x18001DC00 (--1CPreviewTitleAreaInner@@MEAA@XZ.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x1800A8E24 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

CPreviewTitleAreaInner *__fastcall CPreviewTitleAreaInner::`scalar deleting destructor'(
        CPreviewTitleAreaInner *this,
        char a2)
{
  CPreviewTitleAreaInner::~CPreviewTitleAreaInner(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
