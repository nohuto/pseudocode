/*
 * XREFs of ?_ShowClearSelectionOption@CLockScreenApplicationFlyout@@AEAAJPEAVElement@DirectUI@@@Z @ 0x1802E55E8
 * Callers:
 *     ?_SetupAppList@CLockScreenApplicationFlyout@@AEAAJPEAVElement@DirectUI@@@Z @ 0x1802E5450 (-_SetupAppList@CLockScreenApplicationFlyout@@AEAAJPEAVElement@DirectUI@@@Z.c)
 * Callees:
 *     ?DUI_SetElementTextAndAccName@@YAJPEAVElement@DirectUI@@PEBGPEAUHINSTANCE__@@@Z @ 0x1804A9748 (-DUI_SetElementTextAndAccName@@YAJPEAVElement@DirectUI@@PEBGPEAUHINSTANCE__@@@Z.c)
 *     SHFormatResMessageArgAlloc @ 0x1804B7284 (SHFormatResMessageArgAlloc.c)
 *     ?GetAppDisplayNameFromAppId@@YAJPEBGPEAPEAG@Z @ 0x1804CB914 (-GetAppDisplayNameFromAppId@@YAJPEBGPEAPEAG@Z.c)
 */

__int64 __fastcall CLockScreenApplicationFlyout::_ShowClearSelectionOption(
        CLockScreenApplicationFlyout *this,
        DirectUI::Element *peMain)
{
  int AppDisplayNameFromAppId; // edi
  unsigned __int16 v5; // ax
  DirectUI::Element *Descendent; // rbp
  wchar_t *pszCurrentAppId; // rcx
  HRESULT v8; // eax
  LOCK_SCREEN_APPLICATION_CAPABILITIES lsac; // eax
  int v10; // ebx
  CMemString<CMemString_PolicyCoTaskMem> spszText; // [rsp+50h] [rbp+18h] BYREF
  wchar_t *ppszDisplayName; // [rsp+58h] [rbp+20h] BYREF

  AppDisplayNameFromAppId = 0;
  v5 = StrToID(L"LockScreenRemoveApp");
  Descendent = DirectUI::Element::FindDescendent(peMain, v5);
  if ( Descendent )
  {
    spszText._psz = 0LL;
    if ( this->_type == LSAF_APP_SELECTION )
    {
      lsac = this->_lsac;
      if ( lsac == LSAC_TILE )
      {
        v10 = 10452;
      }
      else
      {
        v10 = 10461;
        if ( lsac != LSAC_ALARM )
          v10 = 10453;
      }
      CoTaskMemFree(0LL);
      v8 = SHFormatResMessageArgAlloc((HINSTANCE__ *)&CLSID_OpenControlPanel, v10, &spszText._psz);
    }
    else
    {
      if ( this->_type != LSAF_CONTENTION )
      {
        AppDisplayNameFromAppId = -2147418113;
LABEL_15:
        DirectUI::Element::SetLayoutPos(Descendent, 1);
        DirectUI::Element::SetVisible(Descendent, 1);
        CoTaskMemFree(spszText._psz);
        return (unsigned int)AppDisplayNameFromAppId;
      }
      CoTaskMemFree(0LL);
      pszCurrentAppId = this->_pszCurrentAppId;
      spszText._psz = 0LL;
      AppDisplayNameFromAppId = GetAppDisplayNameFromAppId(pszCurrentAppId, &ppszDisplayName);
      if ( AppDisplayNameFromAppId < 0 )
      {
LABEL_13:
        if ( AppDisplayNameFromAppId >= 0 )
          DUI_SetElementTextAndAccName(Descendent, spszText._psz, 0LL);
        goto LABEL_15;
      }
      v8 = SHFormatResMessageArgAlloc((HINSTANCE__ *)&CLSID_OpenControlPanel, 10458, &spszText._psz, ppszDisplayName);
    }
    AppDisplayNameFromAppId = v8;
    goto LABEL_13;
  }
  return (unsigned int)AppDisplayNameFromAppId;
}
