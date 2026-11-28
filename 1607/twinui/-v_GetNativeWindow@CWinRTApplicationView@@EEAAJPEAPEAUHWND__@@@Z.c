/*
 * XREFs of ?v_GetNativeWindow@CWinRTApplicationView@@EEAAJPEAPEAUHWND__@@@Z @ 0x18005DB40
 * Callers:
 *     ?CanReceiveInput@CWinRTApplicationView@@UEAAJPEAH@Z @ 0x18005D8C0 (-CanReceiveInput@CWinRTApplicationView@@UEAAJPEAH@Z.c)
 *     ?GetThumbnailWindow@CWinRTApplicationView@@UEAAJPEAPEAUHWND__@@@Z @ 0x18005DC40 (-GetThumbnailWindow@CWinRTApplicationView@@UEAAJPEAPEAUHWND__@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?GetNativeWindow@CImmersiveApplicationWindow@@UEAAJPEAPEAUHWND__@@@Z @ 0x180095B00 (-GetNativeWindow@CImmersiveApplicationWindow@@UEAAJPEAPEAUHWND__@@@Z.c)
 *     ?GetWindows@CImmersiveApp@@UEAAJW4IMMERSIVE_APPLICATION_GET_WINDOWS_FILTER@@AEBU_GUID@@PEAPEAX@Z @ 0x180099AA0 (-GetWindows@CImmersiveApp@@UEAAJW4IMMERSIVE_APPLICATION_GET_WINDOWS_FILTER@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CWinRTApplicationView::v_GetNativeWindow(CWinRTApplicationView *this, HWND *a2)
{
  __int64 v3; // rbx
  __int64 (__fastcall *v4)(__int64, __int64, GUID *, CImmersiveApplicationWindow **); // rax
  int Windows; // eax
  unsigned int v6; // ebx
  __int64 (__fastcall *v7)(CImmersiveApplicationWindow *__hidden, HWND *); // rax
  int NativeWindow; // eax
  __int64 v10; // rdx
  int v11; // [rsp+20h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  CImmersiveApplicationWindow *v13; // [rsp+50h] [rbp+8h] BYREF

  *a2 = 0LL;
  v13 = 0LL;
  v3 = *((_QWORD *)this + 20);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v13);
  v4 = *(__int64 (__fastcall **)(__int64, __int64, GUID *, CImmersiveApplicationWindow **))(*(_QWORD *)v3 + 24LL);
  if ( (char *)v4 == (char *)CImmersiveApp::GetWindows )
    Windows = CImmersiveApp::GetWindows(v3, 5LL, &GUID_c6636ec2_eba1_4e6d_a995_8fa14b8b2891, &v13);
  else
    Windows = v4(v3, 5LL, &GUID_c6636ec2_eba1_4e6d_a995_8fa14b8b2891, &v13);
  v6 = Windows;
  if ( Windows < 0 )
  {
    v10 = 136LL;
LABEL_12:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v10,
      (unsigned int)"shell\\twinui\\appviewmanager\\lib\\winrtappview.cpp",
      (const char *)v6,
      v11);
    goto LABEL_7;
  }
  v7 = *(__int64 (__fastcall **)(CImmersiveApplicationWindow *__hidden, HWND *))(*(_QWORD *)v13 + 32LL);
  if ( v7 == CImmersiveApplicationWindow::GetNativeWindow )
    NativeWindow = CImmersiveApplicationWindow::GetNativeWindow(v13, a2);
  else
    NativeWindow = v7(v13, a2);
  v6 = NativeWindow;
  if ( NativeWindow < 0 )
  {
    v10 = 137LL;
    goto LABEL_12;
  }
LABEL_7:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v13);
  return v6;
}
