/*
 * XREFs of ?GetAccountProvidersSize@CSettingsWidgetFactory@@SAJPEAVAppInfo@@PEAI@Z @ 0x1803B400C
 * Callers:
 *     ?_RetrieveAppAccountSettings@AccountsSettingsController@@AEAAJXZ @ 0x1803B0ACC (-_RetrieveAppAccountSettings@AccountsSettingsController@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?Disarm@CBaseRPCTimeout@@QEAAXXZ @ 0x1801788F8 (-Disarm@CBaseRPCTimeout@@QEAAXXZ.c)
 *     ??0CImmersiveDebuggerAwareRPCTimeout@@QEAA@PEBGK@Z @ 0x1803B37A0 (--0CImmersiveDebuggerAwareRPCTimeout@@QEAA@PEBGK@Z.c)
 */

__int64 __fastcall CSettingsWidgetFactory::GetAccountProvidersSize(AppInfo *pAppInfo, unsigned int *pcSize)
{
  int v2; // ebx
  wchar_t *pszStringData; // rdx
  CImmersiveDebuggerAwareRPCTimeout rpcTimeout; // [rsp+20h] [rbp-28h] BYREF
  Microsoft::WRL::ComPtr<IImmersiveAccountsSettings> spImmersiveAccountsSettings; // [rsp+50h] [rbp+8h] BYREF

  v2 = 0;
  *pcSize = 0;
  if ( pAppInfo->_context == SettingsContext_ImmersiveApplication )
  {
    pszStringData = pAppInfo->_spszPackageMoniker._pszStringData;
    spImmersiveAccountsSettings.ptr_ = 0LL;
    CImmersiveDebuggerAwareRPCTimeout::CImmersiveDebuggerAwareRPCTimeout(&rpcTimeout, pszStringData, 0xBB8u);
    v2 = QueryWindowService(
           pAppInfo->_hWndSource,
           &IID_IImmersiveAccountsSettings,
           &GUID_82cfe484_6292_4c11_8260_b36817031c9b,
           &spImmersiveAccountsSettings);
    if ( v2 >= 0 )
    {
      v2 = spImmersiveAccountsSettings.ptr_->QueryCachedProvidersSize(spImmersiveAccountsSettings.ptr_, pcSize);
      CBaseRPCTimeout::Disarm(&rpcTimeout);
    }
    CBaseRPCTimeout::Disarm(&rpcTimeout);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spImmersiveAccountsSettings);
  }
  return (unsigned int)v2;
}
