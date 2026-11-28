/*
 * XREFs of ?Next@CShortcutInfoEnumerator@@UEAAJPEAPEAUIShortcutInfo@@@Z @ 0x1801859F0
 * Callers:
 *     ?CreateTilesForNewApps@TileDataLayerAppResolverReconciler@@AEAAJPEAUIAppResolverDataLayer@@PEAUIAppResolverDataLayerManager@@AEAVCSimpleCaseInsensitiveOrdinalStringArray@@@Z @ 0x1801A02C8 (-CreateTilesForNewApps@TileDataLayerAppResolverReconciler@@AEAAJPEAUIAppResolverDataLayer@@PEAUI.c)
 * Callees:
 *     ??$MakeAndInitialize@VCShortcutInfo@@UIShortcutInfo@@PEBXAEAPEBVCCacheShortcut@@@Details@WRL@Microsoft@@YAJPEAPEAUIShortcutInfo@@$$QEAPEBXAEAPEBVCCacheShortcut@@@Z @ 0x180185B28 (--$MakeAndInitialize@VCShortcutInfo@@UIShortcutInfo@@PEBXAEAPEBVCCacheShortcut@@@Details@WRL@Mic.c)
 *     ?GetLauncherShortcutByIndex@CCacheInstance@@QEBAPEBVCCacheShortcut@@H@Z @ 0x180185C7C (-GetLauncherShortcutByIndex@CCacheInstance@@QEBAPEBVCCacheShortcut@@H@Z.c)
 *     ?GetShortcutByIndex@CCacheInstance@@QEBAPEBVCCacheShortcut@@H@Z @ 0x18025CFB8 (-GetShortcutByIndex@CCacheInstance@@QEBAPEBVCCacheShortcut@@H@Z.c)
 *     ?GetPlacesShortcutByIndex@CCacheInstance@@QEBAPEBVCCacheShortcut@@H@Z @ 0x18056C738 (-GetPlacesShortcutByIndex@CCacheInstance@@QEBAPEBVCCacheShortcut@@H@Z.c)
 */

__int64 __fastcall CShortcutInfoEnumerator::Next(CShortcutInfoEnumerator *this, struct IShortcutInfo **a2)
{
  unsigned int v3; // edx
  __int64 result; // rax
  int v6; // ecx
  int v7; // ecx
  const struct CCacheShortcut *PlacesShortcutByIndex; // rax
  __int64 v9; // r11
  const struct CCacheShortcut *v10; // [rsp+30h] [rbp+8h] BYREF
  __int64 v11; // [rsp+38h] [rbp+10h] BYREF

  *a2 = 0LL;
  v3 = *((_DWORD *)this + 4);
  result = 2147943568LL;
  if ( v3 < *((_DWORD *)this + 5) )
  {
    v6 = *((_DWORD *)this + 6);
    if ( v6 )
    {
      v7 = v6 - 1;
      if ( v7 )
      {
        if ( v7 != 1 )
          return 2147549183LL;
        PlacesShortcutByIndex = CCacheInstance::GetPlacesShortcutByIndex(*((CCacheInstance **)this + 4), v3);
      }
      else
      {
        PlacesShortcutByIndex = CCacheInstance::GetLauncherShortcutByIndex(*((CCacheInstance **)this + 4), v3);
      }
    }
    else
    {
      PlacesShortcutByIndex = CCacheInstance::GetShortcutByIndex(*((CCacheInstance **)this + 4), v3);
    }
    v10 = PlacesShortcutByIndex;
    v11 = *(_QWORD *)(v9 + 16);
    result = Microsoft::WRL::Details::MakeAndInitialize<CShortcutInfo,IShortcutInfo,void const *,CCacheShortcut const * &>(
               a2,
               &v11,
               &v10);
    ++*((_DWORD *)this + 4);
  }
  return result;
}
