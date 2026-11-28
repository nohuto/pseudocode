/*
 * XREFs of ?OnAppRemovedFromSwitcher@CSwitcherNotificationService@@UEAAJPEAUIImmersiveApplication@@W4APP_SWITCHER_FLAGS@@W4SWITCHER_REMOVAL_REASON@@@Z @ 0x180043590
 * Callers:
 *     ?_CleanupAppStateOnRemoval@CBackstackManager@@AEAAXPEAUIImmersiveApplication@@W4SWITCHER_REMOVAL_REASON@@_N@Z @ 0x180042930 (-_CleanupAppStateOnRemoval@CBackstackManager@@AEAAXPEAUIImmersiveApplication@@W4SWITCHER_REMOVAL.c)
 * Callees:
 *     ?s_RemoveSwitcherFlags@CSwitcherNotificationService@@CA?AW4APP_SWITCHER_FLAGS@@PEAUIImmersiveApplication@@W42@@Z @ 0x180042788 (-s_RemoveSwitcherFlags@CSwitcherNotificationService@@CA-AW4APP_SWITCHER_FLAGS@@PEAUIImmersiveApp.c)
 *     ??$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLifetimeTraits@XWinRT@@SAXPEAPEAUIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@Z @ 0x18004383C (--$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLi.c)
 *     ??0CPropertyStoreHelper@@QEAA@PEAUIPropertyStore@@@Z @ 0x180043864 (--0CPropertyStoreHelper@@QEAA@PEAUIPropertyStore@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?_OnAppRemovedFromSwitchers@CSwitcherNotificationService@@AEAAXPEAUIImmersiveApplication@@W4SWITCHER_REMOVAL_REASON@@@Z @ 0x1801E702C (-_OnAppRemovedFromSwitchers@CSwitcherNotificationService@@AEAAXPEAUIImmersiveApplication@@W4SWIT.c)
 */

__int64 __fastcall CSwitcherNotificationService::OnAppRemovedFromSwitcher(
        CSwitcherNotificationService *this,
        IImmersiveApplication *pApp,
        APP_SWITCHER_FLAGS switcher,
        SWITCHER_REMOVAL_REASON reason)
{
  HRESULT (__fastcall *OpenPropertyStore)(IImmersiveApplication *, IMMAPPPROPERTYSTOREFLAGS, const _GUID *, void **); // rax
  ULONG v9; // edi
  IPropertyStore_vtbl *v10; // rax
  HRESULT v11; // ebx
  IPropertyStore *v12; // rcx
  CPropertyStoreHelper v14; // [rsp+30h] [rbp-50h] BYREF
  _GUID fmtid; // [rsp+40h] [rbp-40h] BYREF
  unsigned int pid; // [rsp+50h] [rbp-30h]
  PROPVARIANT propvarIn; // [rsp+60h] [rbp-20h] BYREF
  IPropertyStore *pStore; // [rsp+C8h] [rbp+48h] BYREF
  ULONG pulRet; // [rsp+D0h] [rbp+50h] BYREF

  OpenPropertyStore = pApp->OpenPropertyStore;
  pStore = 0LL;
  v9 = 0;
  if ( OpenPropertyStore(pApp, IAGPS_DEFAULT, &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99, (void **)&pStore) >= 0 )
  {
    CPropertyStoreHelper::CPropertyStoreHelper(&v14, pStore);
    pid = PKEY_ImmersiveApplication_KnownToSwitchers.pid;
    pulRet = 0;
    propvarIn.vt = 0;
    v10 = v14._pStore->__vftable;
    fmtid = PKEY_ImmersiveApplication_KnownToSwitchers.fmtid;
    v11 = v10->GetValue(v14._pStore, (const _tagpropertykey *)&fmtid, &propvarIn);
    if ( v11 >= 0 )
    {
      if ( !propvarIn.vt )
        v11 = -2147023728;
      if ( v11 >= 0 )
      {
        pulRet = 0;
        if ( propvarIn.vt )
          v11 = PropVariantToUInt32(&propvarIn, &pulRet);
        else
          v11 = -2147023728;
      }
    }
    PropVariantClear(&propvarIn);
    v9 = pulRet;
    if ( v11 == -2147023728 )
      v9 = 0;
    pulRet = v9;
    XWinRT::InterfaceLifetimeTraits::Destroy<Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequest>((BehaviorEngineHelper *)&v14);
  }
  v12 = pStore;
  if ( pStore )
  {
    pStore = 0LL;
    v12->Release(v12);
  }
  if ( (v9 & switcher) != 0 && !(unsigned int)CSwitcherNotificationService::s_RemoveSwitcherFlags(pApp, switcher) )
    CSwitcherNotificationService::_OnAppRemovedFromSwitchers(
      (CSwitcherNotificationService *)((char *)this - 16),
      pApp,
      reason);
  return 0LL;
}
