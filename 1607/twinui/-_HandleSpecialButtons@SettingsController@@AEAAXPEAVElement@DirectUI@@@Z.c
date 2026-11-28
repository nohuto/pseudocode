/*
 * XREFs of ?_HandleSpecialButtons@SettingsController@@AEAAXPEAVElement@DirectUI@@@Z @ 0x1804CA234
 * Callers:
 *     ?OnListenedEvent@SettingsController@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z @ 0x1804C9C70 (-OnListenedEvent@SettingsController@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z.c)
 * Callees:
 *     TemplateEventDescriptor @ 0x18006E168 (TemplateEventDescriptor.c)
 *     ?_LaunchPermissionsUI@SettingsController@@AEAAXXZ @ 0x1804CA3F0 (-_LaunchPermissionsUI@SettingsController@@AEAAXXZ.c)
 *     ?_LaunchPrivacyPolicy@SettingsController@@AEAAXXZ @ 0x1804CA45C (-_LaunchPrivacyPolicy@SettingsController@@AEAAXXZ.c)
 *     ?_LaunchRateAndReview@SettingsController@@AEAAXXZ @ 0x1804CA514 (-_LaunchRateAndReview@SettingsController@@AEAAXXZ.c)
 *     ?Create@AccountsSettingsUI@@SAJPEAVAppInfo@@PEAUIPopupBase@@_NPEAPEAV1@@Z @ 0x1804CB574 (-Create@AccountsSettingsUI@@SAJPEAVAppInfo@@PEAUIPopupBase@@_NPEAPEAV1@@Z.c)
 *     ?Destroy@AccountsSettingsUI@@QEAAJXZ @ 0x1804CB7EC (-Destroy@AccountsSettingsUI@@QEAAJXZ.c)
 *     ?Show@AccountsSettingsUI@@QEAAJPEAUIImmersiveMonitor@@@Z @ 0x1804CBBA4 (-Show@AccountsSettingsUI@@QEAAJPEAUIImmersiveMonitor@@@Z.c)
 */

void __fastcall SettingsController::_HandleSpecialButtons(struct AppInfo **this, struct DirectUI::Element *a2)
{
  const EVENT_DESCRIPTOR *v3; // rdx
  AccountsSettingsUI *v4; // [rsp+30h] [rbp+8h] BYREF

  if ( a2 == this[11] )
  {
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
      TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &Settings_Launch_Accounts_Start);
    if ( (int)AccountsSettingsUI::Create(this[8], this[7], 0, &v4) >= 0 && (int)AccountsSettingsUI::Show(v4, 0LL) < 0 )
      AccountsSettingsUI::Destroy(v4);
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    {
      v3 = (const EVENT_DESCRIPTOR *)&Settings_Launch_Accounts_Stop;
LABEL_24:
      TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, v3);
    }
  }
  else if ( a2 == this[12] )
  {
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
      TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &Settings_Launch_Permissions_Start);
    _InterlockedOr64((volatile signed __int64 *)&CSettingsSqm::_sPaneUsage, 0x10000uLL);
    SettingsController::_LaunchPermissionsUI((SettingsController *)this);
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    {
      v3 = (const EVENT_DESCRIPTOR *)&Settings_Launch_Permissions_Stop;
      goto LABEL_24;
    }
  }
  else if ( a2 == this[13] )
  {
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
      TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &Settings_Launch_RateAndReview_Start);
    _InterlockedOr64((volatile signed __int64 *)&CSettingsSqm::_sPaneUsage, 0x40000uLL);
    SettingsController::_LaunchRateAndReview((SettingsController *)this);
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    {
      v3 = (const EVENT_DESCRIPTOR *)&Settings_Launch_RateAndReview_Stop;
      goto LABEL_24;
    }
  }
  else if ( a2 == this[14] )
  {
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
      TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &Settings_Launch_PrivacyPolicy_Start);
    SettingsController::_LaunchPrivacyPolicy((SettingsController *)this);
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    {
      v3 = (const EVENT_DESCRIPTOR *)&Settings_Launch_PrivacyPolicy_Stop;
      goto LABEL_24;
    }
  }
}
