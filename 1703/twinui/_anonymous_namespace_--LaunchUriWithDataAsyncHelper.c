/*
 * XREFs of _anonymous_namespace_::LaunchUriWithDataAsyncHelper @ 0x1804E7DEC
 * Callers:
 *     ?DoLongPressLaunch@ClickNoteCommon@@SAJAEBV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@0@Z @ 0x1804E7204 (-DoLongPressLaunch@ClickNoteCommon@@SAJAEBV-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@.c)
 *     ?DoQuickNoteLaunch@ClickNoteCommon@@SAJAEBV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@0_N@Z @ 0x1804E732C (-DoQuickNoteLaunch@ClickNoteCommon@@SAJAEBV-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@.c)
 *     ?DoScreenclipLaunch@ClickNoteCommon@@SAJAEBV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@00@Z @ 0x1804E7458 (-DoScreenclipLaunch@ClickNoteCommon@@SAJAEBV-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800422A8 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x1800422DC (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??$ActivateInstance@V?$ComPtr@UILauncherOptions@System@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UILauncherOptions@System@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1801BDCB8 (--$ActivateInstance@V-$ComPtr@UILauncherOptions@System@Windows@@@WRL@Microsoft@@@Foundation@Wind.c)
 *     ??$As@UILauncherOptions2@System@Windows@@@?$ComPtr@UILauncherOptions@System@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UILauncherOptions2@System@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x18029221C (--$As@UILauncherOptions2@System@Windows@@@-$ComPtr@UILauncherOptions@System@Windows@@@WRL@Micros.c)
 *     ??$GetActivationFactory@V?$ComPtr@UILauncherStatics2@System@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UILauncherStatics2@System@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x18044BBE4 (--$GetActivationFactory@V-$ComPtr@UILauncherStatics2@System@Windows@@@WRL@Microsoft@@@Foundation.c)
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall anonymous_namespace_::LaunchUriWithDataAsyncHelper(
        Microsoft::WRL::ComPtr<Windows::Foundation::IUriRuntimeClass> *uri,
        wchar_t *packageFamilyName,
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IPropertySet> valueSet)
{
  HRESULT v5; // eax
  unsigned int v6; // ebx
  HRESULT v7; // eax
  Microsoft::WRL::Details::Dummy v8; // r8
  unsigned int v9; // edx
  Windows::System::ILauncherOptions2 *ptr; // rbx
  __int64 v11; // rax
  HRESULT v12; // eax
  __int64 v13; // rbx
  Windows::System::ILauncherStatics2 *v14; // rdi
  HRESULT v15; // eax
  Microsoft::WRL::ComPtr<Windows::System::ILauncherOptions2> launcherOptions2; // [rsp+30h] [rbp-29h] BYREF
  Microsoft::WRL::ComPtr<Windows::System::ILauncherStatics2> launcher; // [rsp+38h] [rbp-21h] BYREF
  Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperation<bool> > asyncLaunchUriOperation; // [rsp+40h] [rbp-19h] BYREF
  Microsoft::WRL::ComPtr<Windows::System::ILauncherOptions> launcherOptions; // [rsp+48h] [rbp-11h] BYREF
  wchar_t *strRef[3]; // [rsp+50h] [rbp-9h] BYREF
  Microsoft::WRL::Wrappers::HStringReference v22; // [rsp+68h] [rbp+Fh] BYREF
  void *retaddr; // [rsp+B8h] [rbp+5Fh]

  strRef[1] = (wchar_t *)-2LL;
  strRef[0] = packageFamilyName;
  strRef[2] = (wchar_t *)valueSet.ptr_;
  launcherOptions.ptr_ = 0LL;
  v22.hstr_ = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v22, L"Windows.System.LauncherOptions", 0x1Fu, 0x1Eu);
  v5 = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::System::ILauncherOptions>>(
         v22.hstr_,
         (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::System::ILauncherOptions> >)&launcherOptions);
  v6 = v5;
  v22.hstr_ = 0LL;
  if ( v5 >= 0 )
  {
    launcherOptions2.ptr_ = 0LL;
    v7 = Microsoft::WRL::ComPtr<Windows::System::ILauncherOptions>::As<Windows::System::ILauncherOptions2>(
           &launcherOptions,
           (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::System::ILauncherOptions2> >)&launcherOptions2);
    v6 = v7;
    if ( v7 >= 0 )
    {
      ptr = launcherOptions2.ptr_;
      Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v22, (const wchar_t **)strRef, v8);
      v7 = ptr->put_TargetApplicationPackageFamilyName(ptr, *(HSTRING__ **)(v11 + 24));
      v6 = v7;
      v22.hstr_ = 0LL;
      if ( v7 >= 0 )
      {
        launcher.ptr_ = 0LL;
        v22.hstr_ = 0LL;
        Microsoft::WRL::Wrappers::HStringReference::CreateReference(
          &v22,
          RuntimeClass_Windows_System_Launcher,
          0x18u,
          0x17u);
        v12 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::System::ILauncherStatics2>>(
                v22.hstr_,
                (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::System::ILauncherStatics2> >)&launcher);
        v6 = v12;
        v22.hstr_ = 0LL;
        if ( v12 >= 0 )
        {
          asyncLaunchUriOperation.ptr_ = 0LL;
          v13 = (__int64)valueSet.ptr_->__vftable & -(__int64)(valueSet.ptr_->__vftable != 0LL);
          v14 = launcher.ptr_;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&asyncLaunchUriOperation);
          v15 = v14->LaunchUriWithDataAsync(
                  v14,
                  uri->ptr_,
                  launcherOptions.ptr_,
                  (Windows::Foundation::Collections::IPropertySet *)v13,
                  &asyncLaunchUriOperation.ptr_);
          v6 = v15;
          if ( v15 >= 0 )
          {
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&asyncLaunchUriOperation);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&launcher);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&launcherOptions2);
            v6 = 0;
            goto LABEL_15;
          }
          wil::details::in1diag3::Return_Hr_NoOriginate(
            retaddr,
            0x99u,
            "shell\\twinui\\clicknote\\commonlib\\clicknotecommon.cpp",
            v15);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&asyncLaunchUriOperation);
        }
        else
        {
          wil::details::in1diag3::Return_Hr_NoOriginate(
            retaddr,
            0x93u,
            "shell\\twinui\\clicknote\\commonlib\\clicknotecommon.cpp",
            v12);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&launcher);
        goto LABEL_6;
      }
      v9 = 141;
    }
    else
    {
      v9 = 139;
    }
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v9,
      "shell\\twinui\\clicknote\\commonlib\\clicknotecommon.cpp",
      v7);
LABEL_6:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&launcherOptions2);
    goto LABEL_15;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    0x89u,
    "shell\\twinui\\clicknote\\commonlib\\clicknotecommon.cpp",
    v5);
LABEL_15:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&launcherOptions);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)valueSet.ptr_);
  return v6;
}
