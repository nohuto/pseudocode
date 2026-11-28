/*
 * XREFs of ?IUnknown_TryToReturnActivation@Internal@Windows@@YAXPEAUIUnknown@@K@Z @ 0x1802449C8
 * Callers:
 *     ?OnViewDestroying@CDevicePickerExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@@Z @ 0x180244F30 (-OnViewDestroying@CDevicePickerExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@@Z.c)
 *     ?ReturnFocusToExplorer@CharmsBarStyleFlyoutExperienceManager@@QEAAJXZ @ 0x18025B928 (-ReturnFocusToExplorer@CharmsBarStyleFlyoutExperienceManager@@QEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??0CRPCTimeout@@QEAA@K@Z @ 0x180177F04 (--0CRPCTimeout@@QEAA@K@Z.c)
 *     ?Disarm@CBaseRPCTimeout@@QEAAXXZ @ 0x1801788F8 (-Disarm@CBaseRPCTimeout@@QEAAXXZ.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_1652958c05d4486f35bd3721a23258a7___ @ 0x180244140 (Windows--Internal--ComTaskPool--QueueTask__lambda_1652958c05d4486f35bd3721a23258a7___.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Windows::Internal::IUnknown_TryToReturnActivation(IUnknown *punkSite, unsigned int a2)
{
  Windows::Internal::TaskOptions v3; // edx
  Windows::Internal::TaskApartment v4; // ecx
  Windows::Internal::TryToReturnActivation::__l2::<lambda_1652958c05d4486f35bd3721a23258a7> options; // [rsp+28h] [rbp-30h] BYREF
  CRPCTimeout rpcTimeout; // [rsp+38h] [rbp-20h] BYREF
  Microsoft::WRL::ComPtr<IServiceProvider> spServiceProvider; // [rsp+60h] [rbp+8h] BYREF

  CRPCTimeout::CRPCTimeout(&rpcTimeout, 0);
  spServiceProvider.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spServiceProvider);
  if ( punkSite->QueryInterface(punkSite, &GUID_6d5140c1_7436_11ce_8034_00aa006009fa, (void **)&spServiceProvider) >= 0 )
  {
    options.pServiceProvider = spServiceProvider.ptr_;
    options.dwRPCTimeout = 0;
    Windows::Internal::ComTaskPool::QueueTask__lambda_1652958c05d4486f35bd3721a23258a7___(
      v4,
      v3,
      _InterlockedIncrement((volatile signed __int32 *)&Windows::Internal::ComTaskPool::s_dwUniqueCallingContext),
      &options);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spServiceProvider);
  CBaseRPCTimeout::Disarm(&rpcTimeout);
}
