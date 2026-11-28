/*
 * XREFs of ?GetViewName@ApplicationViewTraceLoggingHelpers@@YAJPEAUIApplicationView@@PEAPEAG@Z @ 0x1804EA4E4
 * Callers:
 *     ?Stop@ProcessView@CSnapComponentTelemetry@@QEAAXPEAUIApplicationView@@PEAUIImmersiveMonitor@@_NW4SnappedWindowOcclusionModel@@2@Z @ 0x180428E0C (-Stop@ProcessView@CSnapComponentTelemetry@@QEAAXPEAUIApplicationView@@PEAUIImmersiveMonitor@@_NW.c)
 *     ?GetAppLayoutItemName@TabletModeTraceLogging@@CAJPEAUIAppLayoutItem@@PEAPEAG@Z @ 0x180457BA4 (-GetAppLayoutItemName@TabletModeTraceLogging@@CAJPEAUIAppLayoutItem@@PEAPEAG@Z.c)
 *     ?StartActivity@ApplicationViewChangedFocus@TabletModeTraceLogging@@QEAAXPEAUIApplicationView@@@Z @ 0x18045AE18 (-StartActivity@ApplicationViewChangedFocus@TabletModeTraceLogging@@QEAAXPEAUIApplicationView@@@Z.c)
 *     ?StartActivity@ShellTrackedWindowPosChanged@TabletModeTraceLogging@@QEAAXPEAUIApplicationView@@HAEBUtagRECT@@K@Z @ 0x18045B2F8 (-StartActivity@ShellTrackedWindowPosChanged@TabletModeTraceLogging@@QEAAXPEAUIApplicationView@@H.c)
 *     ?StartActivity@ShowWindowAttempted@TabletModeTraceLogging@@QEAAXPEAUIApplicationView@@PEAUHWND__@@I@Z @ 0x18045B4D0 (-StartActivity@ShowWindowAttempted@TabletModeTraceLogging@@QEAAXPEAUIApplicationView@@PEAUHWND__.c)
 *     ?StartActivity@TMPControlGained@TabletModeTraceLogging@@QEAAXPEAUIObjectArray@@W4SHELL_POSITIONER_TYPE@@@Z @ 0x18045B61C (-StartActivity@TMPControlGained@TabletModeTraceLogging@@QEAAXPEAUIObjectArray@@W4SHELL_POSITIONE.c)
 *     ?StartActivity@TMPControlLost@TabletModeTraceLogging@@QEAAXPEAUIObjectArray@@W4SHELL_POSITIONER_TYPE@@@Z @ 0x18045B790 (-StartActivity@TMPControlLost@TabletModeTraceLogging@@QEAAXPEAUIObjectArray@@W4SHELL_POSITIONER_.c)
 *     ?ViewForceEvicted@ShellTrackedWindowPosChanged@TabletModeTraceLogging@@QEAAXPEAUIApplicationView@@AEBUtagRECT@@1@Z @ 0x18045D8F4 (-ViewForceEvicted@ShellTrackedWindowPosChanged@TabletModeTraceLogging@@QEAAXPEAUIApplicationView.c)
 *     ?ViewForceMaximized@ShellTrackedWindowPosChanged@TabletModeTraceLogging@@QEAAXPEAUIApplicationView@@AEBUtagRECT@@1@Z @ 0x18045DA80 (-ViewForceMaximized@ShellTrackedWindowPosChanged@TabletModeTraceLogging@@QEAAXPEAUIApplicationVi.c)
 *     ?ViewPositionAdjusted@ShellTrackedWindowPosChanged@TabletModeTraceLogging@@QEAAXPEAUIApplicationView@@AEBUtagRECT@@1@Z @ 0x18045DCD0 (-ViewPositionAdjusted@ShellTrackedWindowPosChanged@TabletModeTraceLogging@@QEAAXPEAUIApplication.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049378 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180081130 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_EnsureCapacity@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_K@Z @ 0x1800811A8 (-_EnsureCapacity@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?CopyTo@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAJPEAPEAG@Z @ 0x1801C6D40 (-CopyTo@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAJPEAPEAG@Z.c)
 *     ?Concat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJAEBV123@@Z @ 0x18020E3EC (-Concat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJAEBV123@@Z.c)
 *     ?ConcatFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x18020E41C (-ConcatFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBG.c)
 */

