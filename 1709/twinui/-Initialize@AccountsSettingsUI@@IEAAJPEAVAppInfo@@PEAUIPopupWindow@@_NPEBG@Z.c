/*
 * XREFs of ?Initialize@AccountsSettingsUI@@IEAAJPEAVAppInfo@@PEAUIPopupWindow@@_NPEBG@Z @ 0x1803AE5C0
 * Callers:
 *     ?Create@AccountsSettingsUI@@SAJPEAVAppInfo@@PEAUIPopupBase@@_NPEAPEAV1@@Z @ 0x1803AE340 (-Create@AccountsSettingsUI@@SAJPEAVAppInfo@@PEAUIPopupBase@@_NPEAPEAV1@@Z.c)
 * Callees:
 *     ??4?$ComPtr@UIStream@@@WRL@Microsoft@@QEAAAEAV012@PEAUIStream@@@Z @ 0x1800712DC (--4-$ComPtr@UIStream@@@WRL@Microsoft@@QEAAAEAV012@PEAUIStream@@@Z.c)
 *     ?GetColor@CImmersiveColor@@SAKW4IMMERSIVE_COLOR_TYPE@@@Z @ 0x1800E754C (-GetColor@CImmersiveColor@@SAKW4IMMERSIVE_COLOR_TYPE@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?InternalRelease@?$ComPtr@VAccountsSettingsController@@@WRL@Microsoft@@IEAAKXZ @ 0x1803AE720 (-InternalRelease@-$ComPtr@VAccountsSettingsController@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Create@AccountsSettingsController@@SAJPEAVAccountsSettingsUI@@PEAVAppInfo@@_NPEAPEAV1@@Z @ 0x1803B0170 (-Create@AccountsSettingsController@@SAJPEAVAccountsSettingsUI@@PEAVAppInfo@@_NPEAPEAV1@@Z.c)
 *     ?DUI_SetElementStringProperty@@YAJPEAVElement@DirectUI@@P6APEBUPropertyInfo@2@XZPEBGPEAUHINSTANCE__@@@Z @ 0x1804720AC (-DUI_SetElementStringProperty@@YAJPEAVElement@DirectUI@@P6APEBUPropertyInfo@2@XZPEBGPEAUHINSTANC.c)
 *     ?GetParserForThread@CDUIResourceManager@@QEBAPEAVDUIXmlParser@DirectUI@@XZ @ 0x180472258 (-GetParserForThread@CDUIResourceManager@@QEBAPEAVDUIXmlParser@DirectUI@@XZ.c)
 *     ?InitThread@CDUIResourceManager@@QEAAJIW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z @ 0x180472360 (-InitThread@CDUIResourceManager@@QEAAJIW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z.c)
 */

HRESULT __fastcall AccountsSettingsUI::Initialize(
        AccountsSettingsUI *this,
        AppInfo *pAppInfo,
        IAppLayoutItem *pHostWindow,
        bool fAddAccountMode,
        wchar_t *pszAccName)
{
  IPopupWindow_vtbl *v9; // rbx
  unsigned int Color; // eax
  HRESULT result; // eax
  DirectUI::DUIXmlParser *ParserForThread; // rax
  DirectUI::Element *pe; // [rsp+58h] [rbp+10h] BYREF

  if ( !pAppInfo || !pHostWindow )
    return -2147024809;
  Microsoft::WRL::ComPtr<IStream>::operator=(
    (Microsoft::WRL::ComPtr<IUIAutomationElement> *)&this->_spHostWindow,
    pHostWindow);
  v9 = (IPopupWindow_vtbl *)pHostWindow->__vftable;
  Color = CImmersiveColor::GetColor(0x154u);
  result = v9->put_BackgroundColor((IPopupBase *)pHostWindow, Color);
  if ( result >= 0 )
  {
    if ( this->_hrInitDUI == -2147024875 )
      this->_hrInitDUI = CDUIResourceManager::InitThread(
                           &g_AccountsSettingsDUIResourceManager,
                           this->_nThreadMode,
                           (DUI_RESOURCE_MANAGER_INIT_FLAGS)(this->_flags & 2));
    result = this->_hrInitDUI;
    if ( result >= 0 )
    {
      result = RegisterPVLBehaviorFactory();
      if ( result >= 0 )
      {
        result = DirectUI::Element::Initialize(this, 0, 0LL, 0LL);
        if ( result >= 0 )
        {
          ParserForThread = CDUIResourceManager::GetParserForThread(&g_AccountsSettingsDUIResourceManager);
          if ( ParserForThread )
          {
            result = DirectUI::DUIXmlParser::CreateElement(ParserForThread, L"main", this, 0LL, 0LL, &pe);
            if ( result >= 0 )
            {
              DUI_SetElementStringProperty(pe, DirectUI::Element::AccNameProp, pszAccName, 0LL);
              Microsoft::WRL::ComPtr<AccountsSettingsController>::InternalRelease((Microsoft::WRL::ComPtr<PermissionsController> *)&this->_spController);
              return AccountsSettingsController::Create(this, pAppInfo, fAddAccountMode, &this->_spController.ptr_);
            }
          }
          else
          {
            return -2147467259;
          }
        }
      }
    }
  }
  return result;
}
