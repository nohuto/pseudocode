/*
 * XREFs of ?InvokeAnnotate@CShellChromeControls@@UEAAJPEAUIImmersiveApplication@@W4CHROME_CONTROLS_SOURCE@@@Z @ 0x1801E02E0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_GetGITSitePtr@CWRLObjectWithGITSite@@IEAA?AV?$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ @ 0x18005E698 (-_GetGITSitePtr@CWRLObjectWithGITSite@@IEAA-AV-$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180072790 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CShellChromeControls::InvokeAnnotate(
        CShellChromeControls *this,
        IImmersiveApplication *pApp,
        CHROME_CONTROLS_SOURCE src)
{
  HRESULT v5; // eax
  HRESULT Service; // ebx
  unsigned int v7; // edx
  IUnknown **GITSitePtr; // rax
  HRESULT v9; // r9d
  unsigned int v10; // edx
  int v11; // eax
  Microsoft::WRL::ComPtr<IUnknown> result; // [rsp+30h] [rbp-10h] BYREF
  HWND__ *hwndResult; // [rsp+38h] [rbp-8h] BYREF
  void *retaddr; // [rsp+48h] [rbp+8h]
  Microsoft::WRL::ComPtr<IClickNote> spClickNote; // [rsp+58h] [rbp+18h] BYREF
  Microsoft::WRL::ComPtr<IImmersiveApplicationWindow> spAppWindow; // [rsp+68h] [rbp+28h] BYREF

  spAppWindow.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spAppWindow);
  v5 = pApp->GetWindows(pApp, IAGWF_PRESENTATION, &GUID_c6636ec2_eba1_4e6d_a995_8fa14b8b2891, (void **)&spAppWindow);
  Service = v5;
  if ( v5 >= 0 )
  {
    v5 = spAppWindow.ptr_->GetNativeWindow(spAppWindow.ptr_, &hwndResult);
    Service = v5;
    if ( v5 < 0 )
    {
      v7 = 241;
      goto LABEL_5;
    }
    spClickNote.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spClickNote);
    GITSitePtr = CWRLObjectWithGITSite::_GetGITSitePtr(
                   (CShellChromeControls *)((char *)this - 144),
                   (Microsoft::WRL::FtmBase **)&result);
    Service = IUnknown_QueryService(
                *GITSitePtr,
                &GUID_f9fe368b_8033_43a5_9e71_17f6f5385832,
                &GUID_f9fe368b_8033_43a5_9e71_17f6f5385832,
                (void **)&spClickNote.ptr_);
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&result);
    if ( Service >= 0 )
    {
      v11 = spClickNote.ptr_->TakeWindowScreenshot(spClickNote.ptr_, hwndResult);
      Service = v11;
      if ( v11 >= 0 )
      {
        Service = 0;
        goto LABEL_12;
      }
      v9 = v11;
      v10 = 245;
    }
    else
    {
      v9 = Service;
      v10 = 244;
    }
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v10,
      "shell\\twinui\\chromecontrols\\lib\\chromecontrols.cpp",
      v9);
LABEL_12:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spClickNote);
    goto LABEL_13;
  }
  v7 = 237;
LABEL_5:
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    v7,
    "shell\\twinui\\chromecontrols\\lib\\chromecontrols.cpp",
    v5);
LABEL_13:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spAppWindow);
  return (unsigned int)Service;
}
