/*
 * XREFs of ??_GCThumbnailLookupTable@@QEAAPEAXI@Z @ 0x18029C7D0
 * Callers:
 *     ?CThumbnailLookupTable_CreateInstance@@YAJIIHHW4TLT_CONFIGFLAGS@@PEAPEAU_IMAGELIST@@PEAPEAVCThumbnailLookupTable@@@Z @ 0x18029C9B0 (-CThumbnailLookupTable_CreateInstance@@YAJIIHHW4TLT_CONFIGFLAGS@@PEAPEAU_IMAGELIST@@PEAPEAVCThum.c)
 *     ?Release@CThumbnailLookupTable@@UEAAKXZ @ 0x18029E3D0 (-Release@CThumbnailLookupTable@@UEAAKXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x1800A8E24 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CThumbnailLookupTable@@QEAA@XZ @ 0x18029C668 (--1CThumbnailLookupTable@@QEAA@XZ.c)
 */

CThumbnailLookupTable *__fastcall CThumbnailLookupTable::`scalar deleting destructor'(
        CThumbnailLookupTable *this,
        __int64 a2,
        unsigned int a3)
{
  CThumbnailLookupTable::~CThumbnailLookupTable(this, a2, a3);
  CZeroInitNew::operator delete(this);
  return this;
}
