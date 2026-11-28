/*
 * XREFs of ClosePackageInfo @ 0x180020890
 * Callers:
 *     <none>
 * Callees:
 *     ??1ProcessPackageGraphEntry@ARI@@QEAA@XZ @ 0x18001F970 (--1ProcessPackageGraphEntry@ARI@@QEAA@XZ.c)
 *     ??$AutoPtrRtlHeapDeallocate@Utag_STATE_ENUM_ITEM@@@@YAXPEAUtag_STATE_ENUM_ITEM@@@Z @ 0x180020864 (--$AutoPtrRtlHeapDeallocate@Utag_STATE_ENUM_ITEM@@@@YAXPEAUtag_STATE_ENUM_ITEM@@@Z.c)
 */

LONG __stdcall ClosePackageInfo(PACKAGE_INFO_REFERENCE packageInfoReference)
{
  if ( !packageInfoReference )
    return 87;
  ARI::ProcessPackageGraphEntry::~ProcessPackageGraphEntry(&packageInfoReference->reserved);
  AutoPtrRtlHeapDeallocate<tag_STATE_ENUM_ITEM>(packageInfoReference);
  return 0;
}
