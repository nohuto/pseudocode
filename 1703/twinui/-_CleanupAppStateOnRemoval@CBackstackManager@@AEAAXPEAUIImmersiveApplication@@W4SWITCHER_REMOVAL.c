/*
 * XREFs of ?_CleanupAppStateOnRemoval@CBackstackManager@@AEAAXPEAUIImmersiveApplication@@W4SWITCHER_REMOVAL_REASON@@_N@Z @ 0x180042930
 * Callers:
 *     ?_RemoveApp@CBackstackManager@@AEAAJPEAUIImmersiveApplication@@_N@Z @ 0x180042B18 (-_RemoveApp@CBackstackManager@@AEAAJPEAUIImmersiveApplication@@_N@Z.c)
 *     ?GetBackstack@CBackstackManager@@UEAAJPEAPEAUIObjectArray@@H@Z @ 0x180042CC0 (-GetBackstack@CBackstackManager@@UEAAJPEAPEAUIObjectArray@@H@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?OnAppRemovedFromBackstack@CIconicRepresentationLoader@@UEAAJPEAUIImmersiveApplication@@W4SWITCHER_REMOVAL_REASON@@@Z @ 0x1800279B0 (-OnAppRemovedFromBackstack@CIconicRepresentationLoader@@UEAAJPEAUIImmersiveApplication@@W4SWITCH.c)
 *     ?OnAppRemovedFromSwitcher@CSwitcherNotificationService@@UEAAJPEAUIImmersiveApplication@@W4APP_SWITCHER_FLAGS@@W4SWITCHER_REMOVAL_REASON@@@Z @ 0x180043590 (-OnAppRemovedFromSwitcher@CSwitcherNotificationService@@UEAAJPEAUIImmersiveApplication@@W4APP_SW.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CBackstackManager::_CleanupAppStateOnRemoval(
        CBackstackManager *this,
        IImmersiveApplication *pImmApp,
        SWITCHER_REMOVAL_REASON reason,
        bool fNotify)
{
  IAppSwitcherNotificationService *ptr; // rcx
  HRESULT (__fastcall *OnAppRemovedFromSwitcher)(IAppSwitcherNotificationService *, IImmersiveApplication *, APP_SWITCHER_FLAGS, SWITCHER_REMOVAL_REASON); // rax
  unsigned __int64 i; // rbx
  HRESULT (__fastcall *OnAppRemovedFromBackstack)(IImmersiveBackstackNotification *, IImmersiveApplication *, SWITCHER_REMOVAL_REASON); // rax
  Microsoft::WRL::ComPtr<IImmersiveBackstackNotification> spListener; // [rsp+40h] [rbp+8h] BYREF

  if ( (dword_18067EFD0 & 1) == 0 )
  {
    dword_18067EFD0 |= 1u;
    rgBackstackListenerSID[0].ref = (const _GUID *)&SID_ImmersiveAppPositioner;
    rgBackstackListenerSID[1].ref = &IID_ISplashScreenIconicBitmap;
  }
  if ( fNotify )
  {
    for ( i = 0LL; i < 2; ++i )
    {
      spListener.ptr_ = 0LL;
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spListener);
      if ( IUnknown_QueryService(
             this->_spunkSite.ptr_,
             rgBackstackListenerSID[i].ref,
             &GUID_368cf002_d680_49a8_ad5e_91fa0e9d6081,
             (void **)&spListener.ptr_) >= 0 )
      {
        OnAppRemovedFromBackstack = spListener.ptr_->OnAppRemovedFromBackstack;
        if ( (char *)OnAppRemovedFromBackstack == (char *)CIconicRepresentationLoader::OnAppRemovedFromBackstack )
          CIconicRepresentationLoader::OnAppRemovedFromBackstack(
            (CIconicRepresentationLoader *)spListener.ptr_,
            pImmApp,
            reason);
        else
          OnAppRemovedFromBackstack(spListener.ptr_, pImmApp, reason);
      }
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spListener);
    }
  }
  ptr = this->_spSwitcherNotificationService.ptr_;
  if ( ptr )
  {
    OnAppRemovedFromSwitcher = ptr->OnAppRemovedFromSwitcher;
    if ( (char *)OnAppRemovedFromSwitcher == (char *)CSwitcherNotificationService::OnAppRemovedFromSwitcher )
      CSwitcherNotificationService::OnAppRemovedFromSwitcher(
        (CSwitcherNotificationService *)ptr,
        pImmApp,
        ASF_SWITCHLIST,
        reason);
    else
      OnAppRemovedFromSwitcher(ptr, pImmApp, ASF_SWITCHLIST, reason);
  }
}
