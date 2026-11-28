/*
 * XREFs of ??_ECMetadataExtractorWorkItem@@MEAAPEAXI@Z @ 0x180395160
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18008D6D8 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CMetadataExtractorWorkItem@@MEAA@XZ @ 0x1803950A4 (--1CMetadataExtractorWorkItem@@MEAA@XZ.c)
 */

CMetadataExtractorWorkItem *__fastcall CMetadataExtractorWorkItem::`vector deleting destructor'(
        CMetadataExtractorWorkItem *this,
        char a2)
{
  CMetadataExtractorWorkItem::~CMetadataExtractorWorkItem(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
