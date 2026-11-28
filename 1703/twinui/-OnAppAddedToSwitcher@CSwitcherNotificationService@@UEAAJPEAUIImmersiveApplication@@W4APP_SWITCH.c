/*
 * XREFs of ?OnAppAddedToSwitcher@CSwitcherNotificationService@@UEAAJPEAUIImmersiveApplication@@W4APP_SWITCHER_FLAGS@@@Z @ 0x180043780
 * Callers:
 *     ?ApplicationChanged@CBackstackManager@@UEAAJPEAUIImmersiveApplication@@W4IMM_APP_CHANGED@@PEAUHWND__@@@Z @ 0x180042E90 (-ApplicationChanged@CBackstackManager@@UEAAJPEAUIImmersiveApplication@@W4IMM_APP_CHANGED@@PEAUHW.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLifetimeTraits@XWinRT@@SAXPEAPEAUIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@Z @ 0x18004383C (--$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLi.c)
 *     ??0CPropertyStoreHelper@@QEAA@PEAUIPropertyStore@@@Z @ 0x180043864 (--0CPropertyStoreHelper@@QEAA@PEAUIPropertyStore@@@Z.c)
 *     ??$GetAsUInt32WithDefault@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@KPEAK@Z @ 0x180043910 (--$GetAsUInt32WithDefault@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CSwitcherNotificationService::OnAppAddedToSwitcher(
        CSwitcherNotificationService *this,
        IImmersiveApplication *pApp,
        APP_SWITCHER_FLAGS switcher)
{
  IImmersiveApplication_vtbl *v3; // rax
  IPropertyStore *pStore[2]; // [rsp+30h] [rbp-30h] BYREF
  _tagpropertykey v7; // [rsp+40h] [rbp-20h] BYREF
  unsigned int v8; // [rsp+78h] [rbp+18h] BYREF
  CPropertyStoreHelper v9; // [rsp+88h] [rbp+28h] BYREF

  v3 = pApp->__vftable;
  pStore[0] = 0LL;
  if ( v3->OpenPropertyStore(pApp, IAGPS_DEFAULT, &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99, (void **)pStore) >= 0 )
  {
    CPropertyStoreHelper::CPropertyStoreHelper(&v9, pStore[0]);
    v7 = PKEY_ImmersiveApplication_KnownToSwitchers;
    CPropertyStoreHelperBase<IPropertyStore>::GetAsUInt32WithDefault<_tagpropertykey>(&v9, &v7, 0, &v8);
    v8 |= switcher;
    LOWORD(v7.fmtid.Data1) = 19;
    *(_DWORD *)v7.fmtid.Data4 = v8;
    v9._pStore->SetValue(v9._pStore, &PKEY_ImmersiveApplication_KnownToSwitchers, (const tagPROPVARIANT *)&v7);
    XWinRT::InterfaceLifetimeTraits::Destroy<Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequest>((BehaviorEngineHelper *)&v9);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)pStore);
  return 0LL;
}
