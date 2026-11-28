/*
 * XREFs of ?SetIgnoreAppUriHandlers@CLaunchHelper@CBrokeredLauncher@@AEAAJ_N@Z @ 0x1801CDB5C
 * Callers:
 *     ?_DoFallbackLaunch@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIUriRuntimeClass@Foundation@Windows@@@Z @ 0x1801CFC88 (-_DoFallbackLaunch@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIUriRuntimeClass@Foundation@Windows.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??$?0$0BP@@StringReference@Internal@Windows@@QEAA@AEAY0BP@$$CBG@Z @ 0x1801A6758 (--$-0$0BP@@StringReference@Internal@Windows@@QEAA@AEAY0BP@$$CBG@Z.c)
 *     ??$ActivateInstance@V?$ComPtr@UILauncherOptions@System@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UILauncherOptions@System@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1801BDCB8 (--$ActivateInstance@V-$ComPtr@UILauncherOptions@System@Windows@@@WRL@Microsoft@@@Foundation@Wind.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CBrokeredLauncher::CLaunchHelper::SetIgnoreAppUriHandlers(
        CBrokeredLauncher::CLaunchHelper *this,
        bool ignoreHandlers)
{
  Microsoft::WRL::ComPtr<Windows::System::ILauncherOptions> *p_pOptions; // rdi
  HSTRING__ **v3; // rax
  HRESULT v4; // eax
  unsigned int v5; // ebx
  Windows::System::ILauncherOptions *ptr; // rbx
  HRESULT v7; // eax
  __int64 v8; // rdx
  unsigned int v9; // edx
  Microsoft::WRL::ComPtr<Windows::System::ILauncherOptions3> appUriHandlerOptions; // [rsp+20h] [rbp-48h] BYREF
  __int64 v12; // [rsp+28h] [rbp-40h]
  Windows::Internal::StringReference v13; // [rsp+30h] [rbp-38h] BYREF
  void *retaddr; // [rsp+68h] [rbp+0h]

  v12 = -2LL;
  p_pOptions = &this->_pOptions;
  if ( this->_pOptions.ptr_
    || (Windows::Internal::StringReference::StringReference(
          &v13,
          (const wchar_t (*)[31])L"Windows.System.LauncherOptions"),
        v4 = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::System::ILauncherOptions>>(
               *v3,
               (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::System::ILauncherOptions> >)p_pOptions),
        v5 = v4,
        v4 >= 0) )
  {
    appUriHandlerOptions.ptr_ = 0LL;
    ptr = p_pOptions->ptr_;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&appUriHandlerOptions);
    v7 = ptr->QueryInterface(ptr, &GUID_f0770655_4b63_4e3a_9107_4e687841923a, (void **)&appUriHandlerOptions.ptr_);
    v5 = v7;
    if ( v7 >= 0 )
    {
      LOBYTE(v8) = 1;
      v7 = appUriHandlerOptions.ptr_->put_IgnoreAppUriHandlers(appUriHandlerOptions.ptr_, v8);
      v5 = v7;
      if ( v7 >= 0 )
      {
        v5 = 0;
        goto LABEL_10;
      }
      v9 = 1943;
    }
    else
    {
      v9 = 1942;
    }
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v9,
      "shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
      v7);
LABEL_10:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&appUriHandlerOptions);
    return v5;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    0x792u,
    "shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
    v4);
  return v5;
}
