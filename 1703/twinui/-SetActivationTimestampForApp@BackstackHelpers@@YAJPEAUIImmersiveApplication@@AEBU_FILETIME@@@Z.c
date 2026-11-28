/*
 * XREFs of ?SetActivationTimestampForApp@BackstackHelpers@@YAJPEAUIImmersiveApplication@@AEBU_FILETIME@@@Z @ 0x1801E6F08
 * Callers:
 *     ?_UpdateAppTimestamp@CBackstackManager@@AEAAJPEAUIImmersiveApplication@@_N@Z @ 0x180185318 (-_UpdateAppTimestamp@CBackstackManager@@AEAAJPEAUIImmersiveApplication@@_N@Z.c)
 *     ?_EnsureVisibleAppTimestampsForMonitor@CBackstackManager@@AEAAJPEAUIImmersiveMonitor@@@Z @ 0x1801E66D8 (-_EnsureVisibleAppTimestampsForMonitor@CBackstackManager@@AEAAJPEAUIImmersiveMonitor@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLifetimeTraits@XWinRT@@SAXPEAPEAUIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@Z @ 0x18004383C (--$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLi.c)
 *     ??0CPropertyStoreHelper@@QEAA@PEAUIPropertyStore@@@Z @ 0x180043864 (--0CPropertyStoreHelper@@QEAA@PEAUIPropertyStore@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall BackstackHelpers::SetActivationTimestampForApp(IImmersiveApplication *pApp, const _FILETIME *ft)
{
  int v4; // ebx
  __int16 v6; // [rsp+30h] [rbp-28h] BYREF
  __int64 v7; // [rsp+38h] [rbp-20h]
  Microsoft::WRL::ComPtr<IPropertyStore> spPropStore; // [rsp+60h] [rbp+8h] BYREF
  CPropertyStoreHelper propStore; // [rsp+70h] [rbp+18h] BYREF

  spPropStore.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spPropStore);
  v4 = pApp->OpenPropertyStore(pApp, IAGPS_DEFAULT, &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99, (void **)&spPropStore);
  if ( v4 >= 0 )
  {
    CPropertyStoreHelper::CPropertyStoreHelper(&propStore, spPropStore.ptr_);
    v6 = 64;
    v7 = (__int64)*ft;
    v4 = propStore._pStore->SetValue(
           propStore._pStore,
           &PKEY_ImmersiveApplication_ActivationTime,
           (const tagPROPVARIANT *)&v6);
    XWinRT::InterfaceLifetimeTraits::Destroy<Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequest>((BehaviorEngineHelper *)&propStore);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spPropStore);
  return (unsigned int)v4;
}
