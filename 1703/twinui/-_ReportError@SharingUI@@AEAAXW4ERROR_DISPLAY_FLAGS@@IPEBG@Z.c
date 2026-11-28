/*
 * XREFs of ?_ReportError@SharingUI@@AEAAXW4ERROR_DISPLAY_FLAGS@@IPEBG@Z @ 0x180411B08
 * Callers:
 *     ?_ConvertHResultIntoUserMessage@SharingUI@@AEAAXW4ShareSqmSourceAppErrorType@@JPEBG_N@Z @ 0x180410444 (-_ConvertHResultIntoUserMessage@SharingUI@@AEAAXW4ShareSqmSourceAppErrorType@@JPEBG_N@Z.c)
 * Callees:
 *     Template_z @ 0x180043A58 (Template_z.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     ?GenerateStringWithSourceTitle@@YAJW4SOURCE_TYPE@@PEBGPEAUHWND__@@W4AppNameType@@HPEAG_K@Z @ 0x1803EC558 (-GenerateStringWithSourceTitle@@YAJW4SOURCE_TYPE@@PEBGPEAUHWND__@@W4AppNameType@@HPEAG_K@Z.c)
 *     ?_StopTimers@SharingUI@@AEAAXXZ @ 0x180412308 (-_StopTimers@SharingUI@@AEAAXXZ.c)
 *     ?_TransitionContentTo@SharingUI@@AEAAJPEAVElement@DirectUI@@@Z @ 0x180412378 (-_TransitionContentTo@SharingUI@@AEAAJPEAVElement@DirectUI@@@Z.c)
 *     ?_TransitionViewTo@SharingUI@@AEAAXPEAVElement@DirectUI@@_N@Z @ 0x1804124F4 (-_TransitionViewTo@SharingUI@@AEAAXPEAVElement@DirectUI@@_N@Z.c)
 *     ?_UpdateDescription@SharingUI@@AEAAXPEAVElement@DirectUI@@@Z @ 0x1804127F0 (-_UpdateDescription@SharingUI@@AEAAXPEAVElement@DirectUI@@@Z.c)
 *     ?CreateElement@CDUIResourceManager@@QEBAJPEBGPEAVElement@DirectUI@@1PEAKPEAPEAV23@@Z @ 0x1804A8FF0 (-CreateElement@CDUIResourceManager@@QEBAJPEBGPEAVElement@DirectUI@@1PEAKPEAPEAV23@@Z.c)
 */

void __fastcall SharingUI::_ReportError(
        SharingUI *this,
        ERROR_DISPLAY_FLAGS edf,
        UINT nErrorResId,
        wchar_t *pszErrorText)
{
  char v6; // r15
  int StringWithSourceTitle; // edi
  unsigned __int16 v9; // ax
  DirectUI::Element *Descendent; // rax
  unsigned __int64 v11; // rcx
  unsigned __int16 v12; // ax
  DirectUI::Element *v13; // rax
  unsigned __int16 v14; // ax
  SharingUI *v15; // rcx
  DirectUI::Element *v16; // rbp
  wchar_t *v17; // rdx
  const wchar_t *v18; // rcx
  unsigned __int16 v19; // ax
  DirectUI::Element *v20; // rax
  DirectUI::Element *peErrorContainer; // [rsp+40h] [rbp-258h] BYREF
  WCHAR szErrorText[256]; // [rsp+50h] [rbp-248h] BYREF

  v6 = edf;
  SharingUI::_StopTimers(this);
  StringWithSourceTitle = 0;
  peErrorContainer = 0LL;
  if ( (v6 & 1) != 0 )
  {
    v9 = StrToID(L"eMainViewContent");
    Descendent = DirectUI::Element::FindDescendent(this, v9);
    StringWithSourceTitle = CDUIResourceManager::CreateElement(
                              &g_SharingAndDevicesDUILifetimeManager,
                              L"InlineErrorContainer",
                              0LL,
                              Descendent,
                              0LL,
                              &peErrorContainer);
    if ( StringWithSourceTitle < 0 )
      goto LABEL_22;
    v12 = StrToID(L"eDescription");
    v13 = DirectUI::Element::FindDescendent(peErrorContainer, v12);
    SharingUI::_UpdateDescription(this, v13);
  }
  if ( (v6 & 1) != 0 )
  {
    v14 = StrToID(L"eInlineErrorText");
    v15 = (SharingUI *)peErrorContainer;
  }
  else
  {
    v14 = StrToID(L"eGeneralErrorText");
    v15 = this;
  }
  v16 = DirectUI::Element::FindDescendent(v15, v14);
  if ( !pszErrorText )
  {
    if ( (v6 & 2) != 0 )
    {
      StringWithSourceTitle = GenerateStringWithSourceTitle(
                                this->_st,
                                this->_spszSourceAppID._psz,
                                this->_hwndSource,
                                Short,
                                nErrorResId,
                                szErrorText);
    }
    else
    {
      if ( (unsigned int)(LoadStringW((HINSTANCE)&CLSID_OpenControlPanel, nErrorResId, szErrorText, 255) - 1) <= 0xFE )
      {
        StringWithSourceTitle = 0;
LABEL_15:
        v17 = szErrorText;
        goto LABEL_16;
      }
      StringWithSourceTitle = -2147024774;
    }
    if ( StringWithSourceTitle < 0 )
      goto LABEL_22;
    goto LABEL_15;
  }
  v17 = pszErrorText;
LABEL_16:
  DirectUI::Element::SetContentString(v16, v17);
  if ( (v6 & 1) != 0 )
    StringWithSourceTitle = SharingUI::_TransitionContentTo(this, peErrorContainer);
  if ( StringWithSourceTitle >= 0 )
  {
    v18 = L"eMainView";
    if ( (v6 & 1) == 0 )
      v18 = L"eGeneralError";
    v19 = StrToID(v18);
    v20 = DirectUI::Element::FindDescendent(this, v19);
    SharingUI::_TransitionViewTo(this, v20, (v6 & 4) != 0);
  }
LABEL_22:
  if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 4) != 0 )
    Template_z(v11, &PerfTrack_Share_InvokeToErrorShown_Stop, this->_spszSourceAppID._psz);
}
