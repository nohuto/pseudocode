/*
 * XREFs of ?IUnknown_TryToReturnActivation@Internal@Windows@@YAXPEAUIUnknown@@K@Z @ 0x180264358
 * Callers:
 *     ?OnViewDestroying@CDevicePickerExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@@Z @ 0x1802648A0 (-OnViewDestroying@CDevicePickerExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@@Z.c)
 *     ?ReturnFocusToExplorer@CharmsBarStyleFlyoutExperienceManager@@QEAAJXZ @ 0x18027C89C (-ReturnFocusToExplorer@CharmsBarStyleFlyoutExperienceManager@@QEAAJXZ.c)
 * Callees:
 *     ??0CRPCTimeout@@QEAA@K@Z @ 0x18000F2F0 (--0CRPCTimeout@@QEAA@K@Z.c)
 *     ?Disarm@CBaseRPCTimeout@@QEAAXXZ @ 0x18000F390 (-Disarm@CBaseRPCTimeout@@QEAAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     Windows::Internal::_anonymous_namespace_::TryToReturnActivation @ 0x180265348 (Windows--Internal--_anonymous_namespace_--TryToReturnActivation.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Windows::Internal::IUnknown_TryToReturnActivation(IUnknown *punkSite, unsigned int a2)
{
  unsigned int v3; // edx
  CRPCTimeout rpcTimeout; // [rsp+28h] [rbp-20h] BYREF
  Microsoft::WRL::ComPtr<IServiceProvider> spServiceProvider; // [rsp+50h] [rbp+8h] BYREF

  CRPCTimeout::CRPCTimeout(&rpcTimeout, 0);
  spServiceProvider.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spServiceProvider);
  if ( punkSite->QueryInterface(punkSite, &GUID_6d5140c1_7436_11ce_8034_00aa006009fa, (void **)&spServiceProvider) >= 0 )
    Windows::Internal::_anonymous_namespace_::TryToReturnActivation(spServiceProvider.ptr_, v3);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spServiceProvider);
  CBaseRPCTimeout::Disarm(&rpcTimeout);
}
