/*
 * XREFs of ??_GCThumbnailLookupTable@@QEAAPEAXI@Z @ 0x180252510
 * Callers:
 *     ?CThumbnailLookupTable_CreateInstance@@YAJIIHHW4TLT_CONFIGFLAGS@@PEAPEAU_IMAGELIST@@PEAPEAVCThumbnailLookupTable@@@Z @ 0x180252780 (-CThumbnailLookupTable_CreateInstance@@YAJIIHHW4TLT_CONFIGFLAGS@@PEAPEAU_IMAGELIST@@PEAPEAVCThum.c)
 *     ?Release@CThumbnailLookupTable@@UEAAKXZ @ 0x180253CA0 (-Release@CThumbnailLookupTable@@UEAAKXZ.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18002FFD8 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18007DE70 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ??$SafeRelease@VCTLTStore@@@@YAXPEAPEAVCTLTStore@@@Z @ 0x18025247C (--$SafeRelease@VCTLTStore@@@@YAXPEAPEAVCTLTStore@@@Z.c)
 *     ?ClearAllNewSystemIconExtractions@CThumbnailLookupTable@@QEAAXXZ @ 0x18025291C (-ClearAllNewSystemIconExtractions@CThumbnailLookupTable@@QEAAXXZ.c)
 *     ?_ClearThumbnailExtraction@CThumbnailLookupTable@@AEAAXHI@Z @ 0x180254430 (-_ClearThumbnailExtraction@CThumbnailLookupTable@@AEAAXHI@Z.c)
 */

CThumbnailLookupTable *__fastcall CThumbnailLookupTable::`scalar deleting destructor'(
        CThumbnailLookupTable *this,
        __int64 a2,
        unsigned int a3)
{
  bool v3; // sf
  __int64 v5; // rcx

  v3 = *((int *)this + 3) < 0;
  *(_QWORD *)this = &CThumbnailLookupTable::`vftable';
  if ( !v3 )
  {
    CThumbnailLookupTable::_ClearThumbnailExtraction(this, -1, a3);
    CThumbnailLookupTable::ClearAllNewSystemIconExtractions(this);
  }
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 6);
  v5 = *((_QWORD *)this + 5);
  *((_QWORD *)this + 5) = 0LL;
  if ( v5 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  SafeRelease<CTLTStore>((CTLTStore **)this + 2);
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 9);
  CZeroInitNew::operator delete(this);
  return this;
}
