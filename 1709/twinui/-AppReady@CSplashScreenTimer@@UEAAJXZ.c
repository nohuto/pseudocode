/*
 * XREFs of ?AppReady@CSplashScreenTimer@@UEAAJXZ @ 0x18040BE10
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateU0 @ 0x18005A3C8 (McTemplateU0.c)
 */

HRESULT __fastcall CSplashScreenTimer::AppReady(CSplashScreenTimer *this)
{
  BYTE1(this->_spszSynchronizationName._psz) = 1;
  if ( ((unsigned __int8)Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0(&MICROSOFT_TWINUI_PUBLISHER_Context, &SplashScreen_Activation_Stop);
  return CSplashScreenTimer::_TryToDismiss((CSplashScreenTimer *)((char *)this - 16));
}
