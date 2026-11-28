/*
 * XREFs of ?LaunchStore@StorePopup@@YAJPEBG@Z @ 0x18044A6D0
 * Callers:
 *     ?HandleDialogInput@StorePopup@@YAJIPEBG@Z @ 0x18044A674 (-HandleDialogInput@StorePopup@@YAJIPEBG@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180033C1C (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800422A8 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x1800422DC (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIUriRuntimeClassFactory@Foundation@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIUriRuntimeClassFactory@Foundation@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x180193F74 (--$GetActivationFactory@V-$ComPtr@UIUriRuntimeClassFactory@Foundation@Windows@@@WRL@Microsoft@@@.c)
 *     ??$GetActivationFactory@V?$ComPtr@UILauncherStatics@System@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UILauncherStatics@System@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x180195E78 (--$GetActivationFactory@V-$ComPtr@UILauncherStatics@System@Windows@@@WRL@Microsoft@@@Foundation@.c)
 *     ??$WaitForCompletion@U?$IAsyncOperationCompletedHandler@_N@Foundation@Windows@@U?$IAsyncOperation@_N@23@@@YAJPEAU?$IAsyncOperation@_N@Foundation@Windows@@W4tagCOWAIT_FLAGS@@PEAX@Z @ 0x180196170 (--$WaitForCompletion@U-$IAsyncOperationCompletedHandler@_N@Foundation@Windows@@U-$IAsyncOperatio.c)
 *     ??$?0$0BAE@@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEAY0BAE@G@Z @ 0x18044A478 (--$-0$0BAE@@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEAY0BAE@G@Z.c)
 */

__int64 __fastcall StorePopup::LaunchStore(const wchar_t *packageFamilyName)
{
  HRESULT v2; // eax
  unsigned int v3; // ebx
  unsigned int v4; // edx
  Windows::Foundation::IUriRuntimeClassFactory *v5; // rbx
  Microsoft::WRL::Details::Dummy v6; // r8
  __int64 v7; // rax
  Windows::Foundation::IUriRuntimeClassFactory *ptr; // rbx
  __int64 v9; // rax
  Windows::System::ILauncherStatics *v10; // rbx
  void *v11; // r8
  Microsoft::WRL::ComPtr<Windows::Foundation::IUriRuntimeClass> spUri; // [rsp+20h] [rbp-E0h] BYREF
  Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperation<bool> > spLaunchStoreOperation; // [rsp+28h] [rbp-D8h] BYREF
  Microsoft::WRL::ComPtr<Windows::Foundation::IUriRuntimeClassFactory> spUriFactory; // [rsp+30h] [rbp-D0h] BYREF
  Microsoft::WRL::ComPtr<Windows::System::ILauncherStatics> spLauncherStatics; // [rsp+38h] [rbp-C8h] BYREF
  const wchar_t *STORE_SETTINGS_PROTOCOL_LINK; // [rsp+40h] [rbp-C0h] BYREF
  Microsoft::WRL::Wrappers::HStringReference v18; // [rsp+48h] [rbp-B8h] BYREF
  wchar_t pszDest[114]; // [rsp+70h] [rbp-90h] BYREF
  void *retaddr; // [rsp+178h] [rbp+78h]

  spUriFactory.ptr_ = 0LL;
  spUri.ptr_ = 0LL;
  spLaunchStoreOperation.ptr_ = 0LL;
  spLauncherStatics.ptr_ = 0LL;
  v18.hstr_ = 0LL;
  STORE_SETTINGS_PROTOCOL_LINK = L"ms-windows-store://settings/";
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v18, RuntimeClass_Windows_Foundation_Uri, 0x17u, 0x16u);
  v2 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::Foundation::IUriRuntimeClassFactory>>(
         v18.hstr_,
         (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::Foundation::IUriRuntimeClassFactory> >)&spUriFactory);
  v3 = v2;
  if ( v2 >= 0 )
  {
    if ( packageFamilyName )
    {
      v2 = StringCchPrintfW(pszDest, 0x72uLL, L"ms-windows-store://pdp/?PFN=%s", packageFamilyName);
      v3 = v2;
      if ( v2 < 0 )
      {
        v4 = 164;
        goto LABEL_16;
      }
      ptr = spUriFactory.ptr_;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spUri);
      Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v18, (wchar_t (*)[256])pszDest);
      v2 = ptr->CreateUri(ptr, *(HSTRING__ **)(v9 + 24), &spUri.ptr_);
      v3 = v2;
      if ( v2 < 0 )
      {
        v4 = 165;
        goto LABEL_16;
      }
    }
    else
    {
      v5 = spUriFactory.ptr_;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spUri);
      Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v18, &STORE_SETTINGS_PROTOCOL_LINK, v6);
      v2 = v5->CreateUri(v5, *(HSTRING__ **)(v7 + 24), &spUri.ptr_);
      v3 = v2;
      if ( v2 < 0 )
      {
        v4 = 157;
        goto LABEL_16;
      }
    }
    v18.hstr_ = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &v18,
      RuntimeClass_Windows_System_Launcher,
      0x18u,
      0x17u);
    v2 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::System::ILauncherStatics>>(
           v18.hstr_,
           (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::System::ILauncherStatics> >)&spLauncherStatics);
    v3 = v2;
    if ( v2 >= 0 )
    {
      v10 = spLauncherStatics.ptr_;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spLaunchStoreOperation);
      v2 = v10->LaunchUriAsync(v10, spUri.ptr_, &spLaunchStoreOperation.ptr_);
      v3 = v2;
      if ( v2 >= 0 )
      {
        v2 = WaitForCompletion<Windows::Foundation::IAsyncOperationCompletedHandler<bool>,Windows::Foundation::IAsyncOperation<bool>>(
               spLaunchStoreOperation.ptr_,
               8u,
               v11);
        v3 = v2;
        if ( v2 >= 0 )
        {
          v3 = 0;
          goto LABEL_18;
        }
        v4 = 170;
      }
      else
      {
        v4 = 169;
      }
    }
    else
    {
      v4 = 168;
    }
  }
  else
  {
    v4 = 152;
  }
LABEL_16:
  wil::details::in1diag3::Return_Hr_NoOriginate(retaddr, v4, "shell\\twinui\\storefronthelper\\lib\\storepopup.cpp", v2);
LABEL_18:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spLauncherStatics);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spLaunchStoreOperation);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spUri);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spUriFactory);
  return v3;
}
