/*
 * XREFs of ?Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJAEBV123@@Z @ 0x1801B6678
 * Callers:
 *     ?CopyFrom@PENDING_APP_INFO@@QEAAJAEAU1@@Z @ 0x1801B662C (-CopyFrom@PENDING_APP_INFO@@QEAAJAEAU1@@Z.c)
 *     ?CopyTo@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAJPEAPEAG@Z @ 0x1801C6D40 (-CopyTo@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAJPEAPEAG@Z.c)
 *     ?_CheckLinkHash@CLauncherTipContextMenu@@AEAAJAEBVCPropertyStoreHelper@@PEAK@Z @ 0x1802F5F00 (-_CheckLinkHash@CLauncherTipContextMenu@@AEAAJAEBVCPropertyStoreHelper@@PEAK@Z.c)
 *     ?GetAccessibleName@CSwitchItemElement@@UEAAJPEAPEAG@Z @ 0x180327D30 (-GetAccessibleName@CSwitchItemElement@@UEAAJPEAPEAG@Z.c)
 *     ?GetAccessibleName@CVirtualDesktopItemElement@@UEAAJPEAPEAG@Z @ 0x18032FF10 (-GetAccessibleName@CVirtualDesktopItemElement@@UEAAJPEAPEAG@Z.c)
 *     ?GetAccessibleName@SwitchItemThumbnailElement@@UEAAJPEAPEAG@Z @ 0x180336D40 (-GetAccessibleName@SwitchItemThumbnailElement@@UEAAJPEAPEAG@Z.c)
 *     ?Activate@WinRTRecentItem@Discover@PenWorkspace@@UEAAJXZ @ 0x180373400 (-Activate@WinRTRecentItem@Discover@PenWorkspace@@UEAAJXZ.c)
 *     ?GetLocalizedIconPath@@YAJPEBG00W4DEVICE_SCALE_FACTOR@@W4TILE_THEME_SELECTOR@@0PEAUIMrtResourceManager@@PEAPEAG@Z @ 0x1803EA6B0 (-GetLocalizedIconPath@@YAJPEBG00W4DEVICE_SCALE_FACTOR@@W4TILE_THEME_SELECTOR@@0PEAUIMrtResourceM.c)
 *     ??0CDragVisualAcc@@QEAA@PEAUIDragVisual@@@Z @ 0x180497934 (--0CDragVisualAcc@@QEAA@PEAUIDragVisual@@@Z.c)
 *     ?GetItemHistoryIdentity@@YAJPEBGPEAUIShellItem@@W4GETPROPERTYSTOREFLAGS@@PEAPEAGPEAW4ConnectedSearchHistoryType@@@Z @ 0x1804C0FB4 (-GetItemHistoryIdentity@@YAJPEBGPEAUIShellItem@@W4GETPROPERTYSTOREFLAGS@@PEAPEAGPEAW4ConnectedSe.c)
 *     ?_InitFromShellItem@AppInfo@@AEAAXXZ @ 0x1804EBF88 (-_InitFromShellItem@AppInfo@@AEAAXXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Initialize(
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *this,
        const Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *other)
{
  unsigned __int64 cchStringData; // r8

  cchStringData = other->_cchStringData;
  if ( cchStringData == -1LL )
  {
    if ( other->_pszStringData )
    {
      do
        ++cchStringData;
      while ( other->_pszStringData[cchStringData] );
    }
    else
    {
      cchStringData = 0LL;
    }
  }
  return Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
           this,
           other->_pszStringData,
           cchStringData);
}
