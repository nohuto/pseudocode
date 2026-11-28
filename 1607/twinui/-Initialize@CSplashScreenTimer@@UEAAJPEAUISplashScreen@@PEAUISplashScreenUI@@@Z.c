/*
 * XREFs of ?Initialize@CSplashScreenTimer@@UEAAJPEAUISplashScreen@@PEAUISplashScreenUI@@@Z @ 0x18002BBF0
 * Callers:
 *     <none>
 * Callees:
 *     ?_CreateMessageWindow@CSplashScreenTimer@@AEAAJXZ @ 0x18002B8E8 (-_CreateMessageWindow@CSplashScreenTimer@@AEAAJXZ.c)
 *     ?InternalRelease@?$ComPtr@UISplashScreenUI@@@WRL@Microsoft@@IEAAKXZ @ 0x18002BFE0 (-InternalRelease@-$ComPtr@UISplashScreenUI@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??4?$ComPtr@UISplashScreen@@@WRL@Microsoft@@QEAAAEAV012@PEAUISplashScreen@@@Z @ 0x18002D1D8 (--4-$ComPtr@UISplashScreen@@@WRL@Microsoft@@QEAAAEAV012@PEAUISplashScreen@@@Z.c)
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x18006A7D4 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     TemplateEventDescriptor @ 0x18006E168 (TemplateEventDescriptor.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CSplashScreenTimer::Initialize(
        CSplashScreenTimer *this,
        struct ISplashScreen *a2,
        struct ISplashScreenUI *a3)
{
  int MessageWindow; // ebx

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &SplashScreen_Activation_Start);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 72));
  Microsoft::WRL::ComPtr<ISplashScreen>::operator=((char *)this + 24, a2);
  if ( (int)SHRegGetDWORD(
              HKEY_LOCAL_MACHINE,
              L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\IAM",
              L"GhostMinLifetimeDurationMs",
              (unsigned int *)this + 17) < 0 )
    *((_DWORD *)this + 17) = 1000;
  if ( a3 )
  {
    Microsoft::WRL::ComPtr<ISplashScreenUI>::InternalRelease((char *)this + 32);
    MessageWindow = (**(__int64 (__fastcall ***)(struct ISplashScreenUI *, GUID *, char *))a3)(
                      a3,
                      &GUID_0f64855d_c4ad_4801_8a03_2ab1bec2ad7f,
                      (char *)this + 32);
  }
  else
  {
    MessageWindow = 0;
  }
  if ( MessageWindow >= 0 )
    MessageWindow = CSplashScreenTimer::_CreateMessageWindow((CSplashScreenTimer *)((char *)this - 16));
  LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 72));
  return (unsigned int)MessageWindow;
}
