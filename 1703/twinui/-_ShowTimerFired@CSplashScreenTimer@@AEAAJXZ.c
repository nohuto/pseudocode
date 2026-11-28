/*
 * XREFs of ?_ShowTimerFired@CSplashScreenTimer@@AEAAJXZ @ 0x18000C1AC
 * Callers:
 *     ?_WndProc@CSplashScreenTimer@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x18000C340 (-_WndProc@CSplashScreenTimer@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?_ShowImage@CSplashScreenTimer@@AEAAJXZ @ 0x18000BF64 (-_ShowImage@CSplashScreenTimer@@AEAAJXZ.c)
 *     ?_TryToDismiss@CSplashScreenTimer@@AEAAJXZ @ 0x18000C098 (-_TryToDismiss@CSplashScreenTimer@@AEAAJXZ.c)
 *     ?ShowSplashScreen@CHostedApplicationActivationManager@@UEAAJXZ @ 0x18000D280 (-ShowSplashScreen@CHostedApplicationActivationManager@@UEAAJXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180034128 (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UISplashScreen@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BB1F8 (-InternalRelease@-$ComPtr@UISplashScreen@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CSplashScreenTimer::_ShowTimerFired(CSplashScreenTimer *this)
{
  int v2; // ebx
  ISplashScreen *ptr; // rbx
  HRESULT (__fastcall *ShowSplashScreen)(ISplashScreen *); // rax
  int v5; // eax
  UINT dwMinLifetimeDurationMs; // r8d
  LSTATUS ValueW; // eax
  DWORD v8; // ecx
  LSTATUS v9; // eax
  UINT v10; // r8d
  Microsoft::WRL::ComPtr<ISplashScreen> spSplash; // [rsp+70h] [rbp+20h] BYREF
  DWORD pvData; // [rsp+78h] [rbp+28h] BYREF

  if ( !this->_spSplashScreen.ptr_ )
  {
    v2 = -2147418113;
    goto LABEL_13;
  }
  v2 = 0;
  if ( !this->_fShown )
  {
    v2 = CSplashScreenTimer::_ShowImage(this);
    if ( v2 >= 0 && !this->_fAppReady )
    {
      spSplash.ptr_ = this->_spSplashScreen.ptr_;
      ptr = spSplash.ptr_;
      Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&spSplash);
      ShowSplashScreen = ptr->ShowSplashScreen;
      if ( (char *)ShowSplashScreen == (char *)CHostedApplicationActivationManager::ShowSplashScreen )
        v5 = CHostedApplicationActivationManager::ShowSplashScreen((CHostedApplicationActivationManager *)ptr);
      else
        v5 = ShowSplashScreen(ptr);
      v2 = v5;
      if ( v5 < 0 )
        goto LABEL_12;
      this->_fShown = 1;
      if ( (this->_splashFlags & 0x40) != 0 || (dwMinLifetimeDurationMs = this->_dwMinLifetimeDurationMs) == 0 )
      {
        if ( !this->_fMinLifetimeTimerExpired )
        {
          this->_fMinLifetimeTimerExpired = 1;
          CSplashScreenTimer::_TryToDismiss(this);
        }
      }
      else if ( !this->_fMinLifetimeTimerExpired )
      {
        SetTimer(this->_hwndMessageWindow, 1uLL, dwMinLifetimeDurationMs, 0LL);
LABEL_12:
        Microsoft::WRL::ComPtr<ISplashScreen>::InternalRelease(&spSplash);
        goto LABEL_13;
      }
      v2 = 0;
      goto LABEL_12;
    }
  }
LABEL_13:
  if ( this->_fShown && this->_fAppLaunchStarted )
  {
    LODWORD(spSplash.ptr_) = 4;
    ValueW = RegGetValueW(HKEY_LOCAL_MACHINE, c_szRegActivateTimeout, 0LL, 0x10u, 0LL, &pvData, (LPDWORD)&spSplash);
    v8 = pvData;
    if ( ValueW )
      v8 = 17000;
    if ( v8 && (this->_splashFlags & 0x10) == 0 )
    {
      pvData = 4;
      v9 = RegGetValueW(HKEY_LOCAL_MACHINE, c_szRegActivateTimeout, 0LL, 0x10u, 0LL, &spSplash, &pvData);
      v10 = (UINT)spSplash.ptr_;
      if ( v9 )
        v10 = 17000;
      LODWORD(spSplash.ptr_) = v10;
      SetTimer(this->_hwndMessageWindow, 3uLL, v10, 0LL);
    }
  }
  return (unsigned int)v2;
}
