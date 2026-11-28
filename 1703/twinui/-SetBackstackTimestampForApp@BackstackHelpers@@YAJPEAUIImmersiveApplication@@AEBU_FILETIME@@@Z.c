/*
 * XREFs of ?SetBackstackTimestampForApp@BackstackHelpers@@YAJPEAUIImmersiveApplication@@AEBU_FILETIME@@@Z @ 0x18004264C
 * Callers:
 *     ?_RemoveApp@CBackstackManager@@AEAAJPEAUIImmersiveApplication@@_N@Z @ 0x180042B18 (-_RemoveApp@CBackstackManager@@AEAAJPEAUIImmersiveApplication@@_N@Z.c)
 *     ?_HandleAppStarted@CBackstackManager@@AEAAJPEAUIImmersiveApplication@@@Z @ 0x180042C58 (-_HandleAppStarted@CBackstackManager@@AEAAJPEAUIImmersiveApplication@@@Z.c)
 *     ?ApplicationChanged@CBackstackManager@@UEAAJPEAUIImmersiveApplication@@W4IMM_APP_CHANGED@@PEAUHWND__@@@Z @ 0x180042E90 (-ApplicationChanged@CBackstackManager@@UEAAJPEAUIImmersiveApplication@@W4IMM_APP_CHANGED@@PEAUHW.c)
 *     ?_UpdateAppTimestamp@CBackstackManager@@AEAAJPEAUIImmersiveApplication@@_N@Z @ 0x180185318 (-_UpdateAppTimestamp@CBackstackManager@@AEAAJPEAUIImmersiveApplication@@_N@Z.c)
 *     ?PromoteBackstackApp@CBackstackManager@@UEAAJPEAUIImmersiveApplication@@@Z @ 0x1801E6090 (-PromoteBackstackApp@CBackstackManager@@UEAAJPEAUIImmersiveApplication@@@Z.c)
 *     ?_EnsureVisibleAppTimestampsForMonitor@CBackstackManager@@AEAAJPEAUIImmersiveMonitor@@@Z @ 0x1801E66D8 (-_EnsureVisibleAppTimestampsForMonitor@CBackstackManager@@AEAAJPEAUIImmersiveMonitor@@@Z.c)
 *     ?ClearTimestamp@CBackstackApp@@UEAAXXZ @ 0x1801E6C10 (-ClearTimestamp@CBackstackApp@@UEAAXXZ.c)
 * Callees:
 *     ??$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLifetimeTraits@XWinRT@@SAXPEAPEAUIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@Z @ 0x18004383C (--$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLi.c)
 *     ??0CPropertyStoreHelper@@QEAA@PEAUIPropertyStore@@@Z @ 0x180043864 (--0CPropertyStoreHelper@@QEAA@PEAUIPropertyStore@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall BackstackHelpers::SetBackstackTimestampForApp(IImmersiveApplication *pApp, const _FILETIME *ft)
{
  IImmersiveApplication_vtbl *v2; // rax
  int v4; // ebx
  IPropertyStore *ptr; // rcx
  __int16 v7; // [rsp+30h] [rbp-28h] BYREF
  __int64 v8; // [rsp+38h] [rbp-20h]
  Microsoft::WRL::ComPtr<IPropertyStore> spPropStore; // [rsp+60h] [rbp+8h] BYREF
  CPropertyStoreHelper propStore; // [rsp+70h] [rbp+18h] BYREF

  v2 = pApp->__vftable;
  spPropStore.ptr_ = 0LL;
  v4 = v2->OpenPropertyStore(
         pApp,
         IAGPS_DEFAULT,
         &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
         (void **)&spPropStore.ptr_);
  if ( v4 >= 0 )
  {
    CPropertyStoreHelper::CPropertyStoreHelper(&propStore, spPropStore.ptr_);
    v7 = 64;
    v8 = (__int64)*ft;
    v4 = propStore._pStore->SetValue(
           propStore._pStore,
           &PKEY_ImmersiveApplication_VisibleTime,
           (const tagPROPVARIANT *)&v7);
    XWinRT::InterfaceLifetimeTraits::Destroy<Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequest>((BehaviorEngineHelper *)&propStore);
  }
  ptr = spPropStore.ptr_;
  if ( spPropStore.ptr_ )
  {
    spPropStore.ptr_ = 0LL;
    ptr->Release(ptr);
  }
  return (unsigned int)v4;
}
