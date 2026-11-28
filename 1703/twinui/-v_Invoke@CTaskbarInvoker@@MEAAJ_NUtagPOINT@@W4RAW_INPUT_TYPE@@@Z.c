/*
 * XREFs of ?v_Invoke@CTaskbarInvoker@@MEAAJ_NUtagPOINT@@W4RAW_INPUT_TYPE@@@Z @ 0x18000A4E0
 * Callers:
 *     ?v_ObservedMouseButtonDown@CTaskbarInvoker@@MEAAXUtagPOINT@@@Z @ 0x18000A310 (-v_ObservedMouseButtonDown@CTaskbarInvoker@@MEAAXUtagPOINT@@@Z.c)
 *     ?HitCornerOrEdge@CEdgeInvoker@@UEAAJW4EDGEUI_CORNEROREDGE@@UtagPOINT@@PEAW4EDGEUI_INPUTNOTIFICATION@@H@Z @ 0x1800265F0 (-HitCornerOrEdge@CEdgeInvoker@@UEAAJW4EDGEUI_CORNEROREDGE@@UtagPOINT@@PEAW4EDGEUI_INPUTNOTIFICAT.c)
 * Callees:
 *     ??1Completer@?$static_lazy@VTabletModeControllerTelemetry@@@details@wil@@QEAA@XZ @ 0x180008CD4 (--1Completer@-$static_lazy@VTabletModeControllerTelemetry@@@details@wil@@QEAA@XZ.c)
 *     ?GetTrayWindowForMonitor@TaskbarHelpers@@YAPEAUHWND__@@PEAUIUnknown@@PEAUIImmersiveMonitor@@@Z @ 0x180026460 (-GetTrayWindowForMonitor@TaskbarHelpers@@YAPEAUHWND__@@PEAUIUnknown@@PEAUIImmersiveMonitor@@@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ @ 0x18004D2C4 (-IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ.c)
 *     ?UpdateEdgeWindowZorder@CEdgeUiManager@@UEAAJXZ @ 0x180086260 (-UpdateEdgeWindowZorder@CEdgeUiManager@@UEAAJXZ.c)
 *     ?DismissedUI@CEdgeUiManager@@UEAAJW4EDGEUI_COMPONENT@@W4DISMISSED_UI_FLAGS@@@Z @ 0x1800864C0 (-DismissedUI@CEdgeUiManager@@UEAAJW4EDGEUI_COMPONENT@@W4DISMISSED_UI_FLAGS@@@Z.c)
 *     ?get@?$static_lazy@VWindowManagementLogging@@@details@wil@@QEAAPEAVWindowManagementLogging@@P6AXXZ@Z @ 0x1800927F0 (-get@-$static_lazy@VWindowManagementLogging@@@details@wil@@QEAAPEAVWindowManagementLogging@@P6AX.c)
 *     _TlgWrite @ 0x1800931F4 (_TlgWrite.c)
 *     ?IsTabletMode@TabletModeHelpers@@YA_NXZ @ 0x1800BAACC (-IsTabletMode@TabletModeHelpers@@YA_NXZ.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     atexit @ 0x1800FEBA8 (atexit.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?IsTabletModeAutoHideEnabled@TabletModeHelpers@@YA_NXZ @ 0x180252468 (-IsTabletModeAutoHideEnabled@TabletModeHelpers@@YA_NXZ.c)
 */

