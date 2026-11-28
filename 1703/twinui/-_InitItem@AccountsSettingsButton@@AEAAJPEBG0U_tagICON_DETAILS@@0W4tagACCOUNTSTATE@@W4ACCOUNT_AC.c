/*
 * XREFs of ?_InitItem@AccountsSettingsButton@@AEAAJPEBG0U_tagICON_DETAILS@@0W4tagACCOUNTSTATE@@W4ACCOUNT_ACTION@@W4ACCOUNT_CMD_TYPE@@PEAVAppInfo@@IPEAUIPopupBase@@PEAUICommandInvoker@@@Z @ 0x1803E48A0
 * Callers:
 *     ?Create@AccountsSettingsButton@@SAJPEBG0U_tagICON_DETAILS@@0W4tagACCOUNTSTATE@@W4ACCOUNT_ACTION@@W4ACCOUNT_CMD_TYPE@@PEAVAppInfo@@IPEAUIPopupBase@@PEAUICommandInvoker@@PEAVElement@DirectUI@@PEAKPEAPEAV9DirectUI@@@Z @ 0x1803E4388 (-Create@AccountsSettingsButton@@SAJPEBG0U_tagICON_DETAILS@@0W4tagACCOUNTSTATE@@W4ACCOUNT_ACTION@.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180081130 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800815D4 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ??4?$ComPtr@UIStream@@@WRL@Microsoft@@QEAAAEAV012@PEAUIStream@@@Z @ 0x18009FFF0 (--4-$ComPtr@UIStream@@@WRL@Microsoft@@QEAAAEAV012@PEAUIStream@@@Z.c)
 *     ?InitializeResMessage@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHINSTANCE__@@HZZ @ 0x180197F10 (-InitializeResMessage@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@Q.c)
 *     ??4?$ComPtr@UICommandInvoker@@@WRL@Microsoft@@QEAAAEAV012@PEAUICommandInvoker@@@Z @ 0x1803E0CDC (--4-$ComPtr@UICommandInvoker@@@WRL@Microsoft@@QEAAAEAV012@PEAUICommandInvoker@@@Z.c)
 *     ??4?$ComPtr@VAppInfo@@@WRL@Microsoft@@QEAAAEAV012@PEAVAppInfo@@@Z @ 0x1803E197C (--4-$ComPtr@VAppInfo@@@WRL@Microsoft@@QEAAAEAV012@PEAVAppInfo@@@Z.c)
 *     ?_PopulateIcon@AccountsSettingsButton@@AEAAJU_tagICON_DETAILS@@@Z @ 0x1803E4B7C (-_PopulateIcon@AccountsSettingsButton@@AEAAJU_tagICON_DETAILS@@@Z.c)
 *     ?DUI_SetDescendentElementTextAndAccName@@YAJPEAVElement@DirectUI@@PEBG1PEAUHINSTANCE__@@@Z @ 0x1804A957C (-DUI_SetDescendentElementTextAndAccName@@YAJPEAVElement@DirectUI@@PEBG1PEAUHINSTANCE__@@@Z.c)
 */

