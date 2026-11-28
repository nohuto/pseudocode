/*
 * XREFs of ?InitFromItem@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAJPEAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@PEBU_tagpropertykey@@I@Z @ 0x180227180
 * Callers:
 *     ?GetTypeFromSuggestionItem@LoggerHelpers@@YAJPEBGPEAUIItem@@PEAW4SuggestionType@1@@Z @ 0x180226DC8 (-GetTypeFromSuggestionItem@LoggerHelpers@@YAJPEBGPEAUIItem@@PEAW4SuggestionType@1@@Z.c)
 *     ?_GetColor@CIconicRepresentationLoader@@CAJPEAUIShellItem@@PEAK@Z @ 0x180291DCC (-_GetColor@CIconicRepresentationLoader@@CAJPEAUIShellItem@@PEAK@Z.c)
 *     ?InitializeElement@CAppListTileElement@@QEAAJPEAUIShellItem@@PEAUIPropertyStore@@@Z @ 0x1802E8E50 (-InitializeElement@CAppListTileElement@@QEAAJPEAUIShellItem@@PEAUIPropertyStore@@@Z.c)
 *     ?_AddLinkToCommands@CLauncherTipContextMenu@@AEAAXPEAUIShellItem2@@@Z @ 0x1802F0694 (-_AddLinkToCommands@CLauncherTipContextMenu@@AEAAXPEAUIShellItem2@@@Z.c)
 *     ?MakeTileShareDataPackage@@YAJPEAUIShellItem@@PEAPEAUIDataPackage@DataTransfer@ApplicationModel@Windows@@@Z @ 0x1803ECB1C (-MakeTileShareDataPackage@@YAJPEAUIShellItem@@PEAPEAUIDataPackage@DataTransfer@ApplicationModel@.c)
 *     ?_ValidateApplication@@YAJPEBG@Z @ 0x1803F2D68 (-_ValidateApplication@@YAJPEBG@Z.c)
 *     ?Mtc_GetAppLogoPath@@YAJPEBGPEAPEAG@Z @ 0x1804A7EF8 (-Mtc_GetAppLogoPath@@YAJPEBGPEAPEAG@Z.c)
 *     ?Mtc_GetFullyQualifiedFilePath@@YAJPEAUIShellItem2@@PEBGPEAPEAG@Z @ 0x1804A80A8 (-Mtc_GetFullyQualifiedFilePath@@YAJPEAUIShellItem2@@PEBGPEAPEAG@Z.c)
 *     ?Mtc_GetLogoBackground@@YAJPEBGPEAK@Z @ 0x1804A8400 (-Mtc_GetLogoBackground@@YAJPEBGPEAK@Z.c)
 *     ?GetItemHistoryIdentity@@YAJPEBGPEAUIShellItem@@W4GETPROPERTYSTOREFLAGS@@PEAPEAGPEAW4ConnectedSearchHistoryType@@@Z @ 0x1804C0FB4 (-GetItemHistoryIdentity@@YAJPEBGPEAUIShellItem@@W4GETPROPERTYSTOREFLAGS@@PEAPEAGPEAW4ConnectedSe.c)
 *     ?_GetActivationContext@@YAJPEAUIShellItem@@PEAPEAG@Z @ 0x1804C24B8 (-_GetActivationContext@@YAJPEAUIShellItem@@PEAPEAG@Z.c)
 *     ?_GetItemDisplayName@@YAJPEAUIShellItem@@PEAPEAG@Z @ 0x1804C2EBC (-_GetItemDisplayName@@YAJPEAUIShellItem@@PEAPEAG@Z.c)
 *     ?_GetLocalWeights@@YAJPEAUIShellItem@@PEAPEAG@Z @ 0x1804C2F84 (-_GetLocalWeights@@YAJPEAUIShellItem@@PEAPEAG@Z.c)
 *     ?_ShouldAddItemToHistory@@YA_NW4ConnectedSearchHistoryType@@PEAUIShellItem@@@Z @ 0x1804C33BC (-_ShouldAddItemToHistory@@YA_NW4ConnectedSearchHistoryType@@PEAUIShellItem@@@Z.c)
 *     ?GetAppDisplayNameFromAppId@@YAJPEBGPEAPEAG@Z @ 0x1804CB914 (-GetAppDisplayNameFromAppId@@YAJPEBGPEAPEAG@Z.c)
 *     ?GetPackageFullNameFromAppId@@YAJPEBGPEAPEAG@Z @ 0x1804CBE00 (-GetPackageFullNameFromAppId@@YAJPEBGPEAPEAG@Z.c)
 *     ?GetParentAppId@@YAJPEBGPEAUIPropertyStore@@PEAPEAG@Z @ 0x1804CBEC4 (-GetParentAppId@@YAJPEBGPEAUIPropertyStore@@PEAPEAG@Z.c)
 *     ?_InitFromShellItem@AppInfo@@AEAAXXZ @ 0x1804EBF88 (-_InitFromShellItem@AppInfo@@AEAAXXZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CPropertyStoreHelperBase<IPropertyStore>::InitFromItem(
        CPropertyStoreHelperBase<IPropertyStore> *this,
        IUnknown *pItem,
        GETPROPERTYSTOREFLAGS flags,
        const _tagpropertykey *rgKeys,
        unsigned int cKeys)
{
  int v8; // ebx
  IShellItem2 *pItem2; // [rsp+58h] [rbp+10h] BYREF

  v8 = pItem->QueryInterface(pItem, &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, (void **)&pItem2);
  if ( v8 >= 0 )
  {
    v8 = pItem2->GetPropertyStoreForKeys(
           pItem2,
           rgKeys,
           cKeys,
           flags,
           &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
           (void **)this);
    pItem2->Release(pItem2);
  }
  return (unsigned int)v8;
}
