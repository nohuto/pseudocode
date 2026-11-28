/*
 * XREFs of ?GetAppDataForView@SizeConversionViewInfo@@AEAAJPEAUIApplicationView@@@Z @ 0x18012DDF8
 * Callers:
 *     ?RuntimeClassInitialize@SizeConversionViewInfo@@QEAAJPEAUIUnknown@@PEAUIApplicationView@@@Z @ 0x18003FD8C (-RuntimeClassInitialize@SizeConversionViewInfo@@QEAAJPEAUIUnknown@@PEAUIApplicationView@@@Z.c)
 *     ?RuntimeClassInitialize@SizeConversionViewInfo@@QEAAJPEAUIUnknown@@PEAUIApplicationView@@PEAUIImmersiveMonitor@@@Z @ 0x18012E0C4 (-RuntimeClassInitialize@SizeConversionViewInfo@@QEAAJPEAUIUnknown@@PEAUIApplicationView@@PEAUIIm.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?GetNativeWindow@CImmersiveApplicationWindow@@UEAAJPEAPEAUHWND__@@@Z @ 0x180095B00 (-GetNativeWindow@CImmersiveApplicationWindow@@UEAAJPEAPEAUHWND__@@@Z.c)
 *     ?IsTitleBarDrawnByApp@CImmersiveApp@@UEAAJPEAH@Z @ 0x180098E10 (-IsTitleBarDrawnByApp@CImmersiveApp@@UEAAJPEAH@Z.c)
 *     ?GetWindows@CImmersiveApp@@UEAAJW4IMMERSIVE_APPLICATION_GET_WINDOWS_FILTER@@AEBU_GUID@@PEAPEAX@Z @ 0x180099AA0 (-GetWindows@CImmersiveApp@@UEAAJW4IMMERSIVE_APPLICATION_GET_WINDOWS_FILTER@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@VCApplicationViewBase@@U?$InterfaceList@UIWinRTApplicationView@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18009E5F0 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@VCApplicationViewBase@@U-$InterfaceList@UIWinRTA.c)
 *     ?GetApplication@CWinRTApplicationView@@UEAAJPEAPEAUIImmersiveApplication@@@Z @ 0x18009EEA0 (-GetApplication@CWinRTApplicationView@@UEAAJPEAPEAUIImmersiveApplication@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetScaleFactorForWindow@@YAJPEAUHWND__@@PEAI@Z @ 0x180130BDC (-GetScaleFactorForWindow@@YAJPEAUHWND__@@PEAI@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SizeConversionViewInfo::GetAppDataForView(
        SizeConversionViewInfo *this,
        __int64 (__fastcall ***a2)(__int64 a1, const GUID *a2, CWinRTApplicationView **a3))
{
  __int64 (__fastcall *v4)(__int64, const GUID *, CWinRTApplicationView **); // rax
  int v5; // eax
  unsigned int v6; // ebx
  CWinRTApplicationView *v7; // rbx
  __int64 (__fastcall *v8)(CWinRTApplicationView *, struct IImmersiveApplication **); // rax
  int Application; // eax
  __int64 (__fastcall *v10)(CImmersiveApp *, int *); // rax
  int IsTitleBarDrawnByApp; // eax
  CImmersiveApp *v12; // rbx
  __int64 (__fastcall *v13)(__int64, unsigned int, GUID *, CImmersiveApplicationWindow **); // rax
  int Windows; // eax
  __int64 (__fastcall *v15)(CImmersiveApplicationWindow *, HWND *); // rax
  int NativeWindow; // eax
  int ScaleFactorForWindow; // eax
  __int64 v19; // rdx
  CImmersiveApp *v20; // rbx
  __int64 v21; // rdx
  CWinRTApplicationView *v22; // [rsp+30h] [rbp-20h] BYREF
  HWND v23[3]; // [rsp+38h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+18h]
  int v25; // [rsp+78h] [rbp+28h] BYREF
  CImmersiveApplicationWindow *v26; // [rsp+80h] [rbp+30h] BYREF
  CImmersiveApp *v27; // [rsp+88h] [rbp+38h] BYREF

  v23[1] = (HWND)-2LL;
  v22 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v22);
  v4 = **a2;
  if ( (char *)v4 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CApplicationViewBase,Microsoft::WRL::Details::InterfaceList<IWinRTApplicationView,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface )
    v5 = Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CApplicationViewBase,Microsoft::WRL::Details::InterfaceList<IWinRTApplicationView,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface(
           (__int64)a2,
           &GUID_e99a73b1_cde0_477b_91b8_e995fa037387,
           &v22);
  else
    v5 = v4((__int64)a2, &GUID_e99a73b1_cde0_477b_91b8_e995fa037387, &v22);
  v6 = v5;
  if ( v5 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x4F,
      (__int64)"shell\\twinui\\shellpositioners\\lib\\windowsizeconverter.cpp",
      (const char *)(unsigned int)v5);
    goto LABEL_22;
  }
  v27 = 0LL;
  v7 = v22;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v27);
  v8 = *(__int64 (__fastcall **)(CWinRTApplicationView *, struct IImmersiveApplication **))(*(_QWORD *)v7 + 24LL);
  if ( v8 == CWinRTApplicationView::GetApplication )
    Application = CWinRTApplicationView::GetApplication(v7, &v27);
  else
    Application = v8(v7, &v27);
  v6 = Application;
  if ( Application < 0 )
  {
    v19 = 82LL;
LABEL_30:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v19,
      (__int64)"shell\\twinui\\shellpositioners\\lib\\windowsizeconverter.cpp",
      (const char *)v6);
    goto LABEL_21;
  }
  v10 = *(__int64 (__fastcall **)(CImmersiveApp *, int *))(*(_QWORD *)v27 + 352LL);
  if ( v10 == CImmersiveApp::IsTitleBarDrawnByApp )
    IsTitleBarDrawnByApp = CImmersiveApp::IsTitleBarDrawnByApp(v27, &v25);
  else
    IsTitleBarDrawnByApp = v10(v27, &v25);
  v6 = IsTitleBarDrawnByApp;
  if ( IsTitleBarDrawnByApp < 0 )
  {
    v19 = 86LL;
    goto LABEL_30;
  }
  if ( v25 )
    *((_DWORD *)this + 6) |= 2u;
  v26 = 0LL;
  v12 = v27;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v26);
  v13 = *(__int64 (__fastcall **)(__int64, unsigned int, GUID *, CImmersiveApplicationWindow **))(*(_QWORD *)v12 + 24LL);
  if ( (char *)v13 == (char *)CImmersiveApp::GetWindows )
    Windows = CImmersiveApp::GetWindows((__int64)v12, 0, &GUID_c6636ec2_eba1_4e6d_a995_8fa14b8b2891, &v26);
  else
    Windows = v13((__int64)v12, 0, &GUID_c6636ec2_eba1_4e6d_a995_8fa14b8b2891, &v26);
  if ( Windows < 0
    || ((v15 = *(__int64 (__fastcall **)(CImmersiveApplicationWindow *, HWND *))(*(_QWORD *)v26 + 32LL),
         v15 != CImmersiveApplicationWindow::GetNativeWindow)
      ? (NativeWindow = v15(v26, v23))
      : (NativeWindow = CImmersiveApplicationWindow::GetNativeWindow(v26, v23)),
        NativeWindow < 0) )
  {
    v20 = v27;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v26);
    ScaleFactorForWindow = (*(__int64 (__fastcall **)(CImmersiveApp *, __int64, GUID *, CImmersiveApplicationWindow **))(*(_QWORD *)v20 + 24LL))(
                             v20,
                             5LL,
                             &GUID_c6636ec2_eba1_4e6d_a995_8fa14b8b2891,
                             &v26);
    v6 = ScaleFactorForWindow;
    if ( ScaleFactorForWindow >= 0 )
    {
      ScaleFactorForWindow = (*(__int64 (__fastcall **)(CImmersiveApplicationWindow *, HWND *))(*(_QWORD *)v26 + 32LL))(
                               v26,
                               v23);
      v6 = ScaleFactorForWindow;
      if ( ScaleFactorForWindow >= 0 )
        goto LABEL_18;
      v21 = 102LL;
    }
    else
    {
      v21 = 101LL;
    }
LABEL_37:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v21,
      (__int64)"shell\\twinui\\shellpositioners\\lib\\windowsizeconverter.cpp",
      (const char *)(unsigned int)ScaleFactorForWindow);
    goto LABEL_20;
  }
LABEL_18:
  ScaleFactorForWindow = GetScaleFactorForWindow(v23[0], (unsigned int *)this + 10);
  v6 = ScaleFactorForWindow;
  if ( ScaleFactorForWindow < 0 )
  {
    v21 = 107LL;
    goto LABEL_37;
  }
  v6 = 0;
LABEL_20:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v26);
LABEL_21:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v27);
LABEL_22:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v22);
  return v6;
}
