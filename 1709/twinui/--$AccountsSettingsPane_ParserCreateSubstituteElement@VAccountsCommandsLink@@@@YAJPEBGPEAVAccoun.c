/*
 * XREFs of ??$AccountsSettingsPane_ParserCreateSubstituteElement@VAccountsCommandsLink@@@@YAJPEBGPEAVAccountsCommandsLink@@PEAVElement@DirectUI@@PEAK@Z @ 0x1803AF70C
 * Callers:
 *     ?Create@AccountsCommandsLink@@SAJPEBG0PEAUIPopupBase@@PEAUICommandInvoker@@PEAVElement@DirectUI@@PEAKPEAPEAV45@@Z @ 0x1803AF85C (-Create@AccountsCommandsLink@@SAJPEBG0PEAUIPopupBase@@PEAUICommandInvoker@@PEAVElement@DirectUI@.c)
 * Callees:
 *     ?CreateElement@CDUIResourceManager@@QEBAJPEBGPEAVElement@DirectUI@@1PEAKPEAPEAV23@@Z @ 0x1804719C0 (-CreateElement@CDUIResourceManager@@QEBAJPEBGPEAVElement@DirectUI@@1PEAKPEAPEAV23@@Z.c)
 */

__int64 __fastcall AccountsSettingsPane_ParserCreateSubstituteElement<AccountsCommandsLink>(
        const wchar_t *peSubstitute,
        AccountsCommandsLink *pszResID,
        DirectUI::Element *a3,
        DirectUI::Element *peParent)
{
  int v5; // ebx
  DirectUI::Element *pe; // [rsp+58h] [rbp+20h] BYREF

  pe = peParent;
  v5 = CDUIResourceManager::CreateElement(
         &g_AccountsSettingsDUIResourceManager,
         L"accountsCommandsLink",
         pszResID,
         0LL,
         0LL,
         &pe);
  if ( v5 >= 0 && pe != pszResID )
  {
    v5 = -2147418113;
    DirectUI::Element::Destroy(pe, 1);
  }
  return (unsigned int)v5;
}
