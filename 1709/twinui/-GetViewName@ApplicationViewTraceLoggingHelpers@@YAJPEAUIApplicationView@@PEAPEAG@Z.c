/*
 * XREFs of ?GetViewName@ApplicationViewTraceLoggingHelpers@@YAJPEAUIApplicationView@@PEAPEAG@Z @ 0x1800CD050
 * Callers:
 *     ?Stop@ProcessView@CSnapComponentTelemetry@@QEAAXPEAUIApplicationView@@PEAUIImmersiveMonitor@@_NW4SnappedWindowOcclusionModel@@2@Z @ 0x1800CCB10 (-Stop@ProcessView@CSnapComponentTelemetry@@QEAAXPEAUIApplicationView@@PEAUIImmersiveMonitor@@_NW.c)
 *     ?GetAppLayoutItemName@TabletModeTraceLogging@@CAJPEAUIAppLayoutItem@@PEAPEAG@Z @ 0x18041D318 (-GetAppLayoutItemName@TabletModeTraceLogging@@CAJPEAUIAppLayoutItem@@PEAPEAG@Z.c)
 *     ?StartActivity@ApplicationViewChangedFocus@TabletModeTraceLogging@@QEAAXPEAUIApplicationView@@@Z @ 0x180420874 (-StartActivity@ApplicationViewChangedFocus@TabletModeTraceLogging@@QEAAXPEAUIApplicationView@@@Z.c)
 *     ?StartActivity@ShellTrackedWindowPosChanged@TabletModeTraceLogging@@QEAAXPEAUIApplicationView@@HAEBUtagRECT@@K@Z @ 0x180420D44 (-StartActivity@ShellTrackedWindowPosChanged@TabletModeTraceLogging@@QEAAXPEAUIApplicationView@@H.c)
 *     ?StartActivity@ShowWindowAttempted@TabletModeTraceLogging@@QEAAXPEAUIApplicationView@@PEAUHWND__@@I@Z @ 0x180420F14 (-StartActivity@ShowWindowAttempted@TabletModeTraceLogging@@QEAAXPEAUIApplicationView@@PEAUHWND__.c)
 *     ?StartActivity@TMPControlGained@TabletModeTraceLogging@@QEAAXPEAUIObjectArray@@W4SHELL_POSITIONER_TYPE@@@Z @ 0x180421060 (-StartActivity@TMPControlGained@TabletModeTraceLogging@@QEAAXPEAUIObjectArray@@W4SHELL_POSITIONE.c)
 *     ?StartActivity@TMPControlLost@TabletModeTraceLogging@@QEAAXPEAUIObjectArray@@W4SHELL_POSITIONER_TYPE@@@Z @ 0x1804211D4 (-StartActivity@TMPControlLost@TabletModeTraceLogging@@QEAAXPEAUIObjectArray@@W4SHELL_POSITIONER_.c)
 *     ?ViewForceEvicted@ShellTrackedWindowPosChanged@TabletModeTraceLogging@@QEAAXPEAUIApplicationView@@AEBUtagRECT@@1@Z @ 0x180423384 (-ViewForceEvicted@ShellTrackedWindowPosChanged@TabletModeTraceLogging@@QEAAXPEAUIApplicationView.c)
 *     ?ViewForceMaximized@ShellTrackedWindowPosChanged@TabletModeTraceLogging@@QEAAXPEAUIApplicationView@@AEBUtagRECT@@1@Z @ 0x180423510 (-ViewForceMaximized@ShellTrackedWindowPosChanged@TabletModeTraceLogging@@QEAAXPEAUIApplicationVi.c)
 *     ?ViewPositionAdjusted@ShellTrackedWindowPosChanged@TabletModeTraceLogging@@QEAAXPEAUIApplicationView@@AEBUtagRECT@@1@Z @ 0x180423760 (-ViewPositionAdjusted@ShellTrackedWindowPosChanged@TabletModeTraceLogging@@QEAAXPEAUIApplication.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18006145C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180088868 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CopyTo@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAJPEAPEAG@Z @ 0x1800CD340 (-CopyTo@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAJPEAPEAG@Z.c)
 *     ?ConcatFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x1800CD494 (-ConcatFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBG.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?Concat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJAEBV123@@Z @ 0x18015F59C (-Concat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJAEBV123@@Z.c)
 */

