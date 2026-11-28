/*
 * XREFs of ?AppReady@CSplashScreenTimer@@UEAAJXZ @ 0x18002B850
 * Callers:
 *     <none>
 * Callees:
 *     TemplateEventDescriptor @ 0x18006E168 (TemplateEventDescriptor.c)
 */

__int64 __fastcall CSplashScreenTimer::AppReady(CSplashScreenTimer *this)
{
  *((_BYTE *)this + 57) = 1;
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &SplashScreen_Activation_Stop);
  return CSplashScreenTimer::_TryToDismiss((CSplashScreenTimer *)((char *)this - 16));
}
