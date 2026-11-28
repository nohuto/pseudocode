/*
 * XREFs of ?GetViewName@ApplicationViewTraceLoggingHelpers@@YAJPEAUIApplicationView@@PEAPEAG@Z @ 0x1800F20BC
 * Callers:
 *     ?StartActivity@TMPControlGained@TabletModeTraceLogging@@QEAAXPEAUIObjectArray@@W4SHELL_POSITIONER_TYPE@@@Z @ 0x18002D9B4 (-StartActivity@TMPControlGained@TabletModeTraceLogging@@QEAAXPEAUIObjectArray@@W4SHELL_POSITIONE.c)
 *     ?StartActivity@TMPControlLost@TabletModeTraceLogging@@QEAAXPEAUIObjectArray@@W4SHELL_POSITIONER_TYPE@@@Z @ 0x18002DC34 (-StartActivity@TMPControlLost@TabletModeTraceLogging@@QEAAXPEAUIObjectArray@@W4SHELL_POSITIONER_.c)
 *     ?StartActivity@ApplicationViewChangedFocus@TabletModeTraceLogging@@QEAAXPEAUIApplicationView@@@Z @ 0x18002E484 (-StartActivity@ApplicationViewChangedFocus@TabletModeTraceLogging@@QEAAXPEAUIApplicationView@@@Z.c)
 *     ?StartActivity@ShellTrackedWindowPosChanged@TabletModeTraceLogging@@QEAAXPEAUIApplicationView@@HAEBUtagRECT@@K@Z @ 0x18002E708 (-StartActivity@ShellTrackedWindowPosChanged@TabletModeTraceLogging@@QEAAXPEAUIApplicationView@@H.c)
 *     ?GetAppLayoutItemName@TabletModeTraceLogging@@CAJPEAUIAppLayoutItem@@PEAPEAG@Z @ 0x18002F1D4 (-GetAppLayoutItemName@TabletModeTraceLogging@@CAJPEAUIAppLayoutItem@@PEAPEAG@Z.c)
 *     ?Stop@ProcessView@CSnapComponentTelemetry@@QEAAXPEAUIApplicationView@@PEAUIImmersiveMonitor@@_NW4SnappedWindowOcclusionModel@@2@Z @ 0x18010FF30 (-Stop@ProcessView@CSnapComponentTelemetry@@QEAAXPEAUIApplicationView@@PEAUIImmersiveMonitor@@_NW.c)
 *     ?StartActivity@ShowWindowAttempted@TabletModeTraceLogging@@QEAAXPEAUIApplicationView@@PEAUHWND__@@I@Z @ 0x180526FB0 (-StartActivity@ShowWindowAttempted@TabletModeTraceLogging@@QEAAXPEAUIApplicationView@@PEAUHWND__.c)
 * Callees:
 *     ?GetThumbnailWindow@CWin32ApplicationView@@UEAAJPEAPEAUHWND__@@@Z @ 0x18009DD30 (-GetThumbnailWindow@CWin32ApplicationView@@UEAAJPEAPEAUHWND__@@@Z.c)
 *     ?QueryInterface@CWin32ApplicationView@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18009E480 (-QueryInterface@CWin32ApplicationView@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@VCApplicationViewBase@@U?$InterfaceList@UIWinRTApplicationView@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18009E5F0 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@VCApplicationViewBase@@U-$InterfaceList@UIWinRTA.c)
 *     ?GetAppUserModelId@CWinRTApplicationView@@UEAAJPEAPEAG@Z @ 0x18009F330 (-GetAppUserModelId@CWinRTApplicationView@@UEAAJPEAPEAG@Z.c)
 *     ?CopyTo@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAJPEAPEAG@Z @ 0x1800F25D0 (-CopyTo@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAJPEAPEAG@Z.c)
 *     ?ConcatFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x1800F275C (-ConcatFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBG.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800F2840 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?_EnsureCount@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800F2A94 (-_EnsureCount@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_EnsureCapacity@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_K@Z @ 0x1800F2C30 (-_EnsureCapacity@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_.c)
 *     ?StringCchCopyNW@@YAJPEAG_KPEBG1@Z @ 0x1800F3180 (-StringCchCopyNW@@YAJPEAG_KPEBG1@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180101308 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall ApplicationViewTraceLoggingHelpers::GetViewName(
        __int64 (__fastcall ***this)(ApplicationViewTraceLoggingHelpers *, GUID *, void **),
        struct IApplicationView *a2,
        unsigned __int16 **a3)
{
  __int64 (__fastcall **v3)(ApplicationViewTraceLoggingHelpers *, GUID *, void **); // rax
  __int64 (__fastcall *v6)(ApplicationViewTraceLoggingHelpers *, GUID *, void **); // rax
  int v7; // eax
  __int64 v8; // rsi
  int v9; // ebx
  _WORD *v10; // rax
  _WORD *v11; // rcx
  signed __int64 v12; // rdx
  __int64 v13; // rax
  __int16 v14; // r8
  __int64 (__fastcall **v15)(ApplicationViewTraceLoggingHelpers *, GUID *, void **); // rax
  __int64 (__fastcall *v16)(CWin32ApplicationView *, HWND *); // rax
  int ThumbnailWindow; // eax
  int v18; // eax
  int v19; // eax
  int v20; // eax
  void *v21; // rcx
  int v23; // eax
  __int64 (__fastcall **v24)(ApplicationViewTraceLoggingHelpers *, GUID *, void **); // rax
  __int64 (__fastcall *v25)(CWinRTApplicationView *, LPWSTR *); // rax
  int AppUserModelId; // eax
  __int64 v27; // rdx
  __int64 v28; // r8
  __int64 v29; // r9
  unsigned __int64 v30; // rdi
  unsigned __int16 *v31; // rsi
  int v32; // eax
  __int64 v33; // rbx
  unsigned __int64 v34; // r9
  __int64 v35; // rdx
  void *v36; // [rsp+20h] [rbp-E0h] BYREF
  LPVOID pv; // [rsp+28h] [rbp-D8h] BYREF
  __int64 v38; // [rsp+30h] [rbp-D0h]
  __int64 v39; // [rsp+38h] [rbp-C8h]
  HWND hWnd; // [rsp+40h] [rbp-C0h] BYREF
  unsigned __int16 *v41; // [rsp+48h] [rbp-B8h] BYREF
  unsigned __int64 v42; // [rsp+50h] [rbp-B0h]
  __int64 v43; // [rsp+58h] [rbp-A8h]
  WCHAR ClassName[264]; // [rsp+60h] [rbp-A0h] BYREF
  WCHAR pString[264]; // [rsp+270h] [rbp+170h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+4B8h] [rbp+3B8h]

  v3 = *this;
  pv = 0LL;
  v38 = 0LL;
  v6 = *v3;
  v39 = 0LL;
  v36 = 0LL;
  if ( (char *)v6 == (char *)CWin32ApplicationView::QueryInterface )
  {
    v7 = CWin32ApplicationView::QueryInterface(
           (CWin32ApplicationView *)this,
           &GUID_e99a73b1_cde0_477b_91b8_e995fa037387,
           &v36);
  }
  else if ( (char *)v6 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CApplicationViewBase,Microsoft::WRL::Details::InterfaceList<IWinRTApplicationView,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface )
  {
    v7 = Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CApplicationViewBase,Microsoft::WRL::Details::InterfaceList<IWinRTApplicationView,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface(
           (__int64)this,
           &GUID_e99a73b1_cde0_477b_91b8_e995fa037387,
           &v36);
  }
  else
  {
    v7 = v6((ApplicationViewTraceLoggingHelpers *)this, &GUID_e99a73b1_cde0_477b_91b8_e995fa037387, &v36);
  }
  if ( v7 < 0 )
  {
    v8 = 8LL;
    if ( is_mul_ok(8uLL, 2uLL) )
    {
      v9 = 0;
      v10 = CoTaskMemAlloc(0x10uLL);
      if ( v10 )
      {
        v39 = 8LL;
        pv = v10;
        *v10 = 0;
      }
      else
      {
        v9 = -2147024882;
      }
      if ( v9 >= 0 )
      {
        v11 = pv;
        v12 = (char *)L"Win32: " - (_BYTE *)pv;
        do
        {
          v13 = v8 - 1;
          if ( v8 == 1 )
            break;
          v14 = *(_WORD *)((char *)v11 + v12);
          if ( !v14 )
            break;
          *v11 = v14;
          --v8;
          ++v11;
        }
        while ( v13 );
        if ( !v8 )
          --v11;
        *v11 = 0;
        v15 = *this;
        v38 = 7LL;
        v16 = (__int64 (__fastcall *)(CWin32ApplicationView *, HWND *))v15[6];
        if ( v16 == CWin32ApplicationView::GetThumbnailWindow )
          ThumbnailWindow = CWin32ApplicationView::GetThumbnailWindow((CWin32ApplicationView *)this, &hWnd);
        else
          ThumbnailWindow = v16((CWin32ApplicationView *)this, &hWnd);
        v9 = ThumbnailWindow;
        if ( ThumbnailWindow >= 0 )
        {
          if ( GetClassNameW(hWnd, ClassName, 260) )
          {
            v18 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::ConcatFormat(
                    &pv,
                    L"Class[%s] ",
                    ClassName);
            if ( v18 < 0 )
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                (void *)0x20,
                (unsigned int)"shell\\twinui\\common\\applicationviewtracelogginghelpers.cpp",
                (const char *)(unsigned int)v18,
                (int)v36);
          }
          if ( InternalGetWindowText(hWnd, pString, 260) )
          {
            v19 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::ConcatFormat(
                    &pv,
                    L"Title[%s]",
                    pString);
            if ( v19 < 0 )
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                (void *)0x26,
                (unsigned int)"shell\\twinui\\common\\applicationviewtracelogginghelpers.cpp",
                (const char *)(unsigned int)v19,
                (int)v36);
          }
          goto LABEL_23;
        }
        v35 = 28LL;
LABEL_56:
        v34 = (unsigned int)v9;
        goto LABEL_57;
      }
    }
    else
    {
      v9 = -2147024362;
    }
    v35 = 25LL;
    goto LABEL_56;
  }
  v23 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
          &pv,
          L"WinRT: ",
          -1LL);
  v9 = v23;
  if ( v23 < 0 )
  {
    v34 = (unsigned int)v23;
    v35 = 14LL;
    goto LABEL_57;
  }
  v24 = *this;
  v41 = 0LL;
  v42 = -1LL;
  v43 = -1LL;
  v25 = (__int64 (__fastcall *)(CWinRTApplicationView *, LPWSTR *))v24[14];
  if ( v25 == CWinRTApplicationView::GetAppUserModelId )
    AppUserModelId = CWinRTApplicationView::GetAppUserModelId((CWinRTApplicationView *)this, (LPWSTR *)&v41);
  else
    AppUserModelId = v25((CWinRTApplicationView *)this, (LPWSTR *)&v41);
  if ( AppUserModelId >= 0 )
  {
    v30 = v42;
    v31 = v41;
    if ( v42 == -1LL )
    {
      if ( v41 )
      {
        v30 = -1LL;
        do
          ++v30;
        while ( v41[v30] );
      }
      else
      {
        v30 = 0LL;
      }
    }
    if ( !v41 )
      goto LABEL_23;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount(
      &pv,
      v27,
      v28,
      v29);
    v32 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(
            &pv,
            v30 + v38);
    if ( v32 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x13,
        (unsigned int)"shell\\twinui\\common\\applicationviewtracelogginghelpers.cpp",
        (const char *)(unsigned int)v32,
        (int)v36);
    }
    else
    {
      v33 = v38;
      StringCchCopyNW((unsigned __int16 *)pv + v38, v30 + 1, v31, v30);
      v38 = v30 + v33;
    }
  }
  if ( v41 )
    CoTaskMemFree(v41);
LABEL_23:
  v20 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CopyTo(&pv, a2);
  v9 = v20;
  if ( v20 >= 0 )
  {
    v9 = 0;
    goto LABEL_25;
  }
  v34 = (unsigned int)v20;
  v35 = 42LL;
LABEL_57:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v35,
    (unsigned int)"shell\\twinui\\common\\applicationviewtracelogginghelpers.cpp",
    (const char *)v34,
    (int)v36);
LABEL_25:
  v21 = v36;
  if ( v36 )
  {
    v36 = 0LL;
    (*(void (__fastcall **)(void *))(*(_QWORD *)v21 + 16LL))(v21);
  }
  if ( pv )
    CoTaskMemFree(pv);
  return (unsigned int)v9;
}
