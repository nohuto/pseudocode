/*
 * XREFs of ?_s_PackageTilesEnumCallback@CPackageInformation@@CAJPEAXPEBGK@Z @ 0x180401BF0
 * Callers:
 *     <none>
 * Callees:
 *     ?_PackageTilesEnumCallback@CPackageInformation@@AEAAXPEBGPEAUSHOW_SECONDARY_TILES_CONTEXT@1@@Z @ 0x1804003A0 (-_PackageTilesEnumCallback@CPackageInformation@@AEAAXPEBGPEAUSHOW_SECONDARY_TILES_CONTEXT@1@@Z.c)
 */

__int64 __fastcall CPackageInformation::_s_PackageTilesEnumCallback(
        CPackageInformation **a1,
        const unsigned __int16 *a2)
{
  CPackageInformation::_PackageTilesEnumCallback(
    *a1,
    a2,
    (struct CPackageInformation::SHOW_SECONDARY_TILES_CONTEXT *)a1);
  return 0LL;
}