__int64 __fastcall CTaskbarInvoker::v_Invoke(
        CTaskbarInvoker *this,
        IImmersiveMonitor *fShow,
        tagPOINT __formal,
        RAW_INPUT_TYPE inputType)
{
  bool v6; // di
  HWND TrayWindowForMonitor; // r14
  bool v8; // si
  wil::details::static_lazy<WindowManagementLogging> *v9; // rcx
  const _TlgProvider_t *m_providerHandle; // rcx
  void (*UpdateEdgeWindowZorder)(void); // rax
  HRESULT (__fastcall *DismissedUI)(IEdgeUiManager *, EDGEUI_COMPONENT, DISMISSED_UI_FLAGS); // rax
  Microsoft::WRL::ComPtr<IEdgeUiManager> spEdgeUiMgr; // [rsp+30h] [rbp-39h] BYREF
  int fPending; // [rsp+38h] [rbp-31h] BYREF
  wil::details::static_lazy<ChromeControlsTelemetryImpl>::Completer Context; // [rsp+40h] [rbp-29h] BYREF
  wil::details::static_lazy<ChromeControlsTelemetryImpl>::Completer v17; // [rsp+50h] [rbp-19h] BYREF
  _EVENT_DATA_DESCRIPTOR pData; // [rsp+60h] [rbp-9h] BYREF
  wil::details::static_lazy<ChromeControlsTelemetryImpl>::Completer *p_Context; // [rsp+80h] [rbp+17h]
  __int64 v20; // [rsp+88h] [rbp+1Fh]

  v6 = (char)fShow;
  TrayWindowForMonitor = TaskbarHelpers::GetTrayWindowForMonitor(this->_spunkSite.ptr_, fShow);
  if ( TrayWindowForMonitor )
  {
    v8 = 0;
    if ( v6 )
    {
      v8 = this->_fHasFullscreenApp
        || TabletModeHelpers::IsTabletMode() && TabletModeHelpers::IsTabletModeAutoHideEnabled();
      if ( SendMessageW(TrayWindowForMonitor, 0x5BFu, 0LL, 0LL) )
      {
        if ( this->_fTouchInvoke )
          v6 = 0;
        this->_fHasInvoked = 1;
      }
    }
    if ( SendMessageW(TrayWindowForMonitor, 0x5BEu, v6, v8) )
    {
      this->_fHasInvoked = v6;
      if ( v6 )
      {
        InitOnceBeginInitialize(&`EdgeTelemetry::Instance'::`2'::wrapper, 0, &fPending, (LPVOID *)&Context.m_pSelf);
        if ( fPending )
        {
          v17.m_pSelf = (wil::details::static_lazy<ChromeControlsTelemetryImpl> *)&`EdgeTelemetry::Instance'::`2'::wrapper;
          Context.m_pSelf = (wil::details::static_lazy<ChromeControlsTelemetryImpl> *)&qword_180684D00;
          qword_180684D00 = (__int64)ImmersiveIconsLogging::`vftable';
          atexit((void (__fastcall *)())lambda_5a0013c50c148aff44cd9cb1457108f6_::_lambda_invoker_cdecl_);
          v17.m_flags = 0;
          wil::details::static_lazy<TabletModeControllerTelemetry>::Completer::~Completer(&v17);
        }
        if ( wil::TraceLoggingProvider::IsEnabled_((wil::TraceLoggingProvider *)Context.m_pSelf) )
        {
          InitOnceBeginInitialize(&`EdgeTelemetry::Instance'::`2'::wrapper, 0, &fPending, (LPVOID *)&v17.m_pSelf);
          if ( fPending )
          {
            Context.m_pSelf = (wil::details::static_lazy<ChromeControlsTelemetryImpl> *)&`EdgeTelemetry::Instance'::`2'::wrapper;
            v17.m_pSelf = (wil::details::static_lazy<ChromeControlsTelemetryImpl> *)&qword_180684D00;
            qword_180684D00 = (__int64)ImmersiveIconsLogging::`vftable';
            atexit((void (__fastcall *)())lambda_5a0013c50c148aff44cd9cb1457108f6_::_lambda_invoker_cdecl_);
            Context.m_flags = 0;
            wil::details::static_lazy<TabletModeControllerTelemetry>::Completer::~Completer(&Context);
          }
          LODWORD(Context.m_pSelf) = inputType;
          m_providerHandle = wil::details::static_lazy<WindowManagementLogging>::get(
                               v9,
                               (void (__fastcall *)())lambda_f79d5b8d2c405e687024ad1f66b4c06d_::_lambda_invoker_cdecl_)->m_providerHandle;
          if ( m_providerHandle->LevelPlus1 > 5
            && (m_providerHandle->KeywordAny & 0x200000000000LL) != 0
            && (m_providerHandle->KeywordAll & 0x200000000000LL) == m_providerHandle->KeywordAll )
          {
            v20 = 4LL;
            p_Context = &Context;
            TlgWrite(m_providerHandle, &unk_1805A145E, 0LL, 0LL, 3u, &pData);
          }
        }
        spEdgeUiMgr.ptr_ = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spEdgeUiMgr);
        if ( IUnknown_QueryService(
               this->_spunkSite.ptr_,
               (const GUID *const)&SID_EdgeUi,
               &GUID_6e6c3c52_5a5e_4b4b_a0f8_7fe12621a93e,
               (void **)&spEdgeUiMgr.ptr_) >= 0 )
        {
          UpdateEdgeWindowZorder = (void (*)(void))spEdgeUiMgr.ptr_->UpdateEdgeWindowZorder;
          if ( (char *)UpdateEdgeWindowZorder == (char *)CEdgeUiManager::UpdateEdgeWindowZorder )
            CEdgeUiManager::UpdateEdgeWindowZorder((CEdgeUiManager *)spEdgeUiMgr.ptr_);
          else
            UpdateEdgeWindowZorder();
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spEdgeUiMgr);
      }
    }
    if ( !this->_fHasInvoked )
    {
      spEdgeUiMgr.ptr_ = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spEdgeUiMgr);
      if ( IUnknown_QueryService(
             this->_spunkSite.ptr_,
             (const GUID *const)&SID_EdgeUi,
             &GUID_6e6c3c52_5a5e_4b4b_a0f8_7fe12621a93e,
             (void **)&spEdgeUiMgr.ptr_) >= 0 )
      {
        DismissedUI = spEdgeUiMgr.ptr_->DismissedUI;
        if ( (char *)DismissedUI == (char *)CEdgeUiManager::DismissedUI )
          CEdgeUiManager::DismissedUI((CEdgeUiManager *)spEdgeUiMgr.ptr_, EUICMP_TASKBAR, DUF_NONE);
        else
          DismissedUI(spEdgeUiMgr.ptr_, EUICMP_TASKBAR, DUF_NONE);
      }
      this->_fTouchInvoke = 0;
      this->_fSimulate = 0;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spEdgeUiMgr);
    }
  }
  return 0LL;
}
