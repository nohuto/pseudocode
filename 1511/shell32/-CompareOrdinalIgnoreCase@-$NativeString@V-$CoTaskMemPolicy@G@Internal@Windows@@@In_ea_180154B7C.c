/*
 * XREFs of ?CompareOrdinalIgnoreCase@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAHAEBV123@@Z @ 0x180154B7C
 * Callers:
 *     ?AddTileToDefaultViews@TileDataLayerAppResolverReconciler@@AEAAJPEAUITileInfo@@PEAUIShortcutInfo@@@Z @ 0x180154C90 (-AddTileToDefaultViews@TileDataLayerAppResolverReconciler@@AEAAJPEAUITileInfo@@PEAUIShortcutInfo.c)
 *     ?IsSameIdentifier@CStorageProviderInfo@@UEAAJPEAUIStorageProviderInfo@@@Z @ 0x1803F5FD0 (-IsSameIdentifier@CStorageProviderInfo@@UEAAJPEAUIStorageProviderInfo@@@Z.c)
 *     ?_IsOperationUnderSameSyncRoot@CFSTransfer@@AEAAJPEAW4SYNC_ROOT_OPERATION_FLAGS@FilePlaceholderHelper@Internal@Windows@@@Z @ 0x18043D734 (-_IsOperationUnderSameSyncRoot@CFSTransfer@@AEAAJPEAW4SYNC_ROOT_OPERATION_FLAGS@FilePlaceholderH.c)
 *     ?_GetOtherSessionsForCurrentUser@@YAJPEAH@Z @ 0x1805957C0 (-_GetOtherSessionsForCurrentUser@@YAJPEAH@Z.c)
 *     ?Matches@BannerData@Banners@FileExplorer@Windows@Microsoft@@QEBA_NAEBUSearchTerm@2345@@Z @ 0x1805D10FC (-Matches@BannerData@Banners@FileExplorer@Windows@Microsoft@@QEBA_NAEBUSearchTerm@2345@@Z.c)
 * Callees:
 *     <none>
 */

int __fastcall Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CompareOrdinalIgnoreCase(
        const WCHAR **a1,
        const WCHAR **a2)
{
  const WCHAR *v2; // r8
  const WCHAR *v4; // rdx

  v2 = a2[1];
  if ( v2 == (const WCHAR *)-1LL )
  {
    if ( *a2 )
    {
      do
        v2 = (const WCHAR *)((char *)v2 + 1);
      while ( (*a2)[(_QWORD)v2] );
    }
    else
    {
      LODWORD(v2) = 0;
    }
  }
  v4 = &pvParam;
  if ( *a2 )
    v4 = *a2;
  return Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CompareOrdinalIgnoreCase(
           a1,
           v4,
           (int)v2);
}
