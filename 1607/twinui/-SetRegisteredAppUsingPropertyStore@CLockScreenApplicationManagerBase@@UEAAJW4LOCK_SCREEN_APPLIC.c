/*
 * XREFs of ?SetRegisteredAppUsingPropertyStore@CLockScreenApplicationManagerBase@@UEAAJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBGPEAUIPropertyStore@@IH@Z @ 0x180593390
 * Callers:
 *     <none>
 * Callees:
 *     ??0CPropertyStoreHelper@@QEAA@PEAUIPropertyStore@@@Z @ 0x1801142B4 (--0CPropertyStoreHelper@@QEAA@PEAUIPropertyStore@@@Z.c)
 *     ??$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLifetimeTraits@XWinRT@@SAXPEAPEAUIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@Z @ 0x18015B8CC (--$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLi.c)
 *     ??$GetString@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAPEAG@Z @ 0x18015BCEC (--$GetString@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagproperty.c)
 *     CoTaskMemFree_0 @ 0x1801CE102 (CoTaskMemFree_0.c)
 *     ?_SetRegisteredApp@CLockScreenApplicationManagerBase@@IEAAJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBG1PEAUIPropertyStore@@I_N3@Z @ 0x180594D44 (-_SetRegisteredApp@CLockScreenApplicationManagerBase@@IEAAJW4LOCK_SCREEN_APPLICATION_CAPABILITIE.c)
 */

__int64 __fastcall CLockScreenApplicationManagerBase::SetRegisteredAppUsingPropertyStore(
        __int64 a1,
        unsigned int a2,
        __int64 a3,
        struct IPropertyStore *a4,
        int a5,
        int a6)
{
  int v10; // ebx
  LPVOID pv; // [rsp+40h] [rbp-38h] BYREF
  __int64 v13; // [rsp+48h] [rbp-30h] BYREF
  PROPERTYKEY v14; // [rsp+50h] [rbp-28h] BYREF

  CPropertyStoreHelper::CPropertyStoreHelper((CPropertyStoreHelper *)&v13, a4);
  v14 = PKEY_AppUserModel_ID;
  v10 = CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
          &v13,
          (__int128 *)&v14,
          (unsigned __int16 **)&pv);
  if ( v10 >= 0 )
  {
    v10 = CLockScreenApplicationManagerBase::_SetRegisteredApp(a1, a2, a3, pv, a4, a5, a6 != 0, 0);
    CoTaskMemFree_0(pv);
  }
  XWinRT::InterfaceLifetimeTraits::Destroy<Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequest>(&v13);
  return (unsigned int)v10;
}
