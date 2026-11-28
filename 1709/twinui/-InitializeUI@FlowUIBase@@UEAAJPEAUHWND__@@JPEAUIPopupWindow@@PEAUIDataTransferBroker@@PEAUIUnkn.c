/*
 * XREFs of ?InitializeUI@FlowUIBase@@UEAAJPEAUHWND__@@JPEAUIPopupWindow@@PEAUIDataTransferBroker@@PEAUIUnknown@@@Z @ 0x1803D1DD0
 * Callers:
 *     ?InitializeUI@DevicesUI@@UEAAJPEAUHWND__@@JPEAUIPopupWindow@@PEAUIDataTransferBroker@@PEAUIUnknown@@@Z @ 0x1804B2FB0 (-InitializeUI@DevicesUI@@UEAAJPEAUHWND__@@JPEAUIPopupWindow@@PEAUIDataTransferBroker@@PEAUIUnkno.c)
 *     ?InitializeUI@DeviceHierarchy@@UEAAJPEAUHWND__@@JPEAUIPopupWindow@@PEAUIDataTransferBroker@@PEAUIUnknown@@@Z @ 0x1804B78D0 (-InitializeUI@DeviceHierarchy@@UEAAJPEAUHWND__@@JPEAUIPopupWindow@@PEAUIDataTransferBroker@@PEAU.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x1800093CC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLifetimeTraits@XWinRT@@SAXPEAPEAUIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@Z @ 0x180058250 (--$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLi.c)
 *     ??4?$ComPtr@UIStream@@@WRL@Microsoft@@QEAAAEAV012@PEAUIStream@@@Z @ 0x1800712DC (--4-$ComPtr@UIStream@@@WRL@Microsoft@@QEAAAEAV012@PEAUIStream@@@Z.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?DelayedStart@SimpleTimer@DirectUI@@QEAAXM@Z @ 0x180169FD8 (-DelayedStart@SimpleTimer@DirectUI@@QEAAXM@Z.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_cda27e61a93913f810783a155b1f9306___ @ 0x1803D0AA0 (Windows--Internal--ComTaskPool--QueueTask__lambda_cda27e61a93913f810783a155b1f9306___.c)
 *     DirectUI::SimpleTimer::SetHandler__lambda_c7441d9f82d1d6c562ddd4763737fe37___ @ 0x1803D0B38 (DirectUI--SimpleTimer--SetHandler__lambda_c7441d9f82d1d6c562ddd4763737fe37___.c)
 *     CCrashDetector::StartMonitoringThreadOfWindow__lambda_551f9ca1d164ebc7a8842e8be5fd9117___ @ 0x1803D0B94 (CCrashDetector--StartMonitoringThreadOfWindow__lambda_551f9ca1d164ebc7a8842e8be5fd9117___.c)
 *     ?CreateBehavior@BehaviorEngineHelper@@QEAAJPEBG0PEAVValue@DirectUI@@PEAPEAUIDuiBehavior@@@Z @ 0x1803D1854 (-CreateBehavior@BehaviorEngineHelper@@QEAAJPEBG0PEAVValue@DirectUI@@PEAPEAUIDuiBehavior@@@Z.c)
 *     ?_InitializeRunningShares@FlowUIBase@@IEAAJXZ @ 0x1803D3EE4 (-_InitializeRunningShares@FlowUIBase@@IEAAJXZ.c)
 */