__int64 __fastcall ApplicationViewTraceLoggingHelpers::GetViewName(IApplicationView *view, wchar_t **viewName)
{
  HRESULT (__fastcall *QueryInterface)(IUnknown *, const _GUID *const, void **); // rax
  __int64 v5; // rbx
  unsigned __int64 v6; // rax
  char *v7; // r8
  __int64 v8; // rcx
  __int16 v9; // dx
  IApplicationView_vtbl *v10; // rax
  int v11; // eax
  unsigned int v12; // ebx
  HRESULT v13; // eax
  HRESULT v14; // eax
  int v15; // eax
  HWND__ *v16; // rcx
  _WORD *v18; // rax
  _WORD *v19; // rcx
  char *v20; // rax
  __int64 v21; // rdx
  __int16 v22; // r8
  _WORD *v23; // rax
  IApplicationView_vtbl *v24; // rax
  HRESULT v25; // eax
  unsigned int v26; // edx
  HRESULT v27; // r9d
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > name; // [rsp+20h] [rbp-E8h] BYREF
  Microsoft::WRL::ComPtr<IWinRTApplicationView> winRTView; // [rsp+38h] [rbp-D0h]
  HWND__ *window; // [rsp+40h] [rbp-C8h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > appId; // [rsp+48h] [rbp-C0h] BYREF
  wchar_t windowClass[260]; // [rsp+60h] [rbp-A8h] BYREF
  WCHAR windowText[268]; // [rsp+270h] [rbp+168h] BYREF
  void *retaddr; // [rsp+4B0h] [rbp+3A8h]

  QueryInterface = view->QueryInterface;
  name._cchStringData = 0LL;
  name._cchStringDataCapacity = 0LL;
  winRTView.ptr_ = 0LL;
  window = 0LL;
  v5 = 8LL;
  if ( QueryInterface(view, &GUID_e99a73b1_cde0_477b_91b8_e995fa037387, (void **)&window) >= 0 )
  {
    if ( is_mul_ok(8uLL, 2uLL) )
    {
      v18 = CoTaskMemAlloc(0x10uLL);
      v19 = v18;
      if ( v18 )
      {
        name._cchStringData = (unsigned __int64)v18;
        *v18 = 0;
        v20 = (char *)((char *)L"WinRT: " - (char *)v18);
        winRTView.ptr_ = (IWinRTApplicationView *)8;
        do
        {
          v21 = v5 - 1;
          if ( v5 == 1 )
            break;
          v22 = *(_WORD *)&v20[(_QWORD)v19];
          if ( !v22 )
            break;
          *v19 = v22;
          --v5;
          ++v19;
        }
        while ( v21 );
        v23 = v19 - 1;
        name._cchStringDataCapacity = 7LL;
        if ( v5 )
          v23 = v19;
        *v23 = 0;
        appId._cchStringData = 0LL;
        appId._cchStringDataCapacity = 0LL;
        *(_QWORD *)windowClass = 0LL;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&appId._cchStringData);
        v24 = view->__vftable;
        appId._cchStringDataCapacity = -1LL;
        *(_QWORD *)windowClass = -1LL;
        if ( v24->GetAppUserModelId(view, (wchar_t **)&appId._cchStringData) >= 0 )
        {
          v25 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Concat(
                  (Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&name._cchStringData,
                  (const Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&appId._cchStringData);
          if ( v25 < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              0x13u,
              "shell\\twinui\\common\\applicationviewtracelogginghelpers.cpp",
              v25);
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&appId._cchStringData);
        goto LABEL_17;
      }
      v12 = -2147024882;
    }
    else
    {
      v12 = -2147024362;
    }
    v26 = 14;
LABEL_45:
    v27 = v12;
    goto LABEL_46;
  }
  if ( !is_mul_ok(8uLL, 2uLL) )
  {
    v12 = -2147024362;
LABEL_44:
    v26 = 25;
    goto LABEL_45;
  }
  v6 = (unsigned __int64)CoTaskMemAlloc(0x10uLL);
  if ( !v6 )
  {
    v12 = -2147024882;
    goto LABEL_44;
  }
  winRTView.ptr_ = (IWinRTApplicationView *)8;
  v7 = (char *)L"Win32: " - v6;
  name._cchStringData = v6;
  *(_WORD *)v6 = 0;
  while ( 1 )
  {
    v8 = v5 - 1;
    if ( v5 == 1 )
      break;
    v9 = *(_WORD *)&v7[v6];
    if ( !v9 )
      break;
    *(_WORD *)v6 = v9;
    --v5;
    v6 += 2LL;
    if ( !v8 )
      goto LABEL_40;
  }
  if ( v5 )
    goto LABEL_10;
LABEL_40:
  v6 -= 2LL;
LABEL_10:
  *(_WORD *)v6 = 0;
  v10 = view->__vftable;
  name._cchStringDataCapacity = 7LL;
  v11 = ((__int64 (__fastcall *)(IApplicationView *, Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *, char *))v10->GetThumbnailWindow)(
          view,
          &appId,
          v7);
  v12 = v11;
  if ( v11 < 0 )
  {
    v27 = v11;
    v26 = 28;
    goto LABEL_46;
  }
  if ( GetClassNameW((HWND)appId._pszStringData, &windowClass[4], 260) )
  {
    v13 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::ConcatFormat(
            (Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&name._cchStringData,
            L"Class[%s] ",
            &windowClass[4]);
    if ( v13 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        0x20u,
        "shell\\twinui\\common\\applicationviewtracelogginghelpers.cpp",
        v13);
  }
  if ( InternalGetWindowText((HWND)appId._pszStringData, &windowText[4], 260) )
  {
    v14 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::ConcatFormat(
            (Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&name._cchStringData,
            L"Title[%s]",
            &windowText[4]);
    if ( v14 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        0x26u,
        "shell\\twinui\\common\\applicationviewtracelogginghelpers.cpp",
        v14);
  }
LABEL_17:
  v15 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CopyTo(
          (Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&name._cchStringData,
          viewName);
  v12 = v15;
  if ( v15 >= 0 )
  {
    v12 = 0;
    goto LABEL_19;
  }
  v27 = v15;
  v26 = 42;
LABEL_46:
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    v26,
    "shell\\twinui\\common\\applicationviewtracelogginghelpers.cpp",
    v27);
LABEL_19:
  v16 = window;
  if ( window )
  {
    window = 0LL;
    (*(void (__fastcall **)(HWND__ *))(*(_QWORD *)v16 + 16LL))(v16);
  }
  if ( name._cchStringData )
    CoTaskMemFree((LPVOID)name._cchStringData);
  return v12;
}
