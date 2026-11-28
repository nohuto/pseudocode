/*
 * XREFs of ?_CheckSmartRestart@CSwitchController@@AEAAXPEBG@Z @ 0x180089C14
 * Callers:
 *     ?SwitchToAppByIdWithArguments@CSwitchController@@UEAAJPEBG00PEBUSWITCH_TO_APP_OPTIONS@@@Z @ 0x18008A5A0 (-SwitchToAppByIdWithArguments@CSwitchController@@UEAAJPEBG00PEBUSWITCH_TO_APP_OPTIONS@@@Z.c)
 *     ?_CheckSmartRestart@CSwitchController@@AEAAXPEAUIImmersiveApplication@@@Z @ 0x1801B6014 (-_CheckSmartRestart@CSwitchController@@AEAAXPEAUIImmersiveApplication@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?s_SQMSmartRestart@CSwitchController@@CAXPEAUIImmersiveApplication@@@Z @ 0x1801B6424 (-s_SQMSmartRestart@CSwitchController@@CAXPEAUIImmersiveApplication@@@Z.c)
 */

void __fastcall CSwitchController::_CheckSmartRestart(CSwitchController *this, const wchar_t *pszAppId)
{
  Microsoft::WRL::ComPtr<IImmersiveApplication> *p_spSmartRestartApp; // rdi
  IUnknown *ptr; // rcx
  IProcessLifetimeManagerControl *v6; // rcx
  int fEqual; // [rsp+50h] [rbp+8h] BYREF
  Microsoft::WRL::ComPtr<IProcessLifetimeManagerControl> spPLM; // [rsp+60h] [rbp+18h] BYREF
  _FILETIME ftNow; // [rsp+68h] [rbp+20h] BYREF

  p_spSmartRestartApp = &this->_spSmartRestartApp;
  if ( this->_spSmartRestartApp.ptr_ )
  {
    ftNow = 0LL;
    GetSystemTimeAsFileTime(&ftNow);
    if ( (!CompareFileTime(&this->_ftSmartRestartExpiry, &CSwitchController::c_ftEmpty)
       || CompareFileTime(&this->_ftSmartRestartExpiry, &ftNow) > 0)
      && p_spSmartRestartApp->ptr_->IsEqualByAppId(p_spSmartRestartApp->ptr_, pszAppId, &fEqual) >= 0
      && fEqual )
    {
      ptr = this->_spunkSite.ptr_;
      spPLM.ptr_ = 0LL;
      if ( IUnknown_QueryService(
             ptr,
             (const GUID *const)&SID_ProcessLifetimeManagerControl,
             &GUID_69c083b1_7f6f_490d_9d77_c0219a95b25d,
             (void **)&spPLM.ptr_) >= 0 )
      {
        ((void (__fastcall *)(IProcessLifetimeManagerControl *, IImmersiveApplication *, __int64))spPLM.ptr_->TerminateApplication)(
          spPLM.ptr_,
          p_spSmartRestartApp->ptr_,
          2LL);
        CSwitchController::s_SQMSmartRestart(p_spSmartRestartApp->ptr_);
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)p_spSmartRestartApp);
        this->_ftSmartRestartExpiry = CSwitchController::c_ftEmpty;
      }
      v6 = spPLM.ptr_;
      if ( spPLM.ptr_ )
      {
        spPLM.ptr_ = 0LL;
        v6->Release(v6);
      }
    }
  }
}
