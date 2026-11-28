/*
 * XREFs of ?RefreshSettings@CEdgeUiInput@@UEAAXPEAUIImmersiveSettingsCache@@@Z @ 0x180087FB0
 * Callers:
 *     ?_LayoutEdgeUiInputs@CEdgeUiManager@@AEAAJW4EDGEUI_LAYOUT_REASON@@@Z @ 0x180086D20 (-_LayoutEdgeUiInputs@CEdgeUiManager@@AEAAJW4EDGEUI_LAYOUT_REASON@@@Z.c)
 * Callees:
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x18007E5F4 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     IsStartScreenFilterEnabled @ 0x1800B62F0 (IsStartScreenFilterEnabled.c)
 */

void __fastcall CEdgeUiInput::RefreshSettings(CEdgeUiInput *this, IImmersiveSettingsCache *pImmersiveSettingsCache)
{
  int v2; // eax
  int v3; // eax
  int started; // eax
  unsigned int dwValue; // [rsp+40h] [rbp+18h] BYREF

  dwValue = 0;
  SHRegGetDWORD(
    HKEY_CURRENT_USER,
    L"Software\\Microsoft\\Windows\\CurrentVersion\\ImmersiveShell\\EdgeUi",
    L"DisableTLCorner",
    &dwValue);
  if ( dwValue || (v2 = SHWindowsPolicy(&POLID_DisableRecentApps), CEdgeUiInput::s_fDisableTopLeft = 0, v2) )
    CEdgeUiInput::s_fDisableTopLeft = 1;
  SHRegGetDWORD(
    HKEY_CURRENT_USER,
    L"Software\\Microsoft\\Windows\\CurrentVersion\\ImmersiveShell\\EdgeUi",
    L"DisableTRCorner",
    &dwValue);
  if ( dwValue || (v3 = SHWindowsPolicy(&POLID_DisableCharms), CEdgeUiInput::s_fDisableTopRight = 0, v3) )
    CEdgeUiInput::s_fDisableTopRight = 1;
  CEdgeUiInput::s_fDisableTaskbarInvocation = IsStartScreenFilterEnabled() != 0;
  started = IsStartScreenFilterEnabled();
  CEdgeUiInput::s_fDisableTopLeft = 1;
  CEdgeUiInput::s_fDisableTopRight = 1;
  CEdgeUiInput::s_fDisableTitlebarInvocation = started != 0;
}
