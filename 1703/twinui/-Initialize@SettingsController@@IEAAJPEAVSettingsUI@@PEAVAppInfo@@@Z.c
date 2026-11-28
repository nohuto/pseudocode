/*
 * XREFs of ?Initialize@SettingsController@@IEAAJPEAVSettingsUI@@PEAVAppInfo@@@Z @ 0x1803E1E54
 * Callers:
 *     ?Create@SettingsController@@SAJPEAVSettingsUI@@PEAVAppInfo@@PEAPEAV1@@Z @ 0x1803E1CC4 (-Create@SettingsController@@SAJPEAVSettingsUI@@PEAVAppInfo@@PEAPEAV1@@Z.c)
 * Callees:
 *     ?CreateInstance@TaskScheduler@shell@@SAJAEBU_GUID@@PEAPEAV12@@Z @ 0x180095D58 (-CreateInstance@TaskScheduler@shell@@SAJAEBU_GUID@@PEAPEAV12@@Z.c)
 *     ??4?$ComPtr@UIStream@@@WRL@Microsoft@@QEAAAEAV012@PEAUIStream@@@Z @ 0x18009FFF0 (--4-$ComPtr@UIStream@@@WRL@Microsoft@@QEAAAEAV012@PEAUIStream@@@Z.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x1800F972C (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??$Callback@UIPopupEventHandler@@VCAppCrusherPopup@@PEAUIPopupWindow@@@WRL@Microsoft@@YA?AV?$ComPtr@UIPopupEventHandler@@@01@PEAVCAppCrusherPopup@@P83@EAAJPEAUIPopupWindow@@@Z@Z @ 0x1802E4820 (--$Callback@UIPopupEventHandler@@VCAppCrusherPopup@@PEAUIPopupWindow@@@WRL@Microsoft@@YA-AV-$Com.c)
 *     ?Unassign@?$CSafeElementPtr@VElement@DirectUI@@@@QEAAXXZ @ 0x1803DFED4 (-Unassign@-$CSafeElementPtr@VElement@DirectUI@@@@QEAAXXZ.c)
 *     ??4?$ComPtr@VAppInfo@@@WRL@Microsoft@@QEAAAEAV012@PEAVAppInfo@@@Z @ 0x1803E197C (--4-$ComPtr@VAppInfo@@@WRL@Microsoft@@QEAAAEAV012@PEAVAppInfo@@@Z.c)
 *     ?_ScheduleLoadAppCommands@SettingsController@@AEAAJXZ @ 0x1803E2B74 (-_ScheduleLoadAppCommands@SettingsController@@AEAAJXZ.c)
 *     ?_ShowSystemAppCommands@SettingsController@@AEAAXXZ @ 0x1803E2E18 (-_ShowSystemAppCommands@SettingsController@@AEAAXXZ.c)
 *     ?_StartTimers@SettingsController@@AEAAJXZ @ 0x1803E2EC8 (-_StartTimers@SettingsController@@AEAAJXZ.c)
 *     ?_StopTimers@SettingsController@@AEAAXXZ @ 0x1803E30E4 (-_StopTimers@SettingsController@@AEAAXXZ.c)
 *     shell::TaskScheduler::AddTask__lambda_3f6808404816212a0597dc6a88e0d3a5___ @ 0x1803E51F0 (shell--TaskScheduler--AddTask__lambda_3f6808404816212a0597dc6a88e0d3a5___.c)
 */

