/*
 * XREFs of ??$AccountsSettingsPane_ParserCreateSubstituteElement@VAccountsSettingsButton@@@@YAJPEBGPEAVAccountsSettingsButton@@PEAVElement@DirectUI@@PEAK@Z @ 0x1803E4170
 * Callers:
 *     ?Create@AccountsSettingsButton@@SAJPEBG0U_tagICON_DETAILS@@0W4tagACCOUNTSTATE@@W4ACCOUNT_ACTION@@W4ACCOUNT_CMD_TYPE@@PEAVAppInfo@@IPEAUIPopupBase@@PEAUICommandInvoker@@PEAVElement@DirectUI@@PEAKPEAPEAV9DirectUI@@@Z @ 0x1803E4388 (-Create@AccountsSettingsButton@@SAJPEBG0U_tagICON_DETAILS@@0W4tagACCOUNTSTATE@@W4ACCOUNT_ACTION@.c)
 * Callees:
 *     ?CreateElement@CDUIResourceManager@@QEBAJPEBGPEAVElement@DirectUI@@1PEAKPEAPEAV23@@Z @ 0x1804A8FF0 (-CreateElement@CDUIResourceManager@@QEBAJPEBGPEAVElement@DirectUI@@1PEAKPEAPEAV23@@Z.c)
 */

__int64 __fastcall AccountsSettingsPane_ParserCreateSubstituteElement<AccountsSettingsButton>(
        const wchar_t *peSubstitute,
        AccountsSettingsButton *pszResID,
        DirectUI::Element *a3,
        DirectUI::Element *peParent)
{
  int v5; // ebx
  DirectUI::Element *pe; // [rsp+58h] [rbp+20h] BYREF

  pe = peParent;
  v5 = CDUIResourceManager::CreateElement(
         &g_AccountsSettingsDUIResourceManager,
         L"accountsSettingsButton",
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
