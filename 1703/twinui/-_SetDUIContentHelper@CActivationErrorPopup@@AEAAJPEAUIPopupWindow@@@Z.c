/*
 * XREFs of ?_SetDUIContentHelper@CActivationErrorPopup@@AEAAJPEAUIPopupWindow@@@Z @ 0x18019E148
 * Callers:
 *     ?_CreateAndFillPopup@CActivationErrorPopup@@AEAAJXZ @ 0x18019DC40 (-_CreateAndFillPopup@CActivationErrorPopup@@AEAAJXZ.c)
 * Callees:
 *     ?FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z @ 0x180080B28 (-FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180081130 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800815D4 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?AssignListener@?$CSafeElementListenerPtr@VElement@DirectUI@@@@QEAAJPEAVElement@DirectUI@@PEAVCSafeElementListenerCB@@@Z @ 0x180197BF8 (-AssignListener@-$CSafeElementListenerPtr@VElement@DirectUI@@@@QEAAJPEAVElement@DirectUI@@PEAVCS.c)
 *     ?InitializeResMessage@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHINSTANCE__@@HZZ @ 0x180197F10 (-InitializeResMessage@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@Q.c)
 *     ?GetParserForThread@CDUIResourceManager@@QEBAPEAVDUIXmlParser@DirectUI@@XZ @ 0x1804A9888 (-GetParserForThread@CDUIResourceManager@@QEBAPEAVDUIXmlParser@DirectUI@@XZ.c)
 *     ?InitThread@CDUIResourceManager@@QEAAJIW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z @ 0x1804A9990 (-InitThread@CDUIResourceManager@@QEAAJIW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z.c)
 */

__int64 __fastcall CActivationErrorPopup::_SetDUIContentHelper(CActivationErrorPopup *this, IPopupWindow *pPopup)
{
  bool v3; // zf
  HRESULT hrInitDUI; // ebx
  DirectUI::DUIXmlParser *ParserForThread; // rax
  DirectUI::DUIXmlParser *v7; // rsi
  unsigned __int16 v8; // ax
  DirectUI::Element *Descendent; // r14
  const ACTIVATIONERROR *pError; // rax
  unsigned int uiExplanation; // r8d
  wchar_t *pszStringData; // rcx
  HRESULT v13; // eax
  unsigned __int16 v14; // ax
  DirectUI::Element *v15; // rax
  unsigned __int16 v16; // r8
  DirectUI::Element *v17; // r14
  unsigned int uiAction; // edx
  wchar_t *v19; // r15
  HRESULT v20; // eax
  DirectUI::Element *v21; // rdx
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszAction; // [rsp+30h] [rbp-20h] BYREF
  unsigned __int16 v24; // [rsp+90h] [rbp+40h] BYREF
  DirectUI::Element *pe; // [rsp+A0h] [rbp+50h] BYREF
  wchar_t *plen; // [rsp+A8h] [rbp+58h] BYREF

  v3 = this->_hrInitDUI == -2147024875;
  pe = 0LL;
  if ( v3 )
    this->_hrInitDUI = CDUIResourceManager::InitThread(
                         &g_resmgrActivationErrorPopupDUI,
                         this->_nThreadMode,
                         (DUI_RESOURCE_MANAGER_INIT_FLAGS)(this->_flags & 2));
  hrInitDUI = this->_hrInitDUI;
  if ( hrInitDUI < 0 )
    return (unsigned int)hrInitDUI;
  ParserForThread = CDUIResourceManager::GetParserForThread(&g_resmgrActivationErrorPopupDUI);
  v7 = ParserForThread;
  if ( !ParserForThread )
    return (unsigned int)hrInitDUI;
  hrInitDUI = DirectUI::DUIXmlParser::SetXMLFromResource(
                ParserForThread,
                0x2969u,
                (HINSTANCE)&CLSID_OpenControlPanel,
                (HINSTANCE)&CLSID_OpenControlPanel);
  if ( hrInitDUI < 0 )
    return (unsigned int)hrInitDUI;
  hrInitDUI = DirectUI::DUIXmlParser::CreateElement(v7, L"main", pe, 0LL, 0LL, &pe);
  if ( hrInitDUI < 0 )
    return (unsigned int)hrInitDUI;
  v8 = StrToID(L"Message");
  Descendent = DirectUI::Element::FindDescendent(pe, v8);
  if ( !Descendent )
  {
    hrInitDUI = -2147467259;
LABEL_33:
    DirectUI::Element::Destroy(pe, 0);
    return (unsigned int)hrInitDUI;
  }
  pError = this->_pError;
  uiExplanation = pError->uiExplanation;
  if ( *(_QWORD *)&pError->uiExplanation )
  {
    pszStringData = this->_spszAppName._pszStringData;
    memset(&spszAction, 0, sizeof(spszAction));
    if ( pszStringData && *pszStringData && uiExplanation )
    {
      v13 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeResMessage(
              &spszAction,
              (HMODULE)&CLSID_OpenControlPanel,
              uiExplanation,
              pszStringData);
    }
    else
    {
      hrInitDUI = -2147467259;
      if ( !Windows::Internal::ResourceString::FindAndSize(
              (HMODULE)&CLSID_OpenControlPanel,
              pError->uiExplanationNoAppName,
              uiExplanation,
              (const wchar_t **)&plen,
              &v24) )
        goto LABEL_18;
      v13 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
              &spszAction,
              plen,
              v24);
    }
    hrInitDUI = v13;
LABEL_18:
    if ( hrInitDUI >= 0 )
      DirectUI::Element::SetContentString(Descendent, spszAction._pszStringData);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszAction);
    if ( hrInitDUI < 0 )
      goto LABEL_33;
    goto LABEL_21;
  }
  DirectUI::Element::SetLayoutPos(Descendent, -3);
LABEL_21:
  v14 = StrToID(L"ActionLink");
  v15 = DirectUI::Element::FindDescendent(pe, v14);
  v17 = v15;
  if ( !v15 )
  {
    hrInitDUI = -2147467259;
    goto LABEL_33;
  }
  hrInitDUI = 0;
  uiAction = this->_pError->uiAction;
  if ( uiAction )
  {
    memset(&spszAction, 0, sizeof(spszAction));
    v19 = 0LL;
    hrInitDUI = -2147467259;
    if ( Windows::Internal::ResourceString::FindAndSize(
           (HMODULE)&CLSID_OpenControlPanel,
           uiAction,
           v16,
           (const wchar_t **)&plen,
           &v24) )
    {
      v20 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
              &spszAction,
              plen,
              v24);
      v19 = spszAction._pszStringData;
      hrInitDUI = v20;
    }
    if ( hrInitDUI >= 0 )
      DirectUI::Element::SetContentString(v17, v19);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszAction);
  }
  else
  {
    DirectUI::Element::SetLayoutPos(v15, -3);
  }
  if ( hrInitDUI < 0 )
    goto LABEL_33;
  hrInitDUI = pPopup->SetDUIContent(pPopup, pe);
  if ( hrInitDUI < 0 )
    goto LABEL_33;
  v21 = pe;
  this->_peContent = pe;
  return (unsigned int)CSafeElementListenerPtr<DirectUI::Element>::AssignListener(&this->_spListener, v21, this);
}
