/*
 * XREFs of ?_OnScaleChange@CAudioFlyoutController@@AEAAXXZ @ 0x180477CCC
 * Callers:
 *     ?DisplaySettingsChange@CAudioFlyoutController@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z @ 0x180477460 (-DisplaySettingsChange@CAudioFlyoutController@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_D.c)
 * Callees:
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     ?_GetDisplayRect@CAudioFlyoutController@@AEAAJPEAUtagRECT@@@Z @ 0x180477C14 (-_GetDisplayRect@CAudioFlyoutController@@AEAAJPEAUtagRECT@@@Z.c)
 *     ?ThemeChange@CHardwareButtonFlyout@@QEAAXPEAUtagRECT@@@Z @ 0x18049D288 (-ThemeChange@CHardwareButtonFlyout@@QEAAXPEAUtagRECT@@@Z.c)
 */

void __fastcall CAudioFlyoutController::_OnScaleChange(CAudioFlyoutController *this)
{
  tagRECT rcDisplayRect; // [rsp+20h] [rbp-28h] BYREF

  if ( this->_pAudioFlyout )
  {
    CAudioFlyoutController::_GetDisplayRect(this, &rcDisplayRect);
    CHardwareButtonFlyout::ThemeChange(this->_pAudioFlyout, &rcDisplayRect);
  }
}