__int64 __fastcall ApplicationViewTraceLoggingHelpers::GetViewName(IApplicationView *view, wchar_t **viewName)
{
  unsigned int v2; // edi
  HRESULT v5; // eax
  HRESULT v6; // ebx
  wchar_t *pszStringData; // rdx
  signed __int64 v8; // rax
  __int64 v9; // rcx
  __int64 v10; // r8
  wchar_t v11; // r9
  wchar_t *v12; // rax
  IApplicationView_vtbl *v13; // rax
  HRESULT v14; // eax
  unsigned int v15; // edx
  wchar_t *v16; // rdx
  signed __int64 v17; // rax
  __int64 v18; // rcx
  __int64 v19; // r8
  wchar_t v20; // r9
  wchar_t *v21; // rax
  HRESULT v22; // eax
  HRESULT v23; // eax
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > name; // [rsp+20h] [rbp-E0h] BYREF
  Microsoft::WRL::ComPtr<IWinRTApplicationView> winRTView; // [rsp+38h] [rbp-C8h] BYREF
  HWND__ *window; // [rsp+40h] [rbp-C0h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > appId; // [rsp+48h] [rbp-B8h] BYREF
  WCHAR windowClass[264]; // [rsp+60h] [rbp-A0h] BYREF
  WCHAR windowText[264]; // [rsp+270h] [rbp+170h] BYREF
  void *retaddr; // [rsp+4A8h] [rbp+3A8h]

  v2 = 0;
  memset(&name, 0, sizeof(name));
  winRTView.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&winRTView);
  if ( view->QueryInterface(view, &GUID_e99a73b1_cde0_477b_91b8_e995fa037387, (void **)&winRTView) >= 0 )
  {
    v5 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(
           &name,
           7uLL);
    v6 = v5;
    if ( v5 >= 0 )
    {
      pszStringData = name._pszStringData;
      v8 = (char *)L"WinRT: " - (char *)name._pszStringData;
      v9 = 8LL;
      do
      {
        v10 = v9 - 1;
        if ( v9 == 1 )
          break;
        v11 = *(wchar_t *)((char *)pszStringData + v8);
        if ( !v11 )
          break;
        *pszStringData = v11;
        --v9;
        ++pszStringData;
      }
      while ( v10 );
      name._cchStringData = 7LL;
      v12 = pszStringData - 1;
      if ( v9 )
        v12 = pszStringData;
      *v12 = 0;
      memset(&appId, 0, sizeof(appId));
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&appId);
      v13 = view->__vftable;
      appId._cchStringData = -1LL;
      appId._cchStringDataCapacity = -1LL;
      if ( v13->GetAppUserModelId(view, &appId._pszStringData) >= 0 )
      {
        v14 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Concat(&name, &appId);
        if ( v14 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            0x13u,
            "shell\\twinui\\common\\applicationviewtracelogginghelpers.cpp",
            v14);
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&appId);
      goto LABEL_29;
    }
    v15 = 14;
LABEL_32:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v15,
      "shell\\twinui\\common\\applicationviewtracelogginghelpers.cpp",
      v5);
    v2 = v6;
    goto LABEL_33;
  }
  v5 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(&name, 7uLL);
  v6 = v5;
  if ( v5 < 0 )
  {
    v15 = 25;
    goto LABEL_32;
  }
  v16 = name._pszStringData;
  v17 = (char *)L"Win32: " - (char *)name._pszStringData;
  v18 = 8LL;
  do
  {
    v19 = v18 - 1;
    if ( v18 == 1 )
      break;
    v20 = *(wchar_t *)((char *)v16 + v17);
    if ( !v20 )
      break;
    *v16 = v20;
    --v18;
    ++v16;
  }
  while ( v19 );
  name._cchStringData = 7LL;
  v21 = v16 - 1;
  if ( v18 )
    v21 = v16;
  *v21 = 0;
  v5 = view->GetThumbnailWindow(view, &window);
  v6 = v5;
  if ( v5 < 0 )
  {
    v15 = 28;
    goto LABEL_32;
  }
  if ( GetClassNameW(window, windowClass, 260) )
  {
    v22 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::ConcatFormat(
            &name,
            L"Class[%s] ",
            windowClass);
    if ( v22 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        0x20u,
        "shell\\twinui\\common\\applicationviewtracelogginghelpers.cpp",
        v22);
  }
  if ( InternalGetWindowText(window, windowText, 260) )
  {
    v23 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::ConcatFormat(
            &name,
            L"Title[%s]",
            windowText);
    if ( v23 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        0x26u,
        "shell\\twinui\\common\\applicationviewtracelogginghelpers.cpp",
        v23);
  }
LABEL_29:
  v5 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CopyTo(&name, viewName);
  v6 = v5;
  if ( v5 < 0 )
  {
    v15 = 42;
    goto LABEL_32;
  }
LABEL_33:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&winRTView);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&name);
  return v2;
}
