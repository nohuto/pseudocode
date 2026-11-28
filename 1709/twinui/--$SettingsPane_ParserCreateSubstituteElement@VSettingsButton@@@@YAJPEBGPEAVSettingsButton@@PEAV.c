/*
 * XREFs of ??$SettingsPane_ParserCreateSubstituteElement@VSettingsButton@@@@YAJPEBGPEAVSettingsButton@@PEAVElement@DirectUI@@PEAK@Z @ 0x1803AB504
 * Callers:
 *     ?Create@SettingsButton@@SAJPEBG0PEAUIPopupBase@@PEAUICommandInvoker@@PEAVElement@DirectUI@@PEAKPEAPEAV45@@Z @ 0x1803AB68C (-Create@SettingsButton@@SAJPEBG0PEAUIPopupBase@@PEAUICommandInvoker@@PEAVElement@DirectUI@@PEAKP.c)
 * Callees:
 *     ?CreateElement@CDUIResourceManager@@QEBAJPEBGPEAVElement@DirectUI@@1PEAKPEAPEAV23@@Z @ 0x1804719C0 (-CreateElement@CDUIResourceManager@@QEBAJPEBGPEAVElement@DirectUI@@1PEAKPEAPEAV23@@Z.c)
 */

__int64 __fastcall SettingsPane_ParserCreateSubstituteElement<SettingsButton>(
        const wchar_t *peSubstitute,
        SettingsButton *pszResID,
        DirectUI::Element *a3,
        DirectUI::Element *peParent)
{
  int v5; // ebx
  DirectUI::Element *pe; // [rsp+58h] [rbp+20h] BYREF

  pe = peParent;
  v5 = CDUIResourceManager::CreateElement(&g_SettingsDUIResourceManager, L"settingsButton", pszResID, 0LL, 0LL, &pe);
  if ( v5 >= 0 && pe != pszResID )
  {
    v5 = -2147418113;
    DirectUI::Element::Destroy(pe, 1);
  }
  return (unsigned int)v5;
}
