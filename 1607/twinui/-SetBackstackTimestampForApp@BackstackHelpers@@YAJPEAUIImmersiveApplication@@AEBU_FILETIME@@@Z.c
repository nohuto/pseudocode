/*
 * XREFs of ?SetBackstackTimestampForApp@BackstackHelpers@@YAJPEAUIImmersiveApplication@@AEBU_FILETIME@@@Z @ 0x18015B80C
 * Callers:
 *     ?_HandleAppStarted@CBackstackManager@@AEAAJPEAUIImmersiveApplication@@@Z @ 0x18015ACD8 (-_HandleAppStarted@CBackstackManager@@AEAAJPEAUIImmersiveApplication@@@Z.c)
 *     ?_RemoveApp@CBackstackManager@@AEAAJPEAUIImmersiveApplication@@_N@Z @ 0x18015AD3C (-_RemoveApp@CBackstackManager@@AEAAJPEAUIImmersiveApplication@@_N@Z.c)
 *     ?_UpdateAppTimestamp@CBackstackManager@@AEAAJPEAUIImmersiveApplication@@_N@Z @ 0x18015AE70 (-_UpdateAppTimestamp@CBackstackManager@@AEAAJPEAUIImmersiveApplication@@_N@Z.c)
 *     ?ApplicationChanged@CBackstackManager@@UEAAJPEAUIImmersiveApplication@@W4IMM_APP_CHANGED@@PEAUHWND__@@@Z @ 0x18015B1C0 (-ApplicationChanged@CBackstackManager@@UEAAJPEAUIImmersiveApplication@@W4IMM_APP_CHANGED@@PEAUHW.c)
 *     ?PromoteBackstackApp@CBackstackManager@@UEAAJPEAUIImmersiveApplication@@@Z @ 0x1802EC5B0 (-PromoteBackstackApp@CBackstackManager@@UEAAJPEAUIImmersiveApplication@@@Z.c)
 *     ?_EnsureVisibleAppTimestampsForMonitor@CBackstackManager@@AEAAJPEAUIImmersiveMonitor@@@Z @ 0x1802ECC4C (-_EnsureVisibleAppTimestampsForMonitor@CBackstackManager@@AEAAJPEAUIImmersiveMonitor@@@Z.c)
 *     ?ClearTimestamp@CBackstackApp@@UEAAXXZ @ 0x1802ED1C0 (-ClearTimestamp@CBackstackApp@@UEAAXXZ.c)
 * Callees:
 *     ?OpenPropertyStore@CImmersiveApp@@UEAAJW4IMMAPPPROPERTYSTOREFLAGS@@AEBU_GUID@@PEAPEAX@Z @ 0x180099790 (-OpenPropertyStore@CImmersiveApp@@UEAAJW4IMMAPPPROPERTYSTOREFLAGS@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ??0CPropertyStoreHelper@@QEAA@PEAUIPropertyStore@@@Z @ 0x1801142B4 (--0CPropertyStoreHelper@@QEAA@PEAUIPropertyStore@@@Z.c)
 *     ??$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLifetimeTraits@XWinRT@@SAXPEAPEAUIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@Z @ 0x18015B8CC (--$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLi.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall BackstackHelpers::SetBackstackTimestampForApp(
        BackstackHelpers *this,
        struct IImmersiveApplication *a2,
        const struct _FILETIME *a3)
{
  __int64 v3; // rax
  __int64 (__fastcall *v5)(__int64, unsigned int, __int64, struct IPropertyStore **); // rax
  int v6; // eax
  unsigned int v7; // ebx
  struct IPropertyStore *v8; // rcx
  __int16 v10; // [rsp+30h] [rbp-20h] BYREF
  __int64 v11; // [rsp+38h] [rbp-18h]
  struct IPropertyStore *v12; // [rsp+60h] [rbp+10h] BYREF
  __int64 v13; // [rsp+70h] [rbp+20h] BYREF

  v3 = *(_QWORD *)this;
  v12 = 0LL;
  v5 = *(__int64 (__fastcall **)(__int64, unsigned int, __int64, struct IPropertyStore **))(v3 + 48);
  if ( (char *)v5 == (char *)CImmersiveApp::OpenPropertyStore )
    v6 = CImmersiveApp::OpenPropertyStore((__int64)this, 0, (__int64)&GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99, &v12);
  else
    v6 = v5((__int64)this, 0, (__int64)&GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99, &v12);
  v7 = v6;
  if ( v6 >= 0 )
  {
    CPropertyStoreHelper::CPropertyStoreHelper((CPropertyStoreHelper *)&v13, v12);
    v10 = 64;
    v11 = *(_QWORD *)a2;
    v7 = (*(__int64 (__fastcall **)(__int64, __int128 *, __int16 *))(*(_QWORD *)v13 + 48LL))(
           v13,
           &PKEY_ImmersiveApplication_VisibleTime,
           &v10);
    XWinRT::InterfaceLifetimeTraits::Destroy<Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequest>(&v13);
  }
  v8 = v12;
  if ( v12 )
  {
    v12 = 0LL;
    ((void (__fastcall *)(struct IPropertyStore *))v8->lpVtbl->Release)(v8);
  }
  return v7;
}
