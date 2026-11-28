/*
 * XREFs of ?_LoadTitleFromWinRTFrame@SwitchItem@@AEAAJPEAPEAG@Z @ 0x180145F8C
 * Callers:
 *     ?_LoadTitle@SwitchItem@@AEAAJXZ @ 0x1801461BC (-_LoadTitle@SwitchItem@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?IsEmptyIgnoringWhitespace@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBA_NXZ @ 0x18003BC68 (-IsEmptyIgnoringWhitespace@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windo.c)
 *     ?GetNativeWindow@CImmersiveApplicationWindow@@UEAAJPEAPEAUHWND__@@@Z @ 0x180095B00 (-GetNativeWindow@CImmersiveApplicationWindow@@UEAAJPEAPEAUHWND__@@@Z.c)
 *     ?GetWindows@CImmersiveApp@@UEAAJW4IMMERSIVE_APPLICATION_GET_WINDOWS_FILTER@@AEBU_GUID@@PEAPEAX@Z @ 0x180099AA0 (-GetWindows@CImmersiveApp@@UEAAJW4IMMERSIVE_APPLICATION_GET_WINDOWS_FILTER@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CWin32ApplicationView@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18009E480 (-QueryInterface@CWin32ApplicationView@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@VCApplicationViewBase@@U?$InterfaceList@UIWinRTApplicationView@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18009E5F0 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@VCApplicationViewBase@@U-$InterfaceList@UIWinRTA.c)
 *     ?GetApplication@CWinRTApplicationView@@UEAAJPEAPEAUIImmersiveApplication@@@Z @ 0x18009EEA0 (-GetApplication@CWinRTApplicationView@@UEAAJPEAPEAUIImmersiveApplication@@@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800F255C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800F2840 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall SwitchItem::_LoadTitleFromWinRTFrame(SwitchItem *this, unsigned __int16 **a2)
{
  CWin32ApplicationView *v3; // rcx
  __int64 (__fastcall *v4)(CWin32ApplicationView *, GUID *, CWinRTApplicationView **); // rax
  int Interface; // eax
  unsigned int v6; // ebx
  CWinRTApplicationView *v7; // rcx
  CWinRTApplicationView *v9; // rbx
  __int64 (__fastcall *v10)(CWinRTApplicationView *, struct IImmersiveApplication **); // rax
  int Application; // eax
  struct IImmersiveApplication *v12; // rbx
  __int64 (__fastcall *v13)(__int64, unsigned int, GUID *, CImmersiveApplicationWindow **); // rax
  int Windows; // eax
  __int64 (__fastcall *v15)(CImmersiveApplicationWindow *, HWND *); // rax
  int NativeWindow; // eax
  __int64 v17; // r9
  int v18; // eax
  unsigned __int16 *v19; // rax
  CWinRTApplicationView *v20; // [rsp+30h] [rbp-D0h] BYREF
  CImmersiveApplicationWindow *v21; // [rsp+38h] [rbp-C8h] BYREF
  struct IImmersiveApplication *v22; // [rsp+40h] [rbp-C0h] BYREF
  unsigned __int16 *v23; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v24; // [rsp+50h] [rbp-B0h]
  __int64 v25; // [rsp+58h] [rbp-A8h]
  HWND hWnd[2]; // [rsp+60h] [rbp-A0h] BYREF
  WCHAR pString[264]; // [rsp+70h] [rbp-90h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+298h] [rbp+198h]

  *a2 = 0LL;
  v20 = 0LL;
  v3 = (CWin32ApplicationView *)*((_QWORD *)this + 11);
  v4 = **(__int64 (__fastcall ***)(CWin32ApplicationView *, GUID *, CWinRTApplicationView **))v3;
  if ( (char *)v4 == (char *)CWin32ApplicationView::QueryInterface )
  {
    Interface = CWin32ApplicationView::QueryInterface(v3, &GUID_e99a73b1_cde0_477b_91b8_e995fa037387, (void **)&v20);
  }
  else if ( (char *)v4 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CApplicationViewBase,Microsoft::WRL::Details::InterfaceList<IWinRTApplicationView,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface )
  {
    Interface = Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CApplicationViewBase,Microsoft::WRL::Details::InterfaceList<IWinRTApplicationView,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface(
                  (__int64)v3,
                  &GUID_e99a73b1_cde0_477b_91b8_e995fa037387,
                  &v20);
  }
  else
  {
    Interface = v4(v3, &GUID_e99a73b1_cde0_477b_91b8_e995fa037387, &v20);
  }
  v6 = Interface;
  if ( Interface >= 0 )
  {
    v22 = 0LL;
    v9 = v20;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v22);
    v10 = *(__int64 (__fastcall **)(CWinRTApplicationView *, struct IImmersiveApplication **))(*(_QWORD *)v9 + 24LL);
    if ( v10 == CWinRTApplicationView::GetApplication )
      Application = CWinRTApplicationView::GetApplication(v9, &v22);
    else
      Application = v10(v9, &v22);
    v6 = Application;
    if ( Application < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x81,
        (__int64)"shell\\twinui\\multitaskingview\\lib\\switchitem.cpp",
        (const char *)(unsigned int)Application);
    }
    else
    {
      v21 = 0LL;
      v12 = v22;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v21);
      v13 = *(__int64 (__fastcall **)(__int64, unsigned int, GUID *, CImmersiveApplicationWindow **))(*(_QWORD *)v12 + 24LL);
      if ( (char *)v13 == (char *)CImmersiveApp::GetWindows )
        Windows = CImmersiveApp::GetWindows((__int64)v12, 5u, &GUID_c6636ec2_eba1_4e6d_a995_8fa14b8b2891, &v21);
      else
        Windows = v13((__int64)v12, 5u, &GUID_c6636ec2_eba1_4e6d_a995_8fa14b8b2891, &v21);
      v6 = Windows;
      if ( Windows >= 0 )
      {
        v15 = *(__int64 (__fastcall **)(CImmersiveApplicationWindow *, HWND *))(*(_QWORD *)v21 + 32LL);
        if ( v15 == CImmersiveApplicationWindow::GetNativeWindow )
          NativeWindow = CImmersiveApplicationWindow::GetNativeWindow(v21, hWnd);
        else
          NativeWindow = v15(v21, hWnd);
        v6 = NativeWindow;
        if ( NativeWindow < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x87,
            (__int64)"shell\\twinui\\multitaskingview\\lib\\switchitem.cpp",
            (const char *)(unsigned int)NativeWindow);
        }
        else
        {
          InternalGetWindowText(hWnd[0], pString, 260);
          v23 = 0LL;
          v24 = 0LL;
          v25 = 0LL;
          v18 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                  (__int64)&v23,
                  (__int64)pString,
                  0xFFFFFFFFFFFFFFFFuLL,
                  v17);
          v6 = v18;
          if ( v18 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x8D,
              (__int64)"shell\\twinui\\multitaskingview\\lib\\switchitem.cpp",
              (const char *)(unsigned int)v18);
          }
          else if ( Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::IsEmptyIgnoringWhitespace(&v23) )
          {
            v6 = -2147023728;
          }
          else
          {
            v19 = v23;
            v23 = 0LL;
            v25 = 0LL;
            v24 = 0LL;
            v6 = 0;
            *a2 = v19;
          }
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v23);
        }
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v21);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v22);
  }
  v7 = v20;
  if ( v20 )
  {
    v20 = 0LL;
    (*(void (__fastcall **)(CWinRTApplicationView *))(*(_QWORD *)v7 + 16LL))(v7);
  }
  return v6;
}