__int64 __fastcall FlowUIBase::InitializeUI(
        FlowUIBase *this,
        HWND__ *hwndSource,
        HRESULT hrPlatform,
        IDuiBehavior *pPopupWindow,
        IAppLayoutItem *pSharingManager,
        IUnknown *punkFlow)
{
  Microsoft::WRL::ComPtr<IDataTransferBroker> *p_spSharingPlatform; // r14
  HWND__ *Ancestor; // rax
  HANDLE EventW; // rax
  unsigned int v13; // r8d
  char *obj; // rdx
  void *v15; // rsi
  Windows::Internal::TaskApartment v16; // ecx
  Microsoft::WRL::ComPtr<IShellTaskScheduler> *p_spScheduler; // rsi
  IShellTaskScheduler *ptr; // rcx
  HRESULT Instance; // ebx
  unsigned __int16 v20; // ax
  unsigned __int16 v21; // ax
  DirectUI::Element *Descendent; // rax
  const wchar_t *v23; // rdx
  const wchar_t *v24; // r8
  DirectUI::Value *v25; // r9
  IDataTransferBroker *v26; // rsi
  int v27; // eax
  Microsoft::WRL::ComPtr<IDuiBehavior> spBehavior; // [rsp+30h] [rbp-50h] BYREF
  Microsoft::WRL::ComPtr<IShareAndDevicesFlow> spSADF; // [rsp+38h] [rbp-48h] BYREF
  Microsoft::WRL::ComPtr<IOleWindow> spWindow; // [rsp+40h] [rbp-40h] BYREF
  FlowUIBase *dwFlags; // [rsp+48h] [rbp-38h] BYREF
  BehaviorEngineHelper engine; // [rsp+50h] [rbp-30h] BYREF
  void *v34; // [rsp+58h] [rbp-28h]
  HWND__ *hwndPopup; // [rsp+60h] [rbp-20h] BYREF
  _GUID guidID; // [rsp+68h] [rbp-18h] BYREF

  p_spSharingPlatform = &this->_spSharingPlatform;
  Microsoft::WRL::ComPtr<IStream>::operator=(
    (Microsoft::WRL::ComPtr<IUIAutomationElement> *)&this->_spSharingPlatform,
    pSharingManager);
  if ( p_spSharingPlatform->ptr_ )
    p_spSharingPlatform->ptr_->GetSourceAppPID(p_spSharingPlatform->ptr_, &this->_dwSourcePID);
  this->_hwndSource = hwndSource;
  Ancestor = GetAncestor(hwndSource, 2u);
  this->_hwndTop = Ancestor;
  if ( !Ancestor )
    this->_hwndTop = this->_hwndSource;
  this->_hrPlatform = hrPlatform;
  spBehavior.ptr_ = pPopupWindow;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&spBehavior);
  spBehavior.ptr_ = (IDuiBehavior *)this->_spPopupWindow.ptr_;
  this->_spPopupWindow.ptr_ = (IPopupBase *)pPopupWindow;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spBehavior);
  spWindow.ptr_ = 0LL;
  this->_itemDescriptor.pszTitle = 0LL;
  this->_itemDescriptor.pszDescription = 0LL;
  this->_itemDescriptor.pszAccName = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spWindow);
  if ( pPopupWindow->QueryInterface(pPopupWindow, &GUID_00000114_0000_0000_c000_000000000046, (void **)&spWindow) >= 0
    && spWindow.ptr_->GetWindow(spWindow.ptr_, &hwndPopup) >= 0 )
  {
    engine.m_pde = (IDuiBehaviorEngine *)hwndPopup;
    CCrashDetector::StartMonitoringThreadOfWindow__lambda_551f9ca1d164ebc7a8842e8be5fd9117___(
      &this->_monitorSourceProcess,
      (FlowUIBase::InitializeUI::__l11::<lambda_551f9ca1d164ebc7a8842e8be5fd9117> *)hwndSource,
      (CCrashDetector::CHandler_vtbl **)&engine);
  }
  EventW = CreateEventW(0LL, 1, 0, 0LL);
  obj = (char *)this->_ahPickersDismissed._obj;
  v15 = EventW;
  this->_ahPickersDismissed._obj = 0LL;
  v16 = (_DWORD)obj - 1;
  if ( (unsigned __int64)(obj - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(obj);
  this->_ahPickersDismissed._obj = v15;
  engine.m_pde = (IDuiBehaviorEngine *)hwndSource;
  v34 = v15;
  Windows::Internal::ComTaskPool::QueueTask__lambda_cda27e61a93913f810783a155b1f9306___(
    v16,
    TraceLogging|Telemetry,
    v13,
    (FlowUIBase::InitializeUI::__l2::<lambda_cda27e61a93913f810783a155b1f9306> *)&engine);
  p_spScheduler = &this->_spScheduler;
  ptr = this->_spScheduler.ptr_;
  if ( ptr )
  {
    p_spScheduler->ptr_ = 0LL;
    ptr->Release(ptr);
  }
  Instance = CoCreateInstance(
               &CLSID_ShellTaskScheduler,
               0LL,
               1u,
               &GUID_6ccb7be0_6807_11d0_b810_00c04fd706ec,
               (LPVOID *)&this->_spScheduler.ptr_);
  if ( Instance >= 0 )
  {
    Instance = p_spScheduler->ptr_->Status(p_spScheduler->ptr_, 1u, 4294967294u);
    if ( Instance >= 0 )
    {
      v20 = StrToID(L"eProgressLauncher");
      this->_peProgressLauncher = DirectUI::Element::FindDescendent(this, v20);
      v21 = StrToID(L"eProgressLauncherBlank");
      Descendent = DirectUI::Element::FindDescendent(this, v21);
      spBehavior.ptr_ = 0LL;
      engine.m_pde = 0LL;
      this->_peProgressLauncherBlank = Descendent;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spBehavior);
      if ( BehaviorEngineHelper::CreateBehavior(&engine, v23, v24, v25, &spBehavior.ptr_) >= 0 )
        this->AddBehavior(this, spBehavior.ptr_);
      dwFlags = this;
      if ( (int)DirectUI::SimpleTimer::SetHandler__lambda_c7441d9f82d1d6c562ddd4763737fe37___(
                  (const FlowUIBase::InitializeUI::__l17::<lambda_c7441d9f82d1d6c562ddd4763737fe37> *)&this->_timerSetFocus,
                  (HGADGET__ **)&dwFlags) >= 0 )
      {
        this->_timerSetFocus._flDuration = this->_GetSetFocusDelay(this);
        DirectUI::SimpleTimer::DelayedStart(&this->_timerSetFocus, this->_timerSetFocus._flDuration);
      }
      spSADF.ptr_ = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spSADF);
      if ( punkFlow->QueryInterface(punkFlow, &GUID_b9b939fe_429a_45a0_8934_247a0c66348f, (void **)&spSADF) >= 0 )
      {
        Instance = spSADF.ptr_->GetFlowParams(spSADF.ptr_, (unsigned int *)&dwFlags, &guidID);
        if ( Instance >= 0 )
        {
          if ( (_DWORD)dwFlags == 1 )
          {
            this->_ShowRunningShares(this, 1u, &guidID);
          }
          else
          {
            v26 = p_spSharingPlatform->ptr_;
            if ( p_spSharingPlatform->ptr_ )
            {
              CoTaskMemFree(this->_spszSourceAppID._psz);
              Instance = v26->GetSourceAppInfo(v26, &this->_st, &this->_spszSourceAppID._psz);
            }
            if ( Instance >= 0 )
            {
              v27 = this->_PopulateUI(this, punkFlow);
              Instance = v27;
              if ( this->_uxSurface )
              {
                if ( v27 >= 0 )
                  FlowUIBase::_InitializeRunningShares(this);
              }
            }
          }
        }
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spSADF);
      XWinRT::InterfaceLifetimeTraits::Destroy<Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequest>((Windows::Storage::IStorageFolder **)&engine);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spBehavior);
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spWindow);
  return (unsigned int)Instance;
}