__int64 __fastcall AccountsSettingsButton::_InitItem(
        AccountsSettingsButton *this,
        const wchar_t *pszAccId,
        const wchar_t *pszProviderName,
        _tagICON_DETAILS *IconDetails,
        wchar_t *pszUserName,
        tagACCOUNTSTATE eAccountState,
        ACCOUNT_ACTION eActions,
        ACCOUNT_CMD_TYPE eType,
        AppInfo *pAppInfo,
        unsigned int uiIndex,
        IAppLayoutItem *pOwner,
        ICommandInvoker *pfCommand)
{
  int v16; // ebx
  HINSTANCE__ *v17; // r9
  HICON__ **phIconDark; // xmm1_8
  const unsigned __int16 *v19; // r14
  HINSTANCE__ *v20; // r9
  unsigned __int16 v21; // ax
  DirectUI::Element *v22; // rax
  int v23; // eax
  unsigned __int16 v24; // ax
  DirectUI::Element *v25; // rax
  unsigned int v26; // r8d
  unsigned __int16 v27; // ax
  DirectUI::Element *Descendent; // rax
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszAccName; // [rsp+30h] [rbp-20h] BYREF

  Microsoft::WRL::ComPtr<AppInfo>::operator=(&this->_spAppInfo, pAppInfo);
  Microsoft::WRL::ComPtr<IStream>::operator=((Microsoft::WRL::ComPtr<IUIAutomationElement> *)&this->_spOwner, pOwner);
  Microsoft::WRL::ComPtr<ICommandInvoker>::operator=(&this->_spfCommand, pfCommand);
  this->_eActions = eActions;
  this->_uiIndex = uiIndex;
  this->_eType = eType;
  if ( !pszProviderName
    || !*pszProviderName
    || (v16 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                &this->_spszProviderName,
                pszProviderName,
                0xFFFFFFFFFFFFFFFFuLL),
        v16 >= 0)
    && (v16 = DUI_SetDescendentElementTextAndAccName(this, L"eAccountsSettingsProviderNameText", pszProviderName, v17),
        v16 >= 0) )
  {
    phIconDark = IconDetails->phIconDark;
    *(_OWORD *)&spszAccName._pszStringData = *(_OWORD *)&IconDetails->phIconApp;
    spszAccName._cchStringDataCapacity = (unsigned __int64)phIconDark;
    v16 = AccountsSettingsButton::_PopulateIcon(this, (_tagICON_DETAILS *)&spszAccName);
  }
  memset(&spszAccName, 0, sizeof(spszAccName));
  if ( v16 < 0 )
    goto LABEL_37;
  if ( this->_eType == AT_NONE )
  {
    v16 = DUI_SetDescendentElementTextAndAccName(
            this,
            L"eAccountsSettingsUserNameText",
            g_spszConnect._pszStringData,
            v17);
    if ( v16 < 0 )
      goto LABEL_37;
    v27 = StrToID(L"eAccountsSettingsErrorText");
    Descendent = DirectUI::Element::FindDescendent(this, v27);
    if ( Descendent )
      v16 = DirectUI::Element::SetLayoutPos(Descendent, -3);
    if ( v16 < 0 )
      goto LABEL_37;
    v26 = 11416;
LABEL_29:
    if ( !pszProviderName )
      pszProviderName = pszStatus;
    v23 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeResMessage(
            &spszAccName,
            (HMODULE)&CLSID_OpenControlPanel,
            v26,
            pszProviderName);
    goto LABEL_32;
  }
  v19 = pszUserName;
  v16 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
          &this->_spszUserName,
          pszUserName,
          0xFFFFFFFFFFFFFFFFuLL);
  if ( v16 < 0 )
    goto LABEL_37;
  if ( eAccountState == ACS_ERROR )
  {
    v16 = DUI_SetDescendentElementTextAndAccName(this, L"eAccountsSettingsErrorText", g_spszError._pszStringData, v20);
    if ( v16 < 0 )
      goto LABEL_37;
    v24 = StrToID(L"eAccountsSettingsUserNameText");
    v25 = DirectUI::Element::FindDescendent(this, v24);
    if ( v25 )
      v16 = DirectUI::Element::SetLayoutPos(v25, -3);
    if ( v16 < 0 )
      goto LABEL_37;
    v26 = 11418;
    goto LABEL_29;
  }
  v16 = DUI_SetDescendentElementTextAndAccName(this, L"eAccountsSettingsUserNameText", pszUserName, v20);
  if ( v16 >= 0 )
  {
    v21 = StrToID(L"eAccountsSettingsErrorText");
    v22 = DirectUI::Element::FindDescendent(this, v21);
    if ( v22 )
      v16 = DirectUI::Element::SetLayoutPos(v22, -3);
    if ( v16 >= 0 )
    {
      if ( !pszUserName )
        v19 = pszStatus;
      if ( !pszProviderName )
        pszProviderName = pszStatus;
      v23 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeResMessage(
              &spszAccName,
              (HMODULE)&CLSID_OpenControlPanel,
              0x2C99u,
              pszProviderName,
              v19);
LABEL_32:
      v16 = v23;
      if ( v23 >= 0 )
      {
        v16 = DirectUI::Element::SetAccName(this, spszAccName._pszStringData);
        if ( v16 >= 0 && pszAccId && *pszAccId )
          v16 = DirectUI::Element::SetID(this, pszAccId);
      }
    }
  }
LABEL_37:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszAccName);
  return (unsigned int)v16;
}
