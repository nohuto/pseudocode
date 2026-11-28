/*
 * XREFs of ?ForceAppShutdown@StoreFrontHelper@@AEAAJPEBG@Z @ 0x180448F4C
 * Callers:
 *     ?HandleWnf@StoreFrontHelper@@AEAAJJPEBG_NI@Z @ 0x180449078 (-HandleWnf@StoreFrontHelper@@AEAAJJPEBG_NI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?TraceLoggingInfo@StoreFrontHelperTelemetry@@SAXPEBDZZ @ 0x1800A4200 (-TraceLoggingInfo@StoreFrontHelperTelemetry@@SAXPEBDZZ.c)
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIPlmPackageServicing@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIPlmPackageServicing@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x180127F7C (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIPlmPackageServicing@@@WRL@Microsoft@@@@YAPEAPEAXV-$ComPtrRef@.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??1?$ComPtr@UIComponentUIEventHandler@@@WRL@Microsoft@@QEAA@XZ @ 0x180187760 (--1-$ComPtr@UIComponentUIEventHandler@@@WRL@Microsoft@@QEAA@XZ.c)
 */

__int64 __fastcall StoreFrontHelper::ForceAppShutdown(StoreFrontHelper *this, const wchar_t *packageFullName)
{
  Microsoft::WRL::ComPtr<IPlmPackageServicing> *ppv; // rax
  IServiceProvider *ptr; // rbx
  IServiceProvider_vtbl *v5; // rdi
  Microsoft::WRL::ComPtr<IPlmPackageServicing> *v6; // rax
  Microsoft::WRL::ComPtr<IPackageDebugSettings> pPkgDebugSettings; // [rsp+50h] [rbp+20h] BYREF
  Microsoft::WRL::ComPtr<IPlmPackageServicing> clmServicing; // [rsp+60h] [rbp+30h] BYREF
  Microsoft::WRL::ComPtr<IServiceProvider> serviceProvider; // [rsp+68h] [rbp+38h] BYREF

  pPkgDebugSettings.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&pPkgDebugSettings);
  if ( CoCreateInstance(
         &CLSID_PackageDebugSettings,
         0LL,
         1u,
         &GUID_f27c3930_8029_4ad1_94e3_3dba417810c1,
         (LPVOID *)&pPkgDebugSettings.ptr_) >= 0
    && pPkgDebugSettings.ptr_->TerminateAllProcesses(pPkgDebugSettings.ptr_, packageFullName) >= 0 )
  {
    StoreFrontHelperTelemetry::TraceLoggingInfo(
      (wil::details::static_lazy<StoreFrontHelperTelemetry> *)"ForceAppShutdown - shut down via PDS: %ws",
      packageFullName);
  }
  serviceProvider.ptr_ = 0LL;
  ppv = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IPlmPackageServicing>>((Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IPlmPackageServicing> >)&serviceProvider);
  if ( CoCreateInstance(
         &GUID_6b3b8d23_fa8d_40b9_8dbd_b950333e2c52,
         0LL,
         0x15u,
         &GUID_6d5140c1_7436_11ce_8034_00aa006009fa,
         (LPVOID *)&ppv->ptr_) >= 0 )
  {
    ptr = serviceProvider.ptr_;
    clmServicing.ptr_ = 0LL;
    v5 = serviceProvider.ptr_->__vftable;
    v6 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IPlmPackageServicing>>((Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IPlmPackageServicing> >)&clmServicing);
    if ( v5->QueryService(
           ptr,
           (const _GUID *)&SID_CentennialLifetimeManager,
           &GUID_36c8be08_bca4_4431_b5c0_b07bc0baf3c8,
           (void **)&v6->ptr_) >= 0
      && clmServicing.ptr_->AllowUninstall(clmServicing.ptr_, packageFullName) >= 0 )
    {
      StoreFrontHelperTelemetry::TraceLoggingInfo(
        (wil::details::static_lazy<StoreFrontHelperTelemetry> *)"ForceAppShutdown - shut down via CLM: %ws",
        packageFullName);
    }
    Microsoft::WRL::ComPtr<IComponentUIEventHandler>::~ComPtr<IComponentUIEventHandler>((Microsoft::WRL::ComPtr<Windows::ApplicationModel::DataTransfer::ISharedStorageAccessManagerStatics> *)&clmServicing);
  }
  Microsoft::WRL::ComPtr<IComponentUIEventHandler>::~ComPtr<IComponentUIEventHandler>((Microsoft::WRL::ComPtr<Windows::ApplicationModel::DataTransfer::ISharedStorageAccessManagerStatics> *)&serviceProvider);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&pPkgDebugSettings);
  return 0LL;
}
