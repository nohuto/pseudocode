/*
 * XREFs of ?SwitchTo@CWinRTApplicationView@@UEAAJXZ @ 0x18009F8C0
 * Callers:
 *     ?ControlGainedForActivation@CDesktopPositioner@@UEAAJPEAUIApplicationView@@PEAUIUnknown@@@Z @ 0x1800EC740 (-ControlGainedForActivation@CDesktopPositioner@@UEAAJPEAUIApplicationView@@PEAUIUnknown@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?GetNativeWindow@CImmersiveApplicationWindow@@UEAAJPEAPEAUHWND__@@@Z @ 0x180095B00 (-GetNativeWindow@CImmersiveApplicationWindow@@UEAAJPEAPEAUHWND__@@@Z.c)
 *     ?GetWindows@CImmersiveApp@@UEAAJW4IMMERSIVE_APPLICATION_GET_WINDOWS_FILTER@@AEBU_GUID@@PEAPEAX@Z @ 0x180099AA0 (-GetWindows@CImmersiveApp@@UEAAJW4IMMERSIVE_APPLICATION_GET_WINDOWS_FILTER@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?SetFocus@CWinRTApplicationView@@UEAAJXZ @ 0x18009F7F0 (-SetFocus@CWinRTApplicationView@@UEAAJXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CWinRTApplicationView::SwitchTo(CWinRTApplicationView *this)
{
  __int64 v2; // rbx
  __int64 (__fastcall *v3)(__int64, unsigned int, GUID *, CImmersiveApplicationWindow **); // rax
  int Windows; // eax
  unsigned int v5; // ebx
  __int64 (__fastcall *v6)(CImmersiveApplicationWindow *, HWND *); // rax
  int NativeWindow; // eax
  int v8; // eax
  __int64 v10; // rdx
  unsigned __int64 v11; // r9
  int v12; // [rsp+20h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  CImmersiveApplicationWindow *v14; // [rsp+50h] [rbp+8h] BYREF
  HWND v15; // [rsp+58h] [rbp+10h] BYREF

  v14 = 0LL;
  v2 = *((_QWORD *)this + 20);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v14);
  v3 = *(__int64 (__fastcall **)(__int64, unsigned int, GUID *, CImmersiveApplicationWindow **))(*(_QWORD *)v2 + 24LL);
  if ( (char *)v3 == (char *)CImmersiveApp::GetWindows )
    Windows = CImmersiveApp::GetWindows(v2, 5u, &GUID_c6636ec2_eba1_4e6d_a995_8fa14b8b2891, &v14);
  else
    Windows = v3(v2, 5u, &GUID_c6636ec2_eba1_4e6d_a995_8fa14b8b2891, &v14);
  v5 = Windows;
  if ( Windows == -2147023728 )
  {
    v8 = CWinRTApplicationView::SetFocus(this);
    v5 = v8;
    if ( v8 >= 0 )
      goto LABEL_10;
    v10 = 80LL;
    goto LABEL_18;
  }
  if ( Windows < 0 )
  {
    v11 = (unsigned int)Windows;
    v10 = 85LL;
LABEL_19:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v10,
      (unsigned int)"shell\\twinui\\appviewmanager\\lib\\winrtappview.cpp",
      (const char *)v11,
      v12);
    goto LABEL_10;
  }
  v6 = *(__int64 (__fastcall **)(CImmersiveApplicationWindow *, HWND *))(*(_QWORD *)v14 + 32LL);
  if ( v6 == CImmersiveApplicationWindow::GetNativeWindow )
    NativeWindow = CImmersiveApplicationWindow::GetNativeWindow(v14, &v15);
  else
    NativeWindow = v6(v14, &v15);
  v5 = NativeWindow;
  if ( NativeWindow < 0 )
  {
    v11 = (unsigned int)NativeWindow;
    v10 = 88LL;
    goto LABEL_19;
  }
  v8 = CWinRTApplicationView::SetFocus(this);
  v5 = v8;
  if ( v8 < 0 )
  {
    v10 = 94LL;
LABEL_18:
    v11 = (unsigned int)v8;
    goto LABEL_19;
  }
  v5 = 0;
LABEL_10:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v14);
  return v5;
}
