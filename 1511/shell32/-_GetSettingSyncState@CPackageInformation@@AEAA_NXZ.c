/*
 * XREFs of ?_GetSettingSyncState@CPackageInformation@@AEAA_NXZ @ 0x1803FECA0
 * Callers:
 *     ?_PackageTilesEnumCallback@CPackageInformation@@AEAAXPEBGPEAUSHOW_SECONDARY_TILES_CONTEXT@1@@Z @ 0x1804003A0 (-_PackageTilesEnumCallback@CPackageInformation@@AEAAXPEBGPEAUSHOW_SECONDARY_TILES_CONTEXT@1@@Z.c)
 *     ?_RoamingTilesEnumCallback@CPackageInformation@@AEAAXPEBG_NPEAUSHOW_SECONDARY_TILES_CONTEXT@1@@Z @ 0x180400A60 (-_RoamingTilesEnumCallback@CPackageInformation@@AEAAXPEBG_NPEAUSHOW_SECONDARY_TILES_CONTEXT@1@@Z.c)
 * Callees:
 *     IsSettingSyncEnabled @ 0x18057C098 (IsSettingSyncEnabled.c)
 */

bool __fastcall CPackageInformation::_GetSettingSyncState(CPackageInformation *this)
{
  if ( !*((_DWORD *)this + 36) )
    *((_DWORD *)this + 36) = 2 - ((unsigned __int8)IsSettingSyncEnabled() != 0);
  return *((_DWORD *)this + 36) == 1;
}
