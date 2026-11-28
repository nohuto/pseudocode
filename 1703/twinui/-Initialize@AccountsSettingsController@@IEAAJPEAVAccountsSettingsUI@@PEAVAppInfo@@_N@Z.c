/*
 * XREFs of ?Initialize@AccountsSettingsController@@IEAAJPEAVAccountsSettingsUI@@PEAVAppInfo@@_N@Z @ 0x1803E59D0
 * Callers:
 *     ?Create@AccountsSettingsController@@SAJPEAVAccountsSettingsUI@@PEAVAppInfo@@_NPEAPEAV1@@Z @ 0x1803E5870 (-Create@AccountsSettingsController@@SAJPEAVAccountsSettingsUI@@PEAVAppInfo@@_NPEAPEAV1@@Z.c)
 * Callees:
 *     ?CreateInstance@TaskScheduler@shell@@SAJAEBU_GUID@@PEAPEAV12@@Z @ 0x180095D58 (-CreateInstance@TaskScheduler@shell@@SAJAEBU_GUID@@PEAPEAV12@@Z.c)
 *     ??4?$ComPtr@UIStream@@@WRL@Microsoft@@QEAAAEAV012@PEAUIStream@@@Z @ 0x18009FFF0 (--4-$ComPtr@UIStream@@@WRL@Microsoft@@QEAAAEAV012@PEAUIStream@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??$Callback@UIPopupEventHandler@@VCAppCrusherPopup@@PEAUIPopupWindow@@@WRL@Microsoft@@YA?AV?$ComPtr@UIPopupEventHandler@@@01@PEAVCAppCrusherPopup@@P83@EAAJPEAUIPopupWindow@@@Z@Z @ 0x1802E4820 (--$Callback@UIPopupEventHandler@@VCAppCrusherPopup@@PEAUIPopupWindow@@@WRL@Microsoft@@YA-AV-$Com.c)
 *     ?Unassign@?$CSafeElementPtr@VElement@DirectUI@@@@QEAAXXZ @ 0x1803DFED4 (-Unassign@-$CSafeElementPtr@VElement@DirectUI@@@@QEAAXXZ.c)
 *     ??4?$ComPtr@VAppInfo@@@WRL@Microsoft@@QEAAAEAV012@PEAVAppInfo@@@Z @ 0x1803E197C (--4-$ComPtr@VAppInfo@@@WRL@Microsoft@@QEAAAEAV012@PEAVAppInfo@@@Z.c)
 *     shell::TaskScheduler::AddTask__lambda_3f6808404816212a0597dc6a88e0d3a5___ @ 0x1803E51F0 (shell--TaskScheduler--AddTask__lambda_3f6808404816212a0597dc6a88e0d3a5___.c)
 *     ?_ScheduleLoadAppAccountSettings@AccountsSettingsController@@AEAAJXZ @ 0x1803E63D8 (-_ScheduleLoadAppAccountSettings@AccountsSettingsController@@AEAAJXZ.c)
 *     ?_StartTimers@AccountsSettingsController@@AEAAJXZ @ 0x1803E66FC (-_StartTimers@AccountsSettingsController@@AEAAJXZ.c)
 *     ?_StopTimers@AccountsSettingsController@@AEAAXXZ @ 0x1803E6918 (-_StopTimers@AccountsSettingsController@@AEAAXXZ.c)
 */

__int64 __fastcall AccountsSettingsController::Initialize(
        AccountsSettingsController *this,
        AccountsSettingsUI *pUI,
        AppInfo *pAppInfo,
        bool fAddAccountMode)
{
  int v7; // edi
  unsigned __int16 v8; // ax
  DirectUI::Element *Descendent; // rax
  IPopupEventHandler *ptr; // rbx
  int v11; // eax
  shell::TaskScheduler *obj; // rcx
  __int128 v14; // [rsp+20h] [rbp-38h] BYREF
  Microsoft::WRL::ComPtr<IPopupEventHandler> callbackDismissal; // [rsp+60h] [rbp+8h] BYREF

  this->_fAddAccountMode = fAddAccountMode;
  Microsoft::WRL::ComPtr<AppInfo>::operator=(&this->_spAppInfo, pAppInfo);
  Microsoft::WRL::ComPtr<IStream>::operator=(
    (Microsoft::WRL::ComPtr<IUIAutomationElement> *)&this->_spHostWindow,
    (IAppLayoutItem *)pUI->_spHostWindow.ptr_);
  v7 = CSafeElementProxy::Initialize(this, pUI);
  if ( v7 >= 0 )
  {
    CSafeElementPtr<DirectUI::Element>::Unassign((CSafeElementPtr<SettingsUI> *)&this->_spAccountsSettingsUI);
    this->_spAccountsSettingsUI._pe = pUI;
    v7 = DirectUI::Element::AddListener(pUI, &this->_spAccountsSettingsUI);
    if ( v7 >= 0 )
    {
      v7 = DirectUI::Element::AddListener(pUI, &this->CSafeElementListenerCB);
      if ( v7 >= 0 )
      {
        v8 = StrToID(L"eApplicationPaneEmpty");
        Descendent = DirectUI::Element::FindDescendent(pUI, v8);
        this->_peAppPaneContent = Descendent;
        if ( Descendent )
        {
          v7 = 0;
          if ( this->_spAppInfo.ptr_->_context == SettingsContext_ImmersiveApplication
            && AccountsSettingsController::_StartTimers(this) >= 0 )
          {
            DWORD2(v14) = 0;
            *(_QWORD *)&v14 = AccountsSettingsController::OnDismissCommand;
            Microsoft::WRL::Callback<IPopupEventHandler,CAppCrusherPopup,IPopupWindow *>(&callbackDismissal, this, &v14);
            ptr = callbackDismissal.ptr_;
            if ( callbackDismissal.ptr_ )
              v11 = this->_spHostWindow.ptr_->put_DismissEvent(this->_spHostWindow.ptr_, callbackDismissal.ptr_);
            else
              v11 = -2147024882;
            if ( v11 < 0
              || (int)shell::TaskScheduler::CreateInstance(
                        &TOID_AccountsSettingsScheduledTask,
                        &this->_spScheduler._obj) < 0 )
            {
              AccountsSettingsController::_StopTimers(this);
            }
            else
            {
              obj = this->_spScheduler._obj;
              callbackDismissal.ptr_ = (IPopupEventHandler *)pAppInfo->_hWndSource;
              shell::TaskScheduler::AddTask__lambda_3f6808404816212a0597dc6a88e0d3a5___(
                (const AccountsSettingsController::_FireDismissEvent::__l2::<lambda_3f6808404816212a0597dc6a88e0d3a5> *)obj,
                &callbackDismissal);
              AccountsSettingsController::_ScheduleLoadAppAccountSettings(this);
              pUI->_fShowKeyFocus = 0;
            }
            if ( ptr )
              ptr->Release(ptr);
          }
        }
        else
        {
          return (unsigned int)-2147467259;
        }
      }
    }
    else
    {
      this->_spAccountsSettingsUI._pe = 0LL;
    }
  }
  return (unsigned int)v7;
}
