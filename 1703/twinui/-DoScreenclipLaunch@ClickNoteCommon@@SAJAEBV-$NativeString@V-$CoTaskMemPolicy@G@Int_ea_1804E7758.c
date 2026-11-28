/*
 * XREFs of ?DoScreenclipLaunch@ClickNoteCommon@@SAJAEBV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@0@Z @ 0x1804E7758
 * Callers:
 *     _lambda_836f6590a2fca119ff86b9a80cc7df32_::operator() @ 0x1803CD018 (_lambda_836f6590a2fca119ff86b9a80cc7df32_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800422A8 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x1800422DC (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??$ActivateInstance@V?$ComPtr@UILauncherOptions@System@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UILauncherOptions@System@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1801BDCB8 (--$ActivateInstance@V-$ComPtr@UILauncherOptions@System@Windows@@@WRL@Microsoft@@@Foundation@Wind.c)
 *     ??$As@UILauncherOptions2@System@Windows@@@?$ComPtr@UILauncherOptions@System@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UILauncherOptions2@System@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x18029221C (--$As@UILauncherOptions2@System@Windows@@@-$ComPtr@UILauncherOptions@System@Windows@@@WRL@Micros.c)
 *     ??$GetActivationFactory@V?$ComPtr@UILauncherStatics2@System@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UILauncherStatics2@System@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x18044BBE4 (--$GetActivationFactory@V-$ComPtr@UILauncherStatics2@System@Windows@@@WRL@Microsoft@@@Foundation.c)
 *     _anonymous_namespace_::CreateScreenClipUri @ 0x1804E7020 (_anonymous_namespace_--CreateScreenClipUri.c)
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall ClickNoteCommon::DoScreenclipLaunch(
        const Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *protocol,
        const Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *packageFamilyName)
{
  HRESULT v3; // eax
  unsigned int v4; // ebx
  HRESULT v5; // eax
  HRESULT v6; // eax
  Microsoft::WRL::Details::Dummy v7; // r8
  unsigned int v8; // edx
  Windows::Foundation::IUriRuntimeClass *ptr; // rbx
  __int64 v10; // rax
  HRESULT v11; // eax
  Windows::System::ILauncherOptions2 *v12; // rbx
  HRESULT v13; // eax
  Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperation<bool> > asyncLaunchUriOperation; // [rsp+38h] [rbp-9h] BYREF
  Microsoft::WRL::ComPtr<Windows::System::ILauncherStatics2> launcher; // [rsp+40h] [rbp-1h] BYREF
  Microsoft::WRL::ComPtr<Windows::System::ILauncherOptions2> launcherOptions2; // [rsp+48h] [rbp+7h] BYREF
  Microsoft::WRL::ComPtr<Windows::Foundation::IUriRuntimeClass> uri; // [rsp+50h] [rbp+Fh] BYREF
  Microsoft::WRL::ComPtr<Windows::Foundation::IUriRuntimeClass> v19; // [rsp+58h] [rbp+17h] BYREF
  wchar_t *strRef[2]; // [rsp+60h] [rbp+1Fh] BYREF
  Microsoft::WRL::Wrappers::HStringReference v21; // [rsp+70h] [rbp+2Fh] BYREF
  void *retaddr; // [rsp+A0h] [rbp+5Fh]

  strRef[1] = (wchar_t *)-2LL;
  v19.ptr_ = 0LL;
  v3 = anonymous_namespace_::CreateScreenClipUri(protocol->_pszStringData, &v19);
  v4 = v3;
  if ( v3 >= 0 )
  {
    asyncLaunchUriOperation.ptr_ = 0LL;
    v21.hstr_ = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v21, L"Windows.System.LauncherOptions", 0x1Fu, 0x1Eu);
    v5 = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::System::ILauncherOptions>>(
           v21.hstr_,
           (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::System::ILauncherOptions> >)&asyncLaunchUriOperation);
    v4 = v5;
    v21.hstr_ = 0LL;
    if ( v5 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x116u,
        "shell\\twinui\\clicknote\\commonlib\\clicknotecommon.cpp",
        v5);
LABEL_18:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&asyncLaunchUriOperation);
      goto LABEL_19;
    }
    uri.ptr_ = 0LL;
    v6 = Microsoft::WRL::ComPtr<Windows::System::ILauncherOptions>::As<Windows::System::ILauncherOptions2>(
           (Microsoft::WRL::ComPtr<Windows::System::ILauncherOptions> *)&asyncLaunchUriOperation,
           (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::System::ILauncherOptions2> >)&uri);
    v4 = v6;
    if ( v6 >= 0 )
    {
      strRef[0] = packageFamilyName->_pszStringData;
      ptr = uri.ptr_;
      Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v21, (const wchar_t **)strRef, v7);
      v6 = ptr->get_DisplayUri(ptr, *(HSTRING__ ***)(v10 + 24));
      v4 = v6;
      v21.hstr_ = 0LL;
      if ( v6 >= 0 )
      {
        launcherOptions2.ptr_ = 0LL;
        v21.hstr_ = 0LL;
        Microsoft::WRL::Wrappers::HStringReference::CreateReference(
          &v21,
          RuntimeClass_Windows_System_Launcher,
          0x18u,
          0x17u);
        v11 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::System::ILauncherStatics2>>(
                v21.hstr_,
                (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::System::ILauncherStatics2> >)&launcherOptions2);
        v4 = v11;
        v21.hstr_ = 0LL;
        if ( v11 >= 0 )
        {
          launcher.ptr_ = 0LL;
          v12 = launcherOptions2.ptr_;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&launcher);
          v13 = ((__int64 (__fastcall *)(Windows::System::ILauncherOptions2 *, Windows::Foundation::IUriRuntimeClass *, Windows::Foundation::IAsyncOperation<bool> *, _QWORD, Microsoft::WRL::ComPtr<Windows::System::ILauncherStatics2> *))v12->get_NeighboringFilesQuery)(
                  v12,
                  v19.ptr_,
                  asyncLaunchUriOperation.ptr_,
                  0LL,
                  &launcher);
          v4 = v13;
          if ( v13 >= 0 )
            v4 = 0;
          else
            wil::details::in1diag3::Return_Hr_NoOriginate(
              retaddr,
              0x126u,
              "shell\\twinui\\clicknote\\commonlib\\clicknotecommon.cpp",
              v13);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&launcher);
        }
        else
        {
          wil::details::in1diag3::Return_Hr_NoOriginate(
            retaddr,
            0x120u,
            "shell\\twinui\\clicknote\\commonlib\\clicknotecommon.cpp",
            v11);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&launcherOptions2);
        goto LABEL_17;
      }
      v8 = 282;
    }
    else
    {
      v8 = 280;
    }
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v8,
      "shell\\twinui\\clicknote\\commonlib\\clicknotecommon.cpp",
      v6);
LABEL_17:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&uri);
    goto LABEL_18;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    0x110u,
    "shell\\twinui\\clicknote\\commonlib\\clicknotecommon.cpp",
    v3);
LABEL_19:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&v19);
  return v4;
}
