/*
 * XREFs of ?Free@ProcessPackageGraphEntry@ARI@@QEAAXXZ @ 0x1800517CC
 * Callers:
 *     ?Attach@ProcessPackageGraphEntry@ARI@@QEAAJPEBXPEBGH@Z @ 0x18005133C (-Attach@ProcessPackageGraphEntry@ARI@@QEAAJPEBXPEBGH@Z.c)
 *     ??1ProcessPackageGraphEntry@ARI@@QEAA@XZ @ 0x1800517F0 (--1ProcessPackageGraphEntry@ARI@@QEAA@XZ.c)
 *     RefreshPackageInfo @ 0x1800D0810 (RefreshPackageInfo.c)
 * Callees:
 *     ??$AutoPtrRtlHeapDeallocate@Utag_STATE_ENUM_ITEM@@@@YAXPEAUtag_STATE_ENUM_ITEM@@@Z @ 0x180052B78 (--$AutoPtrRtlHeapDeallocate@Utag_STATE_ENUM_ITEM@@@@YAXPEAUtag_STATE_ENUM_ITEM@@@Z.c)
 */

void __fastcall ARI::ProcessPackageGraphEntry::Free(PVOID *this)
{
  if ( *(_BYTE *)this )
    AutoPtrRtlHeapDeallocate<tag_STATE_ENUM_ITEM>(this[1]);
  this[1] = 0LL;
}
