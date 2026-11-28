/*
 * XREFs of ?v_ActivateApp@CDelayedTileActivation@@MEAAJPEAUIImmersiveMonitor@@PEAUISplashScreen@@@Z @ 0x18002FC30
 * Callers:
 *     ?ActivateApp@CDelayedActivationBase@@UEAAJPEAUIImmersiveMonitor@@PEAUISplashScreen@@@Z @ 0x18002F900 (-ActivateApp@CDelayedActivationBase@@UEAAJPEAUIImmersiveMonitor@@PEAUISplashScreen@@@Z.c)
 * Callees:
 *     ?ActivateApplicationForLaunch@@YAJPEBG00W4ACTIVATEOPTIONSINTERNAL@@PEAUHMONITOR__@@PEAK@Z @ 0x18002FCB8 (-ActivateApplicationForLaunch@@YAJPEBG00W4ACTIVATEOPTIONSINTERNAL@@PEAUHMONITOR__@@PEAK@Z.c)
 *     ?GetHandle@CImmersiveMonitor@@EEAAJPEAPEAUHMONITOR__@@@Z @ 0x180084C10 (-GetHandle@CImmersiveMonitor@@EEAAJPEAPEAUHMONITOR__@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?ActivateApplicationForLaunchWithSplashScreen@@YAJPEBG00W4ACTIVATEOPTIONSINTERNAL@@PEAUISplashScreen@@PEAUHMONITOR__@@@Z @ 0x18019EA60 (-ActivateApplicationForLaunchWithSplashScreen@@YAJPEBG00W4ACTIVATEOPTIONSINTERNAL@@PEAUISplashSc.c)
 */

HRESULT __fastcall CDelayedTileActivation::v_ActivateApp(
        CDelayedTileActivation *this,
        CImmersiveMonitor *pMonitor,
        ISplashScreen *pSplashScreen)
{
  HMONITOR__ *v3; // rax
  ACTIVATEOPTIONSINTERNAL activateOptions; // r9d
  wchar_t *pszStringData; // r8
  wchar_t *v8; // rdx
  wchar_t *v9; // rcx
  HRESULT result; // eax
  HRESULT (__fastcall *MarshalInterface)(IImmersiveMonitor *, HMONITOR__ **); // rax
  HMONITOR__ *hMonitor; // [rsp+48h] [rbp+10h] BYREF

  v3 = 0LL;
  hMonitor = 0LL;
  if ( !pMonitor )
    goto LABEL_2;
  MarshalInterface = (HRESULT (__fastcall *)(IImmersiveMonitor *, HMONITOR__ **))pMonitor->MarshalInterface;
  if ( (char *)MarshalInterface == (char *)CImmersiveMonitor::GetHandle )
    result = CImmersiveMonitor::GetHandle(pMonitor, &hMonitor);
  else
    result = MarshalInterface((IImmersiveMonitor *)pMonitor, &hMonitor);
  if ( result >= 0 )
  {
    v3 = hMonitor;
LABEL_2:
    activateOptions = this->_activateOptions;
    pszStringData = this->_spszNotificationTargetId._pszStringData;
    v8 = this->_spszArguments._pszStringData;
    v9 = this->_spszAppId._pszStringData;
    if ( pSplashScreen )
      return ActivateApplicationForLaunchWithSplashScreen(v9, v8, pszStringData, activateOptions, pSplashScreen, v3);
    else
      return ActivateApplicationForLaunch(v9, v8, pszStringData, activateOptions, v3, 0LL);
  }
  return result;
}
