/*
 * XREFs of ?AreImmersiveShortcutsDisabled@@YA_NXZ @ 0x1800A6038
 * Callers:
 *     ?Commit@CPackageInformation@@UEAAJH@Z @ 0x180005360 (-Commit@CPackageInformation@@UEAAJH@Z.c)
 *     ?VerifyInformation@CPackageInformation@@UEAAJXZ @ 0x180005400 (-VerifyInformation@CPackageInformation@@UEAAJXZ.c)
 *     ?LoadFromManifest@CPackageInformation@@UEAAJPEAUIXMLDOMDocument@@PEBG111H@Z @ 0x180005470 (-LoadFromManifest@CPackageInformation@@UEAAJPEAUIXMLDOMDocument@@PEBG111H@Z.c)
 *     ?FindLauncherShortcutForAppID@CCacheInstance@@QEBAPEBVCCacheShortcut@@PEBG@Z @ 0x180007DB0 (-FindLauncherShortcutForAppID@CCacheInstance@@QEBAPEBVCCacheShortcut@@PEBG@Z.c)
 *     ?FindLauncherShortcutForAppID@CAppResolverDataLayer@@UEAAJPEBGPEAPEAUIShortcutInfo@@@Z @ 0x1800A5C30 (-FindLauncherShortcutForAppID@CAppResolverDataLayer@@UEAAJPEBGPEAPEAUIShortcutInfo@@@Z.c)
 *     ?_CreatePropStoreForLauncherItem@CAppResolver@@AEAAJPEAUIAppResolverDataLayer@@PEAUIShortcutInfo@@AEBU_GUID@@PEAPEAX@Z @ 0x1800F6128 (-_CreatePropStoreForLauncherItem@CAppResolver@@AEAAJPEAUIAppResolverDataLayer@@PEAUIShortcutInfo.c)
 *     ?RefreshCache@CAppResolver@@UEAAJW4START_MENU_REFRESH_CACHE_FLAGS@@@Z @ 0x1800F7DF0 (-RefreshCache@CAppResolver@@UEAAJW4START_MENU_REFRESH_CACHE_FLAGS@@@Z.c)
 *     ?Commit@CApplicationTileInformation@@UEAAJXZ @ 0x1803F9A50 (-Commit@CApplicationTileInformation@@UEAAJXZ.c)
 *     ?LoadFromDisk@CPackageInformation@@UEAAJPEBGW4SECONDARY_TILES_COMMIT_TYPE@@@Z @ 0x1803FB540 (-LoadFromDisk@CPackageInformation@@UEAAJPEBGW4SECONDARY_TILES_COMMIT_TYPE@@@Z.c)
 *     ?LoadPreinstallTiles@CPackageInformation@@UEAAJPEBGPEAPEAUIPropertyStore@@IH@Z @ 0x1803FB690 (-LoadPreinstallTiles@CPackageInformation@@UEAAJPEBGPEAPEAUIPropertyStore@@IH@Z.c)
 *     ?LoadPreinstallTilesFromPackagePath@CPackageInformation@@UEAAJPEBG0IPEAPEBG@Z @ 0x1803FB890 (-LoadPreinstallTilesFromPackagePath@CPackageInformation@@UEAAJPEBG0IPEAPEBG@Z.c)
 *     ?Revert@CApplicationTileInformation@@UEAAJXZ @ 0x1803FBE80 (-Revert@CApplicationTileInformation@@UEAAJXZ.c)
 *     ?Revert@CPackageInformation@@UEAAJXZ @ 0x1803FC1D0 (-Revert@CPackageInformation@@UEAAJXZ.c)
 *     ?SetKnownByStore@CPackageInformation@@UEAAJH@Z @ 0x1803FC980 (-SetKnownByStore@CPackageInformation@@UEAAJH@Z.c)
 *     ?SetOldPackageInformation@CPackageInformation@@UEAAJPEAUIPackageInformation@@@Z @ 0x1803FCB10 (-SetOldPackageInformation@CPackageInformation@@UEAAJPEAUIPackageInformation@@@Z.c)
 *     ?UpdateCategory@CPackageInformation@@UEAAJI@Z @ 0x1803FCF80 (-UpdateCategory@CPackageInformation@@UEAAJI@Z.c)
 *     ?UpdateTemporaryLogos@CPackageInformation@@UEAAJPEAPEAUIPropertyStore@@I@Z @ 0x1803FD260 (-UpdateTemporaryLogos@CPackageInformation@@UEAAJPEAPEAUIPropertyStore@@I@Z.c)
 *     ?FindLauncherShortcutForAppPath@CCacheInstance@@QEBAPEBVCCacheShortcut@@PEBG@Z @ 0x18059E574 (-FindLauncherShortcutForAppPath@CCacheInstance@@QEBAPEBVCCacheShortcut@@PEBG@Z.c)
 * Callees:
 *     SHRegGetBOOLWithREGSAM @ 0x1800C75B8 (SHRegGetBOOLWithREGSAM.c)
 */

bool __fastcall AreImmersiveShortcutsDisabled(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  int v4; // eax
  bool v6; // sf
  int v7; // [rsp+40h] [rbp+8h] BYREF

  v4 = dword_18070CCB0;
  if ( !dword_18070CCB0 )
  {
    dword_18070CCB0 = 1;
    v7 = 0;
    v6 = (int)SHRegGetBOOLWithREGSAM(
                -2147483646,
                (unsigned int)L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer",
                (unsigned int)L"DisableImmersiveShortcuts",
                a4,
                (__int64)&v7) < 0;
    v4 = dword_18070CCB0;
    if ( !v6 )
    {
      if ( !v7 )
        v4 = 2;
      dword_18070CCB0 = v4;
    }
  }
  return v4 == 1;
}
