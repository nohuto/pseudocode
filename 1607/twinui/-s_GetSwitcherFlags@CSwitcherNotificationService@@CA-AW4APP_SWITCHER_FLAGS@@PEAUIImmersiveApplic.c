/*
 * XREFs of ?s_GetSwitcherFlags@CSwitcherNotificationService@@CA?AW4APP_SWITCHER_FLAGS@@PEAUIImmersiveApplication@@@Z @ 0x18015A8FC
 * Callers:
 *     ?OnAppRemovedFromSwitcher@CSwitcherNotificationService@@UEAAJPEAUIImmersiveApplication@@W4APP_SWITCHER_FLAGS@@W4SWITCHER_REMOVAL_REASON@@@Z @ 0x18015B590 (-OnAppRemovedFromSwitcher@CSwitcherNotificationService@@UEAAJPEAUIImmersiveApplication@@W4APP_SW.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?OpenPropertyStore@CImmersiveApp@@UEAAJW4IMMAPPPROPERTYSTOREFLAGS@@AEBU_GUID@@PEAPEAX@Z @ 0x180099790 (-OpenPropertyStore@CImmersiveApp@@UEAAJW4IMMAPPPROPERTYSTOREFLAGS@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ??0CPropertyStoreHelper@@QEAA@PEAUIPropertyStore@@@Z @ 0x1801142B4 (--0CPropertyStoreHelper@@QEAA@PEAUIPropertyStore@@@Z.c)
 *     ??$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLifetimeTraits@XWinRT@@SAXPEAPEAUIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@Z @ 0x18015B8CC (--$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLi.c)
 *     ??$GetAsUInt32@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAK@Z @ 0x18015BA2C (--$GetAsUInt32@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagproper.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CSwitcherNotificationService::s_GetSwitcherFlags(__int64 *a1)
{
  __int64 v1; // rax
  unsigned int v2; // ebx
  __int64 (__fastcall *v3)(__int64, unsigned int, __int64, struct IPropertyStore **); // rax
  int v4; // eax
  int As; // eax
  unsigned int v6; // ecx
  __int128 v8; // [rsp+30h] [rbp-20h] BYREF
  int v9; // [rsp+40h] [rbp-10h]
  unsigned int v10; // [rsp+60h] [rbp+10h] BYREF
  struct IPropertyStore *v11; // [rsp+68h] [rbp+18h] BYREF
  char v12; // [rsp+70h] [rbp+20h] BYREF

  v1 = *a1;
  v2 = 0;
  v11 = 0LL;
  v3 = *(__int64 (__fastcall **)(__int64, unsigned int, __int64, struct IPropertyStore **))(v1 + 48);
  if ( (char *)v3 == (char *)CImmersiveApp::OpenPropertyStore )
    v4 = CImmersiveApp::OpenPropertyStore((__int64)a1, 0, (__int64)&GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99, &v11);
  else
    v4 = v3((__int64)a1, 0, (__int64)&GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99, &v11);
  if ( v4 >= 0 )
  {
    CPropertyStoreHelper::CPropertyStoreHelper((CPropertyStoreHelper *)&v12, v11);
    v9 = 10;
    v8 = PKEY_ImmersiveApplication_KnownToSwitchers;
    As = CPropertyStoreHelperBase<IPropertyStore>::GetAsUInt32<_tagpropertykey>(&v12, &v8, &v10);
    v6 = v10;
    if ( As == -2147023728 )
      v6 = 0;
    v10 = v6;
    v2 = v6;
    XWinRT::InterfaceLifetimeTraits::Destroy<Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequest>(&v12);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v11);
  return v2;
}
