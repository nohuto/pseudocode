/*
 * XREFs of ?_GetActivationContext@@YAJPEAUIShellItem@@PEAPEAG@Z @ 0x1804C24B8
 * Callers:
 *     ?StoreItemInHistory@@YAJPEAUIShellItem@@@Z @ 0x1804C2188 (-StoreItemInHistory@@YAJPEAUIShellItem@@@Z.c)
 * Callees:
 *     ??$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLifetimeTraits@XWinRT@@SAXPEAPEAUIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@Z @ 0x18004383C (--$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLi.c)
 *     ??0CPropertyStoreHelper@@QEAA@PEAUIPropertyStore@@@Z @ 0x180043864 (--0CPropertyStoreHelper@@QEAA@PEAUIPropertyStore@@@Z.c)
 *     ?InitFromItem@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAJPEAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@PEBU_tagpropertykey@@I@Z @ 0x180227180 (-InitFromItem@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAJPEAUIUnknown@@W4GE_ea_180227180.c)
 *     ??$GetAsString@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAPEAG@Z @ 0x1802EDD60 (--$GetAsString@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagproper.c)
 */

__int64 __fastcall _GetActivationContext(IShellItem *psi, wchar_t **ppszActivationContext)
{
  int As; // ebx
  _tagpropertykey v6; // [rsp+30h] [rbp-28h] BYREF
  CPropertyStoreHelper propStore; // [rsp+68h] [rbp+10h] BYREF

  *ppszActivationContext = 0LL;
  CPropertyStoreHelper::CPropertyStoreHelper(&propStore, 0LL);
  As = CPropertyStoreHelperBase<IPropertyStore>::InitFromItem(
         &propStore,
         psi,
         GPS_FASTPROPERTIESONLY,
         &PKEY_AppUserModel_ActivationContext,
         1u);
  if ( As >= 0 )
  {
    v6 = PKEY_AppUserModel_ActivationContext;
    As = CPropertyStoreHelperBase<IPropertyStore>::GetAsString<_tagpropertykey>(&propStore, &v6, ppszActivationContext);
  }
  XWinRT::InterfaceLifetimeTraits::Destroy<Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequest>((BehaviorEngineHelper *)&propStore);
  return (unsigned int)As;
}
