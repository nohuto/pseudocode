/*
 * XREFs of ?_LoadTitleFromWinRTFrame@SwitchItem@@AEAAJPEAPEAG@Z @ 0x1800EED44
 * Callers:
 *     ?_LoadTitle@SwitchItem@@AEAAJXZ @ 0x1800EEDD8 (-_LoadTitle@SwitchItem@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180081130 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800815D4 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?IsEmptyIgnoringWhitespace@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBA_NXZ @ 0x18020FC5C (-IsEmptyIgnoringWhitespace@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windo.c)
 */

__int64 __fastcall SwitchItem::_LoadTitleFromWinRTFrame(SwitchItem *this, wchar_t **ppsz)
{
  IApplicationView *ptr; // rcx
  int v4; // ebx
  IWinRTApplicationView *v5; // rcx
  IWinRTApplicationView *v7; // rbx
  HRESULT v8; // eax
  IImmersiveApplication *v9; // rbx
  HRESULT v10; // eax
  HRESULT v11; // eax
  wchar_t *pszStringData; // rax
  Microsoft::WRL::ComPtr<IImmersiveApplicationWindow> spWindow; // [rsp+30h] [rbp-D0h] BYREF
  Microsoft::WRL::ComPtr<IImmersiveApplication> spApp; // [rsp+38h] [rbp-C8h] BYREF
  Microsoft::WRL::ComPtr<IWinRTApplicationView> spWinRTView; // [rsp+40h] [rbp-C0h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszTitle; // [rsp+48h] [rbp-B8h] BYREF
  HWND__ *hwndNative; // [rsp+60h] [rbp-A0h] BYREF
  WCHAR szTitleBuffer[264]; // [rsp+70h] [rbp-90h] BYREF
  void *retaddr; // [rsp+298h] [rbp+198h]

  *ppsz = 0LL;
  ptr = this->_spView.ptr_;
  spWinRTView.ptr_ = 0LL;
  v4 = ptr->QueryInterface(ptr, &GUID_e99a73b1_cde0_477b_91b8_e995fa037387, (void **)&spWinRTView.ptr_);
  if ( v4 >= 0 )
  {
    spApp.ptr_ = 0LL;
    v7 = spWinRTView.ptr_;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spApp);
    v8 = v7->GetApplication(v7, &spApp.ptr_);
    v4 = v8;
    if ( v8 >= 0 )
    {
      spWindow.ptr_ = 0LL;
      v9 = spApp.ptr_;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spWindow);
      v4 = v9->GetWindows(v9, IAGWF_FRAME, &GUID_c6636ec2_eba1_4e6d_a995_8fa14b8b2891, (void **)&spWindow.ptr_);
      if ( v4 >= 0 )
      {
        v10 = spWindow.ptr_->GetNativeWindow(spWindow.ptr_, &hwndNative);
        v4 = v10;
        if ( v10 >= 0 )
        {
          InternalGetWindowText(hwndNative, szTitleBuffer, 260);
          memset(&spszTitle, 0, sizeof(spszTitle));
          v11 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                  &spszTitle,
                  szTitleBuffer,
                  0xFFFFFFFFFFFFFFFFuLL);
          v4 = v11;
          if ( v11 >= 0 )
          {
            if ( Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::IsEmptyIgnoringWhitespace(&spszTitle) )
            {
              v4 = -2147023728;
            }
            else
            {
              pszStringData = spszTitle._pszStringData;
              memset(&spszTitle, 0, sizeof(spszTitle));
              v4 = 0;
              *ppsz = pszStringData;
            }
          }
          else
          {
            wil::details::in1diag3::Return_Hr_NoOriginate(
              retaddr,
              0x97u,
              "shell\\twinui\\multitaskingview\\lib\\switchitem.cpp",
              v11);
          }
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszTitle);
        }
        else
        {
          wil::details::in1diag3::Return_Hr_NoOriginate(
            retaddr,
            0x91u,
            "shell\\twinui\\multitaskingview\\lib\\switchitem.cpp",
            v10);
        }
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spWindow);
    }
    else
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x8Bu,
        "shell\\twinui\\multitaskingview\\lib\\switchitem.cpp",
        v8);
    }
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spApp);
  }
  v5 = spWinRTView.ptr_;
  if ( spWinRTView.ptr_ )
  {
    spWinRTView.ptr_ = 0LL;
    v5->Release(v5);
  }
  return (unsigned int)v4;
}
