/*
 * XREFs of ?_InitializeDescription@CLockScreenApplicationFlyout@@AEAAJPEAVElement@DirectUI@@_N@Z @ 0x1802E524C
 * Callers:
 *     ?_SetupAppList@CLockScreenApplicationFlyout@@AEAAJPEAVElement@DirectUI@@@Z @ 0x1802E5450 (-_SetupAppList@CLockScreenApplicationFlyout@@AEAAJPEAVElement@DirectUI@@@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180033C1C (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     ??$ElementCast@VElement@DirectUI@@@@YAJPEAVElement@DirectUI@@PEAPEAV01@@Z @ 0x1802E4898 (--$ElementCast@VElement@DirectUI@@@@YAJPEAVElement@DirectUI@@PEAPEAV01@@Z.c)
 *     ?DUI_SetElementStringProperty@@YAJPEAVElement@DirectUI@@P6APEBUPropertyInfo@2@XZPEBGPEAUHINSTANCE__@@@Z @ 0x1804A96DC (-DUI_SetElementStringProperty@@YAJPEAVElement@DirectUI@@P6APEBUPropertyInfo@2@XZPEBGPEAUHINSTANC.c)
 *     ?GetAppDisplayNameFromAppId@@YAJPEBGPEAPEAG@Z @ 0x1804CB914 (-GetAppDisplayNameFromAppId@@YAJPEBGPEAPEAG@Z.c)
 */

__int64 __fastcall CLockScreenApplicationFlyout::_InitializeDescription(
        CLockScreenApplicationFlyout *this,
        DirectUI::Element *peMain,
        bool fShow)
{
  unsigned __int16 v6; // ax
  DirectUI::Element *Descendent; // rax
  int AppDisplayNameFromAppId; // ebx
  UINT v9; // edx
  DirectUI::Element *peDescription; // [rsp+20h] [rbp-448h] BYREF
  wchar_t *pszAppDisplayName; // [rsp+28h] [rbp-440h] BYREF
  WCHAR szDescriptionFormat[264]; // [rsp+30h] [rbp-438h] BYREF
  wchar_t szDescription[264]; // [rsp+240h] [rbp-228h] BYREF

  v6 = StrToID(L"AppListDescription");
  Descendent = DirectUI::Element::FindDescendent(peMain, v6);
  AppDisplayNameFromAppId = ElementCast<DirectUI::Element>(Descendent, (FlowUIBase **)&peDescription);
  if ( AppDisplayNameFromAppId >= 0 )
  {
    DirectUI::Element::SetLayoutPos(peDescription, fShow ? 1 : -3);
    if ( fShow )
    {
      if ( (unsigned int)SHWindowsPolicy(&POLID_DisableLockScreenAppNotifications) )
      {
        v9 = 10459;
      }
      else
      {
        v9 = 10462;
        if ( this->_lsac != LSAC_ALARM )
          v9 = 10457;
      }
      if ( (unsigned int)(LoadStringW((HINSTANCE)&CLSID_OpenControlPanel, v9, szDescriptionFormat, 260) - 1) <= 0x103 )
      {
        AppDisplayNameFromAppId = GetAppDisplayNameFromAppId(this->_pszCurrentAppId, &pszAppDisplayName);
        if ( AppDisplayNameFromAppId >= 0 )
        {
          AppDisplayNameFromAppId = StringCchPrintfW(szDescription, 0x104uLL, szDescriptionFormat, pszAppDisplayName);
          if ( AppDisplayNameFromAppId >= 0 )
            AppDisplayNameFromAppId = DUI_SetElementStringProperty(
                                        peDescription,
                                        DirectUI::Element::ContentProp,
                                        szDescription,
                                        0LL);
          CoTaskMemFree(pszAppDisplayName);
        }
      }
      else
      {
        return (unsigned int)-2147024774;
      }
    }
  }
  return (unsigned int)AppDisplayNameFromAppId;
}
