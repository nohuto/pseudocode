/*
 * XREFs of ??_ECPreviewMetadataInner@@MEAAPEAXI@Z @ 0x1800086C0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CPreviewMetadataInner@@MEAA@XZ @ 0x1800256CC (--1CPreviewMetadataInner@@MEAA@XZ.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18008D6D8 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

CPreviewMetadataInner *__fastcall CPreviewMetadataInner::`vector deleting destructor'(
        CPreviewMetadataInner *this,
        char a2)
{
  CPreviewMetadataInner::~CPreviewMetadataInner(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
