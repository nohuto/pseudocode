/*
 * XREFs of ?Initialize@CSplashScreenTimer@@UEAAJPEAUISplashScreen@@PEAUISplashScreenUI@@@Z @ 0x18000C4E0
 * Callers:
 *     ?OnActivationBegin@CHostedApplicationActivationManager@@UEAAJPEBGW4SPLASHSCREEN_FLAGS@@PEAPEAUHWND__@@@Z @ 0x18000D380 (-OnActivationBegin@CHostedApplicationActivationManager@@UEAAJPEBGW4SPLASHSCREEN_FLAGS@@PEAPEAUHW.c)
 * Callees:
 *     ??4?$ComPtr@UISplashScreen@@@WRL@Microsoft@@QEAAAEAV012@PEAUISplashScreen@@@Z @ 0x18000B860 (--4-$ComPtr@UISplashScreen@@@WRL@Microsoft@@QEAAAEAV012@PEAUISplashScreen@@@Z.c)
 *     ?_CreateMessageWindow@CSplashScreenTimer@@AEAAJXZ @ 0x18000C154 (-_CreateMessageWindow@CSplashScreenTimer@@AEAAJXZ.c)
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x18007E5F4 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     TemplateEventDescriptor @ 0x18008960C (TemplateEventDescriptor.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CSplashScreenTimer::Initialize(
        CSplashScreenTimer *this,
        ISplashScreen *pSplashScreen,
        ISplashScreenUI *pSplashScreenUI)
{
  __int64 result; // rax
  __int64 v7; // rcx

  if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &SplashScreen_Activation_Start);
  Microsoft::WRL::ComPtr<ISplashScreen>::operator=(
    (Microsoft::WRL::ComPtr<ISplashScreen> *)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<ISplashScreenTimerExtra,Microsoft::WRL::Details::Nil>,1,0>,
    pSplashScreen);
  if ( SHRegGetDWORD(
         (HKEY__ *)0xFFFFFFFF80000002LL,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\IAM",
         L"GhostMinLifetimeDurationMs",
         (unsigned int *)&this->_hwndMessageWindow + 1) < 0 )
    HIDWORD(this->_hwndMessageWindow) = 1000;
  if ( pSplashScreenUI )
  {
    v7 = *(_QWORD *)&this->gap10;
    if ( v7 )
    {
      *(_QWORD *)&this->gap10 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
    }
    result = pSplashScreenUI->QueryInterface(
               pSplashScreenUI,
               &GUID_0f64855d_c4ad_4801_8a03_2ab1bec2ad7f,
               (void **)&this->gap10);
  }
  else
  {
    result = 0LL;
  }
  if ( (int)result >= 0 )
    return CSplashScreenTimer::_CreateMessageWindow((CSplashScreenTimer *)((char *)this - 16));
  return result;
}
