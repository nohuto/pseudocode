/*
 * XREFs of ?s_RemoveSwitcherFlags@CSwitcherNotificationService@@CA?AW4APP_SWITCHER_FLAGS@@PEAUIImmersiveApplication@@W42@@Z @ 0x180042788
 * Callers:
 *     ?OnAppRemovedFromSwitcher@CSwitcherNotificationService@@UEAAJPEAUIImmersiveApplication@@W4APP_SWITCHER_FLAGS@@W4SWITCHER_REMOVAL_REASON@@@Z @ 0x180043590 (-OnAppRemovedFromSwitcher@CSwitcherNotificationService@@UEAAJPEAUIImmersiveApplication@@W4APP_SW.c)
 *     ?ApplicationChanged@CSwitcherNotificationService@@UEAAJPEAUIImmersiveApplication@@W4IMM_APP_CHANGED@@PEAUHWND__@@@Z @ 0x180043750 (-ApplicationChanged@CSwitcherNotificationService@@UEAAJPEAUIImmersiveApplication@@W4IMM_APP_CHAN.c)
 * Callees:
 *     ??$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLifetimeTraits@XWinRT@@SAXPEAPEAUIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@Z @ 0x18004383C (--$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLi.c)
 *     ??0CPropertyStoreHelper@@QEAA@PEAUIPropertyStore@@@Z @ 0x180043864 (--0CPropertyStoreHelper@@QEAA@PEAUIPropertyStore@@@Z.c)
 *     ??$GetAsUInt32@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAK@Z @ 0x180043890 (--$GetAsUInt32@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagproper.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CSwitcherNotificationService::s_RemoveSwitcherFlags(
        IImmersiveApplication *pApp,
        APP_SWITCHER_FLAGS switcherToRemove)
{
  IImmersiveApplication_vtbl *v2; // rax
  unsigned int v4; // ebx
  HRESULT As; // eax
  unsigned int v6; // ecx
  __int32 v7; // edi
  IPropertyStore *ptr; // rcx
  _tagpropertykey v10; // [rsp+30h] [rbp-20h] BYREF
  unsigned int uFlags; // [rsp+70h] [rbp+20h] BYREF
  Microsoft::WRL::ComPtr<IPropertyStore> spPropStore; // [rsp+80h] [rbp+30h] BYREF
  CPropertyStoreHelper propStore; // [rsp+88h] [rbp+38h] BYREF

  v2 = pApp->__vftable;
  v4 = 0;
  spPropStore.ptr_ = 0LL;
  if ( v2->OpenPropertyStore(
         pApp,
         IAGPS_DEFAULT,
         &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
         (void **)&spPropStore.ptr_) >= 0 )
  {
    CPropertyStoreHelper::CPropertyStoreHelper(&propStore, spPropStore.ptr_);
    v10 = PKEY_ImmersiveApplication_KnownToSwitchers;
    As = CPropertyStoreHelperBase<IPropertyStore>::GetAsUInt32<_tagpropertykey>(&propStore, &v10, &uFlags);
    v6 = uFlags;
    v7 = ~switcherToRemove;
    if ( As == -2147023728 )
      v6 = 0;
    LOWORD(v10.fmtid.Data1) = 19;
    uFlags = v7 & v6;
    *(_DWORD *)v10.fmtid.Data4 = v7 & v6;
    if ( propStore._pStore->SetValue(
           propStore._pStore,
           &PKEY_ImmersiveApplication_KnownToSwitchers,
           (const tagPROPVARIANT *)&v10) >= 0 )
      v4 = uFlags;
    XWinRT::InterfaceLifetimeTraits::Destroy<Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequest>((BehaviorEngineHelper *)&propStore);
  }
  ptr = spPropStore.ptr_;
  if ( spPropStore.ptr_ )
  {
    spPropStore.ptr_ = 0LL;
    ptr->Release(ptr);
  }
  return v4;
}
