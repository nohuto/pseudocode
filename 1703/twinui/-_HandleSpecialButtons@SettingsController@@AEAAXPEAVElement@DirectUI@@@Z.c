/*
 * XREFs of ?_HandleSpecialButtons@SettingsController@@AEAAXPEAVElement@DirectUI@@@Z @ 0x1803E2744
 * Callers:
 *     ?OnListenedEvent@SettingsController@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z @ 0x1803E21A0 (-OnListenedEvent@SettingsController@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z.c)
 * Callees:
 *     TemplateEventDescriptor @ 0x18008960C (TemplateEventDescriptor.c)
 *     ?_LaunchPermissionsUI@SettingsController@@AEAAXXZ @ 0x1803E28F8 (-_LaunchPermissionsUI@SettingsController@@AEAAXXZ.c)
 *     ?_LaunchPrivacyPolicy@SettingsController@@AEAAXXZ @ 0x1803E295C (-_LaunchPrivacyPolicy@SettingsController@@AEAAXXZ.c)
 *     ?_LaunchRateAndReview@SettingsController@@AEAAXXZ @ 0x1803E2A10 (-_LaunchRateAndReview@SettingsController@@AEAAXXZ.c)
 *     ?Create@AccountsSettingsUI@@SAJPEAVAppInfo@@PEAUIPopupBase@@_NPEAPEAV1@@Z @ 0x1803E39F4 (-Create@AccountsSettingsUI@@SAJPEAVAppInfo@@PEAUIPopupBase@@_NPEAPEAV1@@Z.c)
 *     ?Destroy@AccountsSettingsUI@@QEAAJXZ @ 0x1803E3C68 (-Destroy@AccountsSettingsUI@@QEAAJXZ.c)
 *     ?Show@AccountsSettingsUI@@QEAAJPEAUIImmersiveMonitor@@@Z @ 0x1803E3FC8 (-Show@AccountsSettingsUI@@QEAAJPEAUIImmersiveMonitor@@@Z.c)
 */

void __fastcall SettingsController::_HandleSpecialButtons(SettingsController *this, DirectUI::Element *peFrom)
{
  const _EVENT_DESCRIPTOR *v3; // rdx
  AccountsSettingsUI *ppUI; // [rsp+30h] [rbp+8h] BYREF

  if ( peFrom == this->_peAccountsButton )
  {
    if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) != 0 )
      TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &Settings_Launch_Accounts_Start);
    if ( AccountsSettingsUI::Create(this->_spAppInfo.ptr_, this->_spHostWindow.ptr_, 0, &ppUI) >= 0
      && AccountsSettingsUI::Show(ppUI, 0LL) < 0 )
    {
      AccountsSettingsUI::Destroy(ppUI);
    }
    if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) != 0 )
    {
      v3 = &Settings_Launch_Accounts_Stop;
LABEL_24:
      TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, v3);
    }
  }
  else if ( peFrom == this->_pePermissionsButton )
  {
    if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) != 0 )
      TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &Settings_Launch_Permissions_Start);
    _InterlockedOr64((volatile signed __int64 *)&CSettingsSqm::_sPaneUsage, 0x10000uLL);
    SettingsController::_LaunchPermissionsUI(this);
    if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) != 0 )
    {
      v3 = &Settings_Launch_Permissions_Stop;
      goto LABEL_24;
    }
  }
  else if ( peFrom == this->_peRateAndReviewButton )
  {
    if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) != 0 )
      TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &Settings_Launch_RateAndReview_Start);
    _InterlockedOr64((volatile signed __int64 *)&CSettingsSqm::_sPaneUsage, 0x40000uLL);
    SettingsController::_LaunchRateAndReview(this);
    if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) != 0 )
    {
      v3 = &Settings_Launch_RateAndReview_Stop;
      goto LABEL_24;
    }
  }
  else if ( peFrom == this->_pePrivacyPolicyButton )
  {
    if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) != 0 )
      TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &Settings_Launch_PrivacyPolicy_Start);
    SettingsController::_LaunchPrivacyPolicy(this);
    if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) != 0 )
    {
      v3 = &Settings_Launch_PrivacyPolicy_Stop;
      goto LABEL_24;
    }
  }
}
