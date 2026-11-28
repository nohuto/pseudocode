/*
 * XREFs of ??_ECMetadataExtractorWorkItem@@MEAAPEAXI@Z @ 0x18001C1E0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CMetadataExtractorWorkItem@@MEAA@XZ @ 0x18001CAAC (--1CMetadataExtractorWorkItem@@MEAA@XZ.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180053B00 (--3CZeroInitNew@@SAXPEAX@Z.c)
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
