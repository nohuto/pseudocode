/*
 * XREFs of ?GetParentAppId@@YAJPEBGPEAUIPropertyStore@@PEAPEAG@Z @ 0x1804CBEC4
 * Callers:
 *     ?RemoveAllForAppId@CLockScreenApplicationManagerBase@@UEAAJPEBG0@Z @ 0x1804C8B30 (-RemoveAllForAppId@CLockScreenApplicationManagerBase@@UEAAJPEBG0@Z.c)
 *     ?_BiUpdateLockScreenDelta@CLockScreenApplicationManagerBase@@IEAAJPEBGW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@0PEAUIPropertyStore@@020@Z @ 0x1804C9748 (-_BiUpdateLockScreenDelta@CLockScreenApplicationManagerBase@@IEAAJPEBGW4LOCK_SCREEN_APPLICATION_.c)
 *     ?_SetRegisteredApp@CLockScreenApplicationManagerBase@@IEAAJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBG1PEAUIPropertyStore@@I_N3@Z @ 0x1804CA728 (-_SetRegisteredApp@CLockScreenApplicationManagerBase@@IEAAJW4LOCK_SCREEN_APPLICATION_CAPABILITIE.c)
 *     ?IsAppNCBCapable@@YA_NPEAUIBackgroundTaskCapability@@PEBG@Z @ 0x1804CCB4C (-IsAppNCBCapable@@YA_NPEAUIBackgroundTaskCapability@@PEBG@Z.c)
 *     ?IsNCBAvailableForApp@@YA_NPEBG0@Z @ 0x1804CCC7C (-IsNCBAvailableForApp@@YA_NPEBG0@Z.c)
 * Callees:
 *     ??$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLifetimeTraits@XWinRT@@SAXPEAPEAUIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@Z @ 0x18004383C (--$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLi.c)
 *     ??0CPropertyStoreHelper@@QEAA@PEAUIPropertyStore@@@Z @ 0x180043864 (--0CPropertyStoreHelper@@QEAA@PEAUIPropertyStore@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??$GetString@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAPEAG@Z @ 0x1801BEC78 (--$GetString@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagproperty.c)
 *     ?InitFromItem@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAJPEAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@PEBU_tagpropertykey@@I@Z @ 0x180227180 (-InitFromItem@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAJPEAUIUnknown@@W4GE_ea_180227180.c)
 */

__int64 __fastcall GetParentAppId(const wchar_t *pszAppId, IPropertyStore *ppsAppProperties, wchar_t **ppszParentAppId)
{
  int v4; // ebx
  _tagpropertykey v6; // [rsp+30h] [rbp-20h] BYREF
  CPropertyStoreHelper psh; // [rsp+68h] [rbp+18h] BYREF
  IShellItem *psi; // [rsp+70h] [rbp+20h] BYREF

  *ppszParentAppId = 0LL;
  if ( ppsAppProperties )
  {
    CPropertyStoreHelper::CPropertyStoreHelper(&psh, ppsAppProperties);
    v6 = PKEY_AppUserModel_ParentID;
    v4 = CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(&psh, &v6, ppszParentAppId);
LABEL_7:
    XWinRT::InterfaceLifetimeTraits::Destroy<Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequest>((BehaviorEngineHelper *)&psh);
    return (unsigned int)v4;
  }
  v4 = SHCreateItemInKnownFolder(
         &FOLDERID_AppsFolder,
         0x4000u,
         pszAppId,
         &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
         (void **)&psi);
  if ( v4 >= 0 )
  {
    CPropertyStoreHelper::CPropertyStoreHelper(&psh, 0LL);
    v4 = CPropertyStoreHelperBase<IPropertyStore>::InitFromItem(&psh, psi, GPS_DEFAULT, &PKEY_AppUserModel_ParentID, 1u);
    if ( v4 >= 0 )
    {
      v6 = PKEY_AppUserModel_ParentID;
      v4 = CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(&psh, &v6, ppszParentAppId);
    }
    psi->Release(psi);
    goto LABEL_7;
  }
  return (unsigned int)v4;
}
