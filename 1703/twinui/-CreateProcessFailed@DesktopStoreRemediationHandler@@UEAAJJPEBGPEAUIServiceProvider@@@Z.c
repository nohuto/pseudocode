/*
 * XREFs of ?CreateProcessFailed@DesktopStoreRemediationHandler@@UEAAJJPEBGPEAUIServiceProvider@@@Z @ 0x1801966E0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800422A8 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIUriRuntimeClassFactory@Foundation@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIUriRuntimeClassFactory@Foundation@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x180193F74 (--$GetActivationFactory@V-$ComPtr@UIUriRuntimeClassFactory@Foundation@Windows@@@WRL@Microsoft@@@.c)
 *     ??$GetActivationFactory@V?$ComPtr@UILauncherStatics@System@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UILauncherStatics@System@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x180195E78 (--$GetActivationFactory@V-$ComPtr@UILauncherStatics@System@Windows@@@WRL@Microsoft@@@Foundation@.c)
 *     ??$WaitForCompletion@U?$IAsyncOperationCompletedHandler@_N@Foundation@Windows@@U?$IAsyncOperation@_N@23@@@YAJPEAU?$IAsyncOperation@_N@Foundation@Windows@@W4tagCOWAIT_FLAGS@@PEAX@Z @ 0x180196170 (--$WaitForCompletion@U-$IAsyncOperationCompletedHandler@_N@Foundation@Windows@@U-$IAsyncOperatio.c)
 *     ?ShouldLaunchStoreForError@@YA_NJ@Z @ 0x180197178 (-ShouldLaunchStoreForError@@YA_NJ@Z.c)
 *     ?MaybeShowActivationErrorPopupIfCritical@@YAJJW4PackageOrigin@@PEBGPEAW4ACTIVATIONERROR_DISMISS_METHOD@@@Z @ 0x1804A8E90 (-MaybeShowActivationErrorPopupIfCritical@@YAJJW4PackageOrigin@@PEBGPEAW4ACTIVATIONERROR_DISMISS_.c)
 */

__int64 __fastcall DesktopStoreRemediationHandler::CreateProcessFailed(
        DesktopStoreRemediationHandler *this,
        HRESULT result,
        const wchar_t *appPath,
        IServiceProvider *__formal)
{
  HRESULT v4; // eax
  HRESULT v5; // ebx
  HRESULT v6; // eax
  Windows::Foundation::IUriRuntimeClassFactory *ptr; // rbx
  HRESULT v8; // eax
  HRESULT v9; // eax
  Windows::System::ILauncherStatics *v10; // rbx
  Windows::Foundation::IAsyncOperation<bool> *v11; // rdi
  void *v12; // r8
  unsigned __int8 v14[8]; // [rsp+20h] [rbp-60h] BYREF
  Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperation<bool> > asyncOperation; // [rsp+28h] [rbp-58h] BYREF
  Microsoft::WRL::ComPtr<Windows::Foundation::IUriRuntimeClass> uri; // [rsp+30h] [rbp-50h] BYREF
  Microsoft::WRL::ComPtr<Windows::System::ILauncherStatics> storeLauncher; // [rsp+38h] [rbp-48h] BYREF
  Microsoft::WRL::ComPtr<Windows::Foundation::IUriRuntimeClassFactory> uriFactory; // [rsp+40h] [rbp-40h] BYREF
  ACTIVATIONERROR_DISMISS_METHOD dismissMethod; // [rsp+48h] [rbp-38h] BYREF
  Microsoft::WRL::Wrappers::HStringReference v20; // [rsp+50h] [rbp-30h] BYREF
  void *retaddr; // [rsp+88h] [rbp+8h]

  dismissMethod = AEDM_UNKNOWN;
  v4 = MaybeShowActivationErrorPopupIfCritical(result, PackageOrigin_Unknown, appPath, &dismissMethod);
  v5 = v4;
  if ( v4 < 0 && ShouldLaunchStoreForError(v4) )
  {
    uriFactory.ptr_ = 0LL;
    v20.hstr_ = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v20, RuntimeClass_Windows_Foundation_Uri, 0x17u, 0x16u);
    v6 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::Foundation::IUriRuntimeClassFactory>>(
           v20.hstr_,
           (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::Foundation::IUriRuntimeClassFactory> >)&uriFactory);
    v5 = v6;
    if ( v6 >= 0 )
    {
      uri.ptr_ = 0LL;
      ptr = uriFactory.ptr_;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&uri);
      v20.hstr_ = 0LL;
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(
        &v20,
        L"ms-windows-store://pdp/?productid=BF712690PL0G",
        0x2Fu,
        0x2Eu);
      v8 = ptr->CreateUri(ptr, v20.hstr_, &uri.ptr_);
      v5 = v8;
      if ( v8 >= 0 )
      {
        storeLauncher.ptr_ = 0LL;
        v20.hstr_ = 0LL;
        Microsoft::WRL::Wrappers::HStringReference::CreateReference(
          &v20,
          RuntimeClass_Windows_System_Launcher,
          0x18u,
          0x17u);
        v9 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::System::ILauncherStatics>>(
               v20.hstr_,
               (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::System::ILauncherStatics> >)&storeLauncher);
        v5 = v9;
        if ( v9 >= 0 )
        {
          asyncOperation.ptr_ = 0LL;
          v10 = storeLauncher.ptr_;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&asyncOperation);
          v10->LaunchUriAsync(v10, uri.ptr_, &asyncOperation.ptr_);
          v11 = asyncOperation.ptr_;
          v14[0] = 0;
          v5 = WaitForCompletion<Windows::Foundation::IAsyncOperationCompletedHandler<bool>,Windows::Foundation::IAsyncOperation<bool>>(
                 asyncOperation.ptr_,
                 8u,
                 v12);
          if ( v5 < 0 || (v5 = v11->GetResults(v11, v14), v5 < 0) )
            wil::details::in1diag3::Return_Hr_NoOriginate(
              retaddr,
              0xFBu,
              "shell\\twinui\\activationerrorpopup\\lib\\desktopstoreremediationhandler.cpp",
              v5);
          else
            v5 = 0;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&asyncOperation);
        }
        else
        {
          wil::details::in1diag3::Return_Hr_NoOriginate(
            retaddr,
            0xF4u,
            "shell\\twinui\\activationerrorpopup\\lib\\desktopstoreremediationhandler.cpp",
            v9);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&storeLauncher);
      }
      else
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          0xF1u,
          "shell\\twinui\\activationerrorpopup\\lib\\desktopstoreremediationhandler.cpp",
          v8);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&uri);
    }
    else
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0xEDu,
        "shell\\twinui\\activationerrorpopup\\lib\\desktopstoreremediationhandler.cpp",
        v6);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&uriFactory);
  }
  return (unsigned int)v5;
}
