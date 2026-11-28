/*
 * XREFs of ?_OnAltTab@CMultitaskingViewHotKeyHandler@@AEAAJW4IMMERSIVE_HOT_KEY_ID@@@Z @ 0x1800D21AC
 * Callers:
 *     ?OnMessage@CMultitaskingViewHotKeyHandler@@UEAAJI_K_J@Z @ 0x1800D2170 (-OnMessage@CMultitaskingViewHotKeyHandler@@UEAAJI_K_J@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180034128 (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049378 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?QueryService@CImmersiveMonitorManager@@EEAAJPEAUHMONITOR__@@AEBU_GUID@@1PEAPEAX@Z @ 0x18005BA20 (-QueryService@CImmersiveMonitorManager@@EEAAJPEAUHMONITOR__@@AEBU_GUID@@1PEAPEAX@Z.c)
 *     ?_ShouldShowMTVAltTab@CMultitaskingViewHotKeyHandler@@AEAA_NXZ @ 0x1800B9094 (-_ShouldShowMTVAltTab@CMultitaskingViewHotKeyHandler@@AEAA_NXZ.c)
 *     ?QueueTask@CMultitaskingViewServiceProvider@@UEAAJPEAUIMultitaskingViewTaskCallback@@W4MultitaskingViewTaskOptions@@@Z @ 0x1800D23C0 (-QueueTask@CMultitaskingViewServiceProvider@@UEAAJPEAUIMultitaskingViewTaskCallback@@W4Multitask.c)
 *     CMultitaskingViewTaskCallback__lambda_18bc58bf2340ca3bec20536cc7cd40f8___::CMultitaskingViewTaskCallback__lambda_18bc58bf2340ca3bec20536cc7cd40f8___ @ 0x1800D2C0C (CMultitaskingViewTaskCallback__lambda_18bc58bf2340ca3bec20536cc7cd40f8___--CMultitaskingViewTask.c)
 *     ??4?$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1800D9B64 (--4-$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800FEA34 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?_UnregisterHotKeys@CMultitaskingViewHotKeyHandler@@AEAAXXZ @ 0x18031568C (-_UnregisterHotKeys@CMultitaskingViewHotKeyHandler@@AEAAXXZ.c)
 */

