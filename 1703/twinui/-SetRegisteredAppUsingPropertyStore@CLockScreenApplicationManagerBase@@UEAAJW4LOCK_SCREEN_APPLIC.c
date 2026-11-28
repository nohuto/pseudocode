/*
 * XREFs of ?SetRegisteredAppUsingPropertyStore@CLockScreenApplicationManagerBase@@UEAAJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBGPEAUIPropertyStore@@IH@Z @ 0x1804C8DB0
 * Callers:
 *     <none>
 * Callees:
 *     ??$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLifetimeTraits@XWinRT@@SAXPEAPEAUIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@Z @ 0x18004383C (--$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLi.c)
 *     ??0CPropertyStoreHelper@@QEAA@PEAUIPropertyStore@@@Z @ 0x180043864 (--0CPropertyStoreHelper@@QEAA@PEAUIPropertyStore@@@Z.c)
 *     CoTaskMemFree_0 @ 0x1800FF09E (CoTaskMemFree_0.c)
 *     ??$GetString@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAPEAG@Z @ 0x1801BEC78 (--$GetString@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagproperty.c)
 *     ?_SetRegisteredApp@CLockScreenApplicationManagerBase@@IEAAJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBG1PEAUIPropertyStore@@I_N3@Z @ 0x1804CA728 (-_SetRegisteredApp@CLockScreenApplicationManagerBase@@IEAAJW4LOCK_SCREEN_APPLICATION_CAPABILITIE.c)
 */

__int64 __fastcall CLockScreenApplicationManagerBase::SetRegisteredAppUsingPropertyStore(
        CLockScreenApplicationManagerBase *this,
        LOCK_SCREEN_APPLICATION_CAPABILITIES type,
        const wchar_t *pszUserSid,
        IPropertyStore *ppsAppProperties,
        unsigned int uiOrder,
        int fClear)
{
  int v10; // ebx
  wchar_t *pszAppId; // [rsp+40h] [rbp-38h] BYREF
  CPropertyStoreHelper psh; // [rsp+48h] [rbp-30h] BYREF
  _tagpropertykey v14; // [rsp+50h] [rbp-28h] BYREF

  CPropertyStoreHelper::CPropertyStoreHelper(&psh, ppsAppProperties);
  v14 = PKEY_AppUserModel_ID;
  v10 = CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(&psh, &v14, &pszAppId);
  if ( v10 >= 0 )
  {
    v10 = CLockScreenApplicationManagerBase::_SetRegisteredApp(
            this,
            type,
            pszUserSid,
            pszAppId,
            ppsAppProperties,
            uiOrder,
            fClear != 0,
            0);
    CoTaskMemFree_0(pszAppId);
  }
  XWinRT::InterfaceLifetimeTraits::Destroy<Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequest>((BehaviorEngineHelper *)&psh);
  return (unsigned int)v10;
}
