/*
 * XREFs of ?CreateDataTransferBroker@CSharePlatformHost@@UEAAJPEAUHWND__@@PEAPEAUIDataTransferBroker@@@Z @ 0x1803B6400
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??$MakeAndInitialize@VCDataTransferBrokerCallbacks@@UIDataTransferBrokerCallbacks@@AEAPEAUISharePlatformHost@@@Details@WRL@Microsoft@@YAJPEAPEAUIDataTransferBrokerCallbacks@@AEAPEAUISharePlatformHost@@@Z @ 0x1803B7EE4 (--$MakeAndInitialize@VCDataTransferBrokerCallbacks@@UIDataTransferBrokerCallbacks@@AEAPEAUIShare.c)
 */

__int64 __fastcall CSharePlatformHost::CreateDataTransferBroker(
        CSharePlatformHost *this,
        HWND__ *hwnd,
        IDataTransferBroker **ppDataTransferBroker)
{
  int v6; // ebx
  Microsoft::WRL::ComPtr<IDataTransferBrokerCallbacks> spCallbacks; // [rsp+50h] [rbp+8h] BYREF
  ISharePlatformHost *v9; // [rsp+68h] [rbp+20h] BYREF

  spCallbacks.ptr_ = 0LL;
  v9 = (ISharePlatformHost *)((unsigned __int64)this & -(__int64)(this != (CSharePlatformHost *)104));
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spCallbacks);
  v6 = Microsoft::WRL::Details::MakeAndInitialize<CDataTransferBrokerCallbacks,IDataTransferBrokerCallbacks,ISharePlatformHost * &>(
         &spCallbacks.ptr_,
         &v9);
  if ( v6 >= 0 )
    v6 = (*(__int64 (__fastcall **)(_QWORD, HWND__ *, IDataTransferBrokerCallbacks *, IDataTransferBroker **))(**(_QWORD **)&this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CImmersiveShellComponentWithGITSite,ISharePlatformHost,Microsoft::WRL::FtmBase>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,ISharePlatformHost,Microsoft::WRL::FtmBase>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,CImmersiveShellComponentWithGITSite,ISharePlatformHost,Microsoft::WRL::FtmBase>::CImmersiveShellComponentWithGITSite::Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,CWRLObjectWithGITSite,CImmersiveShellComponent>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,CWRLObjectWithGITSite,CImmersiveShellComponent>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,CImmersiveShellComponent>::CImmersiveShellComponent::Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveShellComponent,IServiceProvider>::gap10 + 24LL))(
           *(_QWORD *)&this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CImmersiveShellComponentWithGITSite,ISharePlatformHost,Microsoft::WRL::FtmBase>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,ISharePlatformHost,Microsoft::WRL::FtmBase>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,CImmersiveShellComponentWithGITSite,ISharePlatformHost,Microsoft::WRL::FtmBase>::CImmersiveShellComponentWithGITSite::Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,CWRLObjectWithGITSite,CImmersiveShellComponent>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,CWRLObjectWithGITSite,CImmersiveShellComponent>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,CImmersiveShellComponent>::CImmersiveShellComponent::Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveShellComponent,IServiceProvider>::gap10,
           hwnd,
           spCallbacks.ptr_,
           ppDataTransferBroker);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spCallbacks);
  return (unsigned int)v6;
}
