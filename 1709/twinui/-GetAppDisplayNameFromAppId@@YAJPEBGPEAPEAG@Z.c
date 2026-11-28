/*
 * XREFs of ?GetAppDisplayNameFromAppId@@YAJPEBGPEAPEAG@Z @ 0x180495080
 * Callers:
 *     ?_InitializeDescription@CLockScreenApplicationFlyout@@AEAAJPEAVElement@DirectUI@@_N@Z @ 0x1802B90B8 (-_InitializeDescription@CLockScreenApplicationFlyout@@AEAAJPEAVElement@DirectUI@@_N@Z.c)
 *     ?_ShowClearSelectionOption@CLockScreenApplicationFlyout@@AEAAJPEAVElement@DirectUI@@@Z @ 0x1802B9448 (-_ShowClearSelectionOption@CLockScreenApplicationFlyout@@AEAAJPEAVElement@DirectUI@@@Z.c)
 *     ?s_InitializeListWithEntries@CSimpleAppList@@CAKPEAX@Z @ 0x1802BB000 (-s_InitializeListWithEntries@CSimpleAppList@@CAKPEAX@Z.c)
 * Callees:
 *     ??$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLifetimeTraits@XWinRT@@SAXPEAPEAUIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@Z @ 0x180058250 (--$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLi.c)
 *     ??0CPropertyStoreHelper@@QEAA@PEAUIPropertyStore@@@Z @ 0x180058278 (--0CPropertyStoreHelper@@QEAA@PEAUIPropertyStore@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??$GetString@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAPEAG@Z @ 0x18019CAB4 (--$GetString@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagproperty.c)
 *     ?InitFromItem@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAJPEAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@PEBU_tagpropertykey@@I@Z @ 0x18020A604 (-InitFromItem@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAJPEAUIUnknown@@W4GE_ea_18020A604.c)
 */

__int64 __fastcall GetAppDisplayNameFromAppId(const wchar_t *pszAppId, wchar_t **ppszDisplayName)
{
  int v3; // ebx
  _tagpropertykey v5; // [rsp+30h] [rbp-20h] BYREF
  CPropertyStoreHelper psh; // [rsp+68h] [rbp+18h] BYREF
  IShellItem *psi; // [rsp+70h] [rbp+20h] BYREF

  *ppszDisplayName = 0LL;
  v3 = SHCreateItemInKnownFolder(
         &FOLDERID_AppsFolder,
         0x4000u,
         pszAppId,
         &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
         (void **)&psi);
  if ( v3 >= 0 )
  {
    CPropertyStoreHelper::CPropertyStoreHelper(
      (wil::com_ptr_t<Windows::Internal::Storage::Cloud::ICloudStoreDataWatcher,wil::err_exception_policy> *)&psh,
      0LL);
    if ( (int)CPropertyStoreHelperBase<IPropertyStore>::InitFromItem(
                &psh,
                psi,
                GPS_DEFAULT,
                &PKEY_Tile_LongDisplayName,
                1u) < 0
      || (v5 = PKEY_Tile_LongDisplayName,
          v3 = CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(&psh, &v5, ppszDisplayName),
          v3 < 0) )
    {
      XWinRT::InterfaceLifetimeTraits::Destroy<Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequest>((Windows::Storage::IStorageFolder **)&psh);
      v3 = CPropertyStoreHelperBase<IPropertyStore>::InitFromItem(&psh, psi, GPS_DEFAULT, &PKEY_ItemNameDisplay, 1u);
      if ( v3 >= 0 )
      {
        v5 = PKEY_ItemNameDisplay;
        v3 = CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(&psh, &v5, ppszDisplayName);
      }
    }
    psi->Release(psi);
    XWinRT::InterfaceLifetimeTraits::Destroy<Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequest>((Windows::Storage::IStorageFolder **)&psh);
  }
  return (unsigned int)v3;
}