__int64 __fastcall SettingsController::Initialize(SettingsController *this, SettingsUI *pUI, AppInfo *pAppInfo)
{
  Microsoft::WRL::ComPtr<AppInfo> *p_spAppInfo; // r15
  signed int v7; // esi
  unsigned __int16 v8; // ax
  DirectUI::Element *Descendent; // rax
  bool v10; // cl
  SettingsContext context; // edx
  IPopupEventHandler *ptr; // rbx
  int v13; // eax
  shell::TaskScheduler *obj; // rcx
  __int128 v16; // [rsp+30h] [rbp-38h] BYREF
  Microsoft::WRL::ComPtr<IPopupEventHandler> callbackDismissal; // [rsp+70h] [rbp+8h] BYREF

  p_spAppInfo = &this->_spAppInfo;
  Microsoft::WRL::ComPtr<AppInfo>::operator=(&this->_spAppInfo, pAppInfo);
  Microsoft::WRL::ComPtr<IStream>::operator=(
    (Microsoft::WRL::ComPtr<IUIAutomationElement> *)&this->_spHostWindow,
    (IAppLayoutItem *)pUI->_spHostWindow.ptr_);
  v7 = CSafeElementProxy::Initialize(this, pUI);
  if ( v7 >= 0 )
  {
    CSafeElementPtr<DirectUI::Element>::Unassign(&this->_spSettingsUI);
    this->_spSettingsUI._pe = pUI;
    v7 = DirectUI::Element::AddListener(pUI, &this->_spSettingsUI);
    if ( v7 >= 0 )
    {
      v7 = DirectUI::Element::AddListener(
             pUI,
             (struct DirectUI::IElementListener *)((unsigned __int64)&this->CSafeElementListenerCB & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64)));
      if ( v7 >= 0 )
      {
        v8 = StrToID(L"eApplicationPaneEmpty");
        Descendent = DirectUI::Element::FindDescendent(pUI, v8);
        this->_peAppPaneContent = Descendent;
        v7 = Descendent == 0LL ? 0x80004005 : 0;
      }
    }
    else
    {
      this->_spSettingsUI._pe = 0LL;
    }
  }
  v10 = CompareStringOrdinal(
          p_spAppInfo->ptr_->_spszAppId._pszStringData,
          -1,
          L"windows.immersivecontrolpanel_cw5n1h2txyewy!microsoft.windows.immersivecontrolpanel",
          -1,
          1) == 2
     || CompareStringOrdinal(p_spAppInfo->ptr_->_spszAppId._pszStringData, -1, c_szSearchResultsAppId, -1, 1) == 2;
  this->_fSystemContext = v10;
  if ( v7 >= 0 )
  {
    context = p_spAppInfo->ptr_->_context;
    if ( context != SettingsContext_ImmersiveApplication || v10 )
    {
      if ( context )
      {
        SettingsController::_ShowSystemAppCommands(this);
        pUI->_peDefaultAppPaneFocusElement = this->_peFirstAppButton;
      }
    }
    else if ( SettingsController::_StartTimers(this) >= 0 )
    {
      DWORD2(v16) = 0;
      *(_QWORD *)&v16 = SettingsController::OnDismissCommand;
      Microsoft::WRL::Callback<IPopupEventHandler,CAppCrusherPopup,IPopupWindow *>(
        &callbackDismissal,
        (AccountsSettingsController *)this,
        &v16);
      ptr = callbackDismissal.ptr_;
      if ( callbackDismissal.ptr_ )
        v13 = this->_spHostWindow.ptr_->put_DismissEvent(this->_spHostWindow.ptr_, callbackDismissal.ptr_);
      else
        v13 = -2147024882;
      if ( v13 < 0
        || (int)shell::TaskScheduler::CreateInstance(&TOID_SettingsScheduledTask, &this->_spScheduler._obj) < 0
        || (obj = this->_spScheduler._obj,
            callbackDismissal.ptr_ = (IPopupEventHandler *)pAppInfo->_hWndSource,
            shell::TaskScheduler::AddTask__lambda_3f6808404816212a0597dc6a88e0d3a5___((const AccountsSettingsController::_FireDismissEvent::__l2::<lambda_3f6808404816212a0597dc6a88e0d3a5> *)obj),
            (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
                   &this->_spszPDPRatingUri,
                   L"ms-windows-store:Review?PFN=%s",
                   p_spAppInfo->ptr_->_spszPackageFamilyMoniker._pszStringData) < 0)
        || (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
                  &this->_spszPDPPrivacyUri,
                  L"ms-windows-store:PDP?PFN=%s&anchor=Details",
                  p_spAppInfo->ptr_->_spszPackageFamilyMoniker._pszStringData) < 0 )
      {
        SettingsController::_StopTimers(this);
      }
      else
      {
        SettingsController::_ScheduleLoadAppCommands(this);
        pUI->_fShowKeyFocus = 0;
      }
      if ( ptr )
        ptr->Release(ptr);
    }
  }
  return (unsigned int)v7;
}
