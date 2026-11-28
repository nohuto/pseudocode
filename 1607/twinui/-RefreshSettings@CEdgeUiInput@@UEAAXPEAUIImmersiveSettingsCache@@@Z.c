/*
 * XREFs of ?RefreshSettings@CEdgeUiInput@@UEAAXPEAUIImmersiveSettingsCache@@@Z @ 0x180071680
 * Callers:
 *     ?_LayoutEdgeUiInputs@CEdgeUiManager@@AEAAJW4EDGEUI_LAYOUT_REASON@@@Z @ 0x180070570 (-_LayoutEdgeUiInputs@CEdgeUiManager@@AEAAJW4EDGEUI_LAYOUT_REASON@@@Z.c)
 * Callees:
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x18006A7D4 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     IsStartScreenFilterEnabled @ 0x180185AA0 (IsStartScreenFilterEnabled.c)
 */

void __fastcall CEdgeUiInput::RefreshSettings(CEdgeUiInput *this, struct IImmersiveSettingsCache *a2)
{
  int v2; // eax
  int v3; // eax
  int started; // eax
  unsigned int v5; // [rsp+40h] [rbp+18h] BYREF

  v5 = 0;
  SHRegGetDWORD(
    HKEY_CURRENT_USER,
    L"Software\\Microsoft\\Windows\\CurrentVersion\\ImmersiveShell\\EdgeUi",
    (const WCHAR *)L"DisableTLCorner",
    &v5);
  if ( v5 || (v2 = SHWindowsPolicy(&POLID_DisableRecentApps), CEdgeUiInput::s_fDisableTopLeft = 0, v2) )
    CEdgeUiInput::s_fDisableTopLeft = 1;
  SHRegGetDWORD(
    HKEY_CURRENT_USER,
    L"Software\\Microsoft\\Windows\\CurrentVersion\\ImmersiveShell\\EdgeUi",
    (const WCHAR *)L"DisableTRCorner",
    &v5);
  if ( v5 || (v3 = SHWindowsPolicy(&POLID_DisableCharms), CEdgeUiInput::s_fDisableTopRight = 0, v3) )
    CEdgeUiInput::s_fDisableTopRight = 1;
  CEdgeUiInput::s_fDisableTaskbarInvocation = (unsigned int)IsStartScreenFilterEnabled() != 0;
  started = IsStartScreenFilterEnabled();
  CEdgeUiInput::s_fDisableTopLeft = 1;
  CEdgeUiInput::s_fDisableTopRight = 1;
  CEdgeUiInput::s_fDisableTitlebarInvocation = started != 0;
}