__int64 __fastcall CMultitaskingViewHotKeyHandler::_OnAltTab(
        CMultitaskingViewHotKeyHandler *this,
        IMMERSIVE_HOT_KEY_ID ihkid)
{
  IApplicationViewCollection *ptr; // rbx
  IImmersiveMonitorManager *v5; // rbx
  __int64 (__fastcall *QueryService)(CImmersiveMonitorManager *, HMONITOR__ *, const _GUID *, const _GUID *, IUnknown *); // rax
  HRESULT Service; // eax
  HRESULT v8; // edi
  IMultitaskingViewTaskCallback *v9; // rbx
  const CMultitaskingViewHotKeyHandler::_OnAltTab::__l26::<lambda_18bc58bf2340ca3bec20536cc7cd40f8> *v10; // rax
  IApplicationView *v11; // rax
  IApplicationView *v12; // rax
  IMultitaskingViewTaskScheduler *v13; // rcx
  HRESULT (__fastcall *QueueTask)(IMultitaskingViewTaskScheduler *, IMultitaskingViewTaskCallback *, MultitaskingViewTaskOptions); // rax
  HRESULT v15; // eax
  HWND WindowW; // rax
  HWND v18; // rdi
  HWND WindowLongPtrW; // rbx
  HWND ForegroundWindow; // rax
  IApplicationViewCollection *v21; // rbx
  HRESULT v22; // eax
  Microsoft::WRL::ComPtr<IApplicationView> cortanaAltTabProxyView; // [rsp+30h] [rbp-30h] BYREF
  Microsoft::WRL::ComPtr<IMultitaskingViewTaskCallback> spMTVTaskCallback; // [rsp+38h] [rbp-28h] BYREF
  IMMERSIVE_HOT_KEY_ID v25; // [rsp+40h] [rbp-20h]
  Microsoft::WRL::ComPtr<IAppLayoutItem> v26; // [rsp+48h] [rbp-18h] BYREF
  Microsoft::WRL::ComPtr<IAppLayoutItem> v27; // [rsp+50h] [rbp-10h] BYREF
  void *retaddr; // [rsp+88h] [rbp+28h]
  Microsoft::WRL::ComPtr<IApplicationView> spActiveView; // [rsp+A0h] [rbp+40h] BYREF
  Microsoft::WRL::ComPtr<IImmersiveMonitor> spMonitor; // [rsp+A8h] [rbp+48h] BYREF

  if ( CMultitaskingViewHotKeyHandler::_ShouldShowMTVAltTab(this) )
  {
    spActiveView.ptr_ = 0LL;
    ptr = this->_spViewCollection.ptr_;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spActiveView);
    ptr->GetViewInFocus(ptr, &spActiveView.ptr_);
    if ( !spActiveView.ptr_ )
    {
      WindowW = FindWindowW(L"Shell_CortanaProxy", 0LL);
      v18 = WindowW;
      if ( WindowW )
      {
        WindowLongPtrW = (HWND)GetWindowLongPtrW(WindowW, 0);
        ForegroundWindow = GetForegroundWindow();
        if ( ForegroundWindow == WindowLongPtrW || ForegroundWindow == GetLastActivePopup(WindowLongPtrW) )
        {
          cortanaAltTabProxyView.ptr_ = 0LL;
          v21 = this->_spViewCollection.ptr_;
          Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&cortanaAltTabProxyView);
          v22 = v21->GetViewForHwnd(v21, v18, &cortanaAltTabProxyView.ptr_);
          if ( v22 >= 0 )
            Microsoft::WRL::ComPtr<IApplicationView>::operator=(
              (Microsoft::WRL::ComPtr<IMultitaskingViewElement> *)&spActiveView,
              (const Microsoft::WRL::ComPtr<IMultitaskingViewElement> *)&cortanaAltTabProxyView);
          else
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              0xAFu,
              "shell\\twinui\\multitaskingview\\lib\\multitaskingviewhotkeyhandler.cpp",
              v22);
          Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&cortanaAltTabProxyView);
        }
      }
    }
    spMonitor.ptr_ = 0LL;
    v5 = this->_spMonitorManager.ptr_;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spMonitor);
    QueryService = (__int64 (__fastcall *)(CImmersiveMonitorManager *, HMONITOR__ *, const _GUID *, const _GUID *, IUnknown *))v5->QueryService;
    if ( QueryService == CImmersiveMonitorManager::QueryService )
      Service = CImmersiveMonitorManager::QueryService(
                  (CImmersiveMonitorManager *)v5,
                  0LL,
                  &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
                  &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
                  (IUnknown *)&spMonitor);
    else
      Service = QueryService(
                  (CImmersiveMonitorManager *)v5,
                  0LL,
                  &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
                  &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
                  (IUnknown *)&spMonitor);
    v8 = Service;
    if ( Service < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0xBCu,
        "shell\\twinui\\multitaskingview\\lib\\multitaskingviewhotkeyhandler.cpp",
        Service);
    }
    else
    {
      spMTVTaskCallback.ptr_ = 0LL;
      v26.ptr_ = (IAppLayoutItem *)spMonitor.ptr_;
      v25 = ihkid;
      Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(&v26);
      v27.ptr_ = (IAppLayoutItem *)spActiveView.ptr_;
      Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(&v27);
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spMTVTaskCallback);
      v9 = 0LL;
      spMTVTaskCallback.ptr_ = 0LL;
      v10 = (const CMultitaskingViewHotKeyHandler::_OnAltTab::__l26::<lambda_18bc58bf2340ca3bec20536cc7cd40f8> *)operator new(0x40uLL, &std::nothrow);
      if ( v10
        && (CMultitaskingViewTaskCallback__lambda_18bc58bf2340ca3bec20536cc7cd40f8___::CMultitaskingViewTaskCallback__lambda_18bc58bf2340ca3bec20536cc7cd40f8___(v10),
            v11) )
      {
        v12 = v11 + 3;
      }
      else
      {
        v12 = 0LL;
      }
      cortanaAltTabProxyView.ptr_ = v12;
      if ( v12 )
      {
        cortanaAltTabProxyView.ptr_ = 0LL;
        v9 = (IMultitaskingViewTaskCallback *)v12;
        spMTVTaskCallback.ptr_ = (IMultitaskingViewTaskCallback *)v12;
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&cortanaAltTabProxyView);
        v8 = 0;
      }
      else
      {
        v8 = -2147024882;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          0x39u,
          "Shell\\twinui\\MultitaskingView\\idl\\MultitaskingViewTask.h",
          -2147024882);
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&cortanaAltTabProxyView);
      }
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&v27);
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&v26);
      if ( v8 < 0 )
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          0xDEu,
          "shell\\twinui\\multitaskingview\\lib\\multitaskingviewhotkeyhandler.cpp",
          v8);
      }
      else
      {
        v13 = this->_spMTVTaskScheduler.ptr_;
        QueueTask = v13->QueueTask;
        if ( (char *)QueueTask == (char *)CMultitaskingViewServiceProvider::QueueTask )
          v15 = CMultitaskingViewServiceProvider::QueueTask((CMultitaskingViewServiceProvider *)v13, v9, Telemetry);
        else
          v15 = QueueTask(v13, v9, Telemetry);
        v8 = v15;
        if ( v15 < 0 )
          wil::details::in1diag3::Return_Hr(
            retaddr,
            0xE1u,
            "shell\\twinui\\multitaskingview\\lib\\multitaskingviewhotkeyhandler.cpp",
            v15);
      }
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spMTVTaskCallback);
    }
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spMonitor);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spActiveView);
    return (unsigned int)v8;
  }
  else
  {
    CMultitaskingViewHotKeyHandler::_UnregisterHotKeys(this);
    return 0LL;
  }
}
