/*
 * XREFs of ?CreateViewWindow@CAppInstanceView@@UEAAJPEAUIShellView@@PEBUFOLDERSETTINGS@@PEAUIShellBrowser@@PEAUtagRECT@@PEAPEAUHWND__@@@Z @ 0x1804634C0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ @ 0x1800DD69C (-InternalRelease@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?CreateAppViewWindow@CAppInstanceView@@AEAAJPEAUIShellBrowser@@PEAUtagRECT@@@Z @ 0x1804632D8 (-CreateAppViewWindow@CAppInstanceView@@AEAAJPEAUIShellBrowser@@PEAUtagRECT@@@Z.c)
 *     ?InitializeContractEventArgs@CAppInstanceView@@AEAAJW4PICKER_TYPE@@PEAPEBGPEAPEAUIInspectable@@@Z @ 0x180467418 (-InitializeContractEventArgs@CAppInstanceView@@AEAAJW4PICKER_TYPE@@PEAPEBGPEAPEAUIInspectable@@@.c)
 *     ?ResizeOwnedWindows@CAppInstanceView@@UEAAJXZ @ 0x180469A80 (-ResizeOwnedWindows@CAppInstanceView@@UEAAJXZ.c)
 *     ?_EnsureApplicationActivated@CAppInstanceView@@AEAAJPEAUHWND__@@PEBG1W4ACTIVATEOPTIONSINTERNAL@@AEBUtagRECT@@PEAUIInspectable@@PEA_N@Z @ 0x18046BD54 (-_EnsureApplicationActivated@CAppInstanceView@@AEAAJPEAUHWND__@@PEBG1W4ACTIVATEOPTIONSINTERNAL@@.c)
 *     ?_GetAppID@@YAJPEAUIShellFolder@@PEAPEAG@Z @ 0x18046C408 (-_GetAppID@@YAJPEAUIShellFolder@@PEAPEAG@Z.c)
 *     ??$As@UIComponentUIHostedAppFrame@@@?$ComPtr@UIHostedApplicationBridgeWindow@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIComponentUIHostedAppFrame@@@WRL@Microsoft@@@Details@12@@Z @ 0x18046EF04 (--$As@UIComponentUIHostedAppFrame@@@-$ComPtr@UIHostedApplicationBridgeWindow@@@WRL@Microsoft@@QE.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CAppInstanceView::CreateViewWindow(
        signed __int64 this,
        struct IShellView *a2,
        const struct FOLDERSETTINGS *a3,
        struct IShellBrowser *a4,
        struct tagRECT *a5,
        HWND *a6)
{
  HRESULT AppID; // ebx
  int v9; // r14d
  _BYTE v11[8]; // [rsp+48h] [rbp-39h] BYREF
  const wchar_t *v12; // [rsp+50h] [rbp-31h] BYREF
  unsigned int v13; // [rsp+58h] [rbp-29h] BYREF
  CTaskWindow *v14; // [rsp+60h] [rbp-21h] BYREF
  LPVOID pv; // [rsp+68h] [rbp-19h] BYREF
  void *v16; // [rsp+70h] [rbp-11h] BYREF
  void *ppvOut[2]; // [rsp+78h] [rbp-9h] BYREF
  struct tagRECT v18; // [rsp+88h] [rbp+7h] BYREF

  ppvOut[1] = (void *)-2LL;
  *a6 = 0LL;
  ppvOut[0] = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)ppvOut);
  if ( IUnknown_QueryService(
         *(IUnknown **)(this - 8),
         &IID_ICommDlgBrowser,
         &GUID_c8ad25a1_3294_41ee_8165_71174bd01c57,
         ppvOut) >= 0 )
    (*(void (__fastcall **)(void *, _QWORD))(*(_QWORD *)ppvOut[0] + 88LL))(
      ppvOut[0],
      this & ((unsigned __int128)-(__int128)(unsigned __int64)(this - 32) >> 64));
  v16 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v16);
  AppID = IUnknown_QueryService(
            *(IUnknown **)(this - 8),
            &IID_IPickerInternal,
            &GUID_75498f52_dbd6_430b_9062_14ac08383aa9,
            &v16);
  if ( AppID >= 0 )
  {
    AppID = (*(__int64 (__fastcall **)(void *, unsigned int *))(*(_QWORD *)v16 + 32LL))(v16, &v13);
    if ( AppID >= 0 )
    {
      pv = 0LL;
      CoTaskMemFree(0LL);
      AppID = _GetAppID(*(struct IShellFolder **)(this + 216), (unsigned __int16 **)&pv);
      if ( AppID >= 0 )
      {
        v12 = L"Windows.FileOpenPicker";
        v14 = 0LL;
        Microsoft::WRL::ComPtr<IInspectable>::InternalRelease(&v14);
        CAppInstanceView::InitializeContractEventArgs(this - 32, v13, &v12, &v14);
        v9 = 0;
        if ( v13 == 3 )
          v9 = 0x4000000;
        *(_QWORD *)&v18.left = 0LL;
        *(_QWORD *)&v18.right = 0LL;
        AppID = CAppInstanceView::CreateAppViewWindow(this - 32, a4, &v18);
        if ( AppID >= 0 )
        {
          AppID = CAppInstanceView::_EnsureApplicationActivated(
                    this - 32,
                    *(_QWORD *)(this + 168),
                    v12,
                    pv,
                    v9,
                    &v18,
                    v14,
                    v11);
          if ( AppID >= 0 )
          {
            if ( v11[0] )
            {
              v12 = 0LL;
              AppID = Microsoft::WRL::ComPtr<IHostedApplicationBridgeWindow>::As<IComponentUIHostedAppFrame>(
                        this + 272,
                        &v12);
              if ( AppID >= 0 )
              {
                AppID = (*(__int64 (__fastcall **)(const wchar_t *, _QWORD, struct tagRECT *))(*(_QWORD *)v12 + 32LL))(
                          v12,
                          *(_QWORD *)(this + 168),
                          &v18);
                if ( AppID >= 0 )
                  AppID = CAppInstanceView::ResizeOwnedWindows((CAppInstanceView *)(this + 88));
              }
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v12);
            }
            if ( AppID >= 0 )
            {
              AppID = IUnknown_SetSite(*(IUnknown **)(this + 272), (IUnknown *)(this - 32));
              if ( AppID >= 0 )
              {
                AppID = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(this + 272) + 104LL))(
                          *(_QWORD *)(this + 272),
                          1LL);
                if ( AppID >= 0 )
                  *a6 = *(HWND *)(this + 168);
              }
            }
          }
        }
        Microsoft::WRL::ComPtr<IInspectable>::InternalRelease(&v14);
      }
      CoTaskMemFree(pv);
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v16);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)ppvOut);
  return (unsigned int)AppID;
}
