/*
 * XREFs of ??1ProcessPackageGraphEntry@ARI@@QEAA@XZ @ 0x18001F970
 * Callers:
 *     ClosePackageInfo @ 0x180020890 (ClosePackageInfo.c)
 *     ?PackageIdFullFromFullNameInternal@ReservedForLocalUse@@YAJPEBGPEAIPEAE@Z @ 0x1800CBC4C (-PackageIdFullFromFullNameInternal@ReservedForLocalUse@@YAJPEBGPEAIPEAE@Z.c)
 * Callees:
 *     ?Free@ProcessPackageGraphEntry@ARI@@QEAAXXZ @ 0x18001F94C (-Free@ProcessPackageGraphEntry@ARI@@QEAAXXZ.c)
 *     ??$AutoPtrRtlHeapDeallocate@Utag_STATE_ENUM_ITEM@@@@YAXPEAUtag_STATE_ENUM_ITEM@@@Z @ 0x180020864 (--$AutoPtrRtlHeapDeallocate@Utag_STATE_ENUM_ITEM@@@@YAXPEAUtag_STATE_ENUM_ITEM@@@Z.c)
 */

void __fastcall ARI::ProcessPackageGraphEntry::~ProcessPackageGraphEntry(PVOID *this)
{
  ARI::ProcessPackageGraphEntry::Free(this);
  AutoPtrRtlHeapDeallocate<tag_STATE_ENUM_ITEM>(this[11]);
  AutoPtrRtlHeapDeallocate<tag_STATE_ENUM_ITEM>(this[9]);
}
