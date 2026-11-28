/*
 * XREFs of ?s_AddSwitcherFlag@CSwitcherNotificationService@@CAXPEAUIImmersiveApplication@@W4APP_SWITCHER_FLAGS@@@Z @ 0x18015B6BC
 * Callers:
 *     ?OnAppAddedToSwitcher@CSwitcherNotificationService@@UEAAJPEAUIImmersiveApplication@@W4APP_SWITCHER_FLAGS@@@Z @ 0x18015B6A0 (-OnAppAddedToSwitcher@CSwitcherNotificationService@@UEAAJPEAUIImmersiveApplication@@W4APP_SWITCH.c)
 * Callees:
 *     ?OpenPropertyStore@CImmersiveApp@@UEAAJW4IMMAPPPROPERTYSTOREFLAGS@@AEBU_GUID@@PEAPEAX@Z @ 0x180099790 (-OpenPropertyStore@CImmersiveApp@@UEAAJW4IMMAPPPROPERTYSTOREFLAGS@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ??0CPropertyStoreHelper@@QEAA@PEAUIPropertyStore@@@Z @ 0x1801142B4 (--0CPropertyStoreHelper@@QEAA@PEAUIPropertyStore@@@Z.c)
 *     ??$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLifetimeTraits@XWinRT@@SAXPEAPEAUIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@Z @ 0x18015B8CC (--$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLi.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CSwitcherNotificationService::s_AddSwitcherFlag(__int64 *a1, int a2)
{
  __int64 v2; // rax
  __int64 (__fastcall *v4)(__int64, unsigned int, __int64, struct IPropertyStore **); // rax
  __int64 result; // rax
  _QWORD *v6; // rbx
  __int64 v7; // rax
  HRESULT v8; // edi
  ULONG v9; // ecx
  struct IPropertyStore *v10; // rcx
  __int128 v11; // [rsp+30h] [rbp-40h] BYREF
  int v12; // [rsp+40h] [rbp-30h]
  PROPVARIANT propvarIn; // [rsp+50h] [rbp-20h] BYREF
  ULONG pulRet; // [rsp+A0h] [rbp+30h] BYREF
  struct IPropertyStore *v15; // [rsp+B0h] [rbp+40h] BYREF
  _QWORD *v16; // [rsp+B8h] [rbp+48h] BYREF

  v2 = *a1;
  v15 = 0LL;
  v4 = *(__int64 (__fastcall **)(__int64, unsigned int, __int64, struct IPropertyStore **))(v2 + 48);
  if ( (char *)v4 == (char *)CImmersiveApp::OpenPropertyStore )
    result = CImmersiveApp::OpenPropertyStore((__int64)a1, 0, (__int64)&GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99, &v15);
  else
    result = v4((__int64)a1, 0, (__int64)&GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99, &v15);
  if ( (int)result >= 0 )
  {
    CPropertyStoreHelper::CPropertyStoreHelper((CPropertyStoreHelper *)&v16, v15);
    v6 = v16;
    v12 = 10;
    pulRet = 0;
    propvarIn.vt = 0;
    v7 = *v16;
    v11 = PKEY_ImmersiveApplication_KnownToSwitchers;
    v8 = (*(__int64 (__fastcall **)(_QWORD *, __int128 *, PROPVARIANT *))(v7 + 40))(v16, &v11, &propvarIn);
    if ( v8 >= 0 )
    {
      if ( !propvarIn.vt )
        v8 = -2147023728;
      if ( v8 >= 0 )
      {
        pulRet = 0;
        if ( propvarIn.vt )
          v8 = PropVariantToUInt32(&propvarIn, &pulRet);
        else
          v8 = -2147023728;
      }
    }
    PropVariantClear(&propvarIn);
    v9 = pulRet;
    propvarIn.vt = 19;
    if ( v8 == -2147023728 )
      v9 = 0;
    pulRet = a2 | v9;
    propvarIn.lVal = a2 | v9;
    (*(void (__fastcall **)(_QWORD *, __int128 *, PROPVARIANT *))(*v6 + 48LL))(
      v6,
      &PKEY_ImmersiveApplication_KnownToSwitchers,
      &propvarIn);
    result = XWinRT::InterfaceLifetimeTraits::Destroy<Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequest>(&v16);
  }
  v10 = v15;
  if ( v15 )
  {
    v15 = 0LL;
    return ((__int64 (__fastcall *)(struct IPropertyStore *))v10->lpVtbl->Release)(v10);
  }
  return result;
}
