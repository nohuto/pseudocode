/*
 * XREFs of ??_GCPreviewThumbnailInner@@MEAAPEAXI@Z @ 0x18001E4F0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CPreviewThumbnailInner@@MEAA@XZ @ 0x18001E410 (--1CPreviewThumbnailInner@@MEAA@XZ.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x1800A8E24 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

CPreviewThumbnailInner *__fastcall CPreviewThumbnailInner::`scalar deleting destructor'(
        CPreviewThumbnailInner *this,
        char a2)
{
  CPreviewThumbnailInner::~CPreviewThumbnailInner(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
