/*
 * XREFs of ?Initialize@SettingsUI@@IEAAJPEAVAppInfo@@PEAUIPopupWindow@@@Z @ 0x1803E07D8
 * Callers:
 *     ?Create@SettingsUI@@SAJPEAVAppInfo@@PEAUIPopupBase@@PEAPEAV1@@Z @ 0x1803E0554 (-Create@SettingsUI@@SAJPEAVAppInfo@@PEAUIPopupBase@@PEAPEAV1@@Z.c)
 * Callees:
 *     ??4?$ComPtr@UIStream@@@WRL@Microsoft@@QEAAAEAV012@PEAUIStream@@@Z @ 0x18009FFF0 (--4-$ComPtr@UIStream@@@WRL@Microsoft@@QEAAAEAV012@PEAUIStream@@@Z.c)
 *     ?Create@SettingsController@@SAJPEAVSettingsUI@@PEAVAppInfo@@PEAPEAV1@@Z @ 0x1803E1CC4 (-Create@SettingsController@@SAJPEAVSettingsUI@@PEAVAppInfo@@PEAPEAV1@@Z.c)
 *     ?GetParserForThread@CDUIResourceManager@@QEBAPEAVDUIXmlParser@DirectUI@@XZ @ 0x1804A9888 (-GetParserForThread@CDUIResourceManager@@QEBAPEAVDUIXmlParser@DirectUI@@XZ.c)
 *     ?InitThread@CDUIResourceManager@@QEAAJIW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z @ 0x1804A9990 (-InitThread@CDUIResourceManager@@QEAAJIW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z.c)
 *     ?InternalRelease@?$ComPtr@VAccountsSettingsController@@@WRL@Microsoft@@IEAAKXZ @ 0x1804ECD34 (-InternalRelease@-$ComPtr@VAccountsSettingsController@@@WRL@Microsoft@@IEAAKXZ.c)
 */

HRESULT __fastcall SettingsUI::Initialize(SettingsUI *this, AppInfo *pAppInfo, IAppLayoutItem *pHostWindow)
{
  HRESULT result; // eax
  DirectUI::DUIXmlParser *ParserForThread; // rax
  DirectUI::Element *pe; // [rsp+48h] [rbp+10h] BYREF

  if ( !pAppInfo || !pHostWindow )
    return -2147024809;
  Microsoft::WRL::ComPtr<IStream>::operator=(
    (Microsoft::WRL::ComPtr<IUIAutomationElement> *)&this->_spHostWindow,
    pHostWindow);
  if ( this->_hrInitDUI == -2147024875 )
    this->_hrInitDUI = CDUIResourceManager::InitThread(
                         &g_SettingsDUIResourceManager,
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
        ParserForThread = CDUIResourceManager::GetParserForThread(&g_SettingsDUIResourceManager);
        if ( ParserForThread )
        {
          result = DirectUI::DUIXmlParser::CreateElement(ParserForThread, L"main", this, 0LL, 0LL, &pe);
          if ( result >= 0 )
          {
            Microsoft::WRL::ComPtr<AccountsSettingsController>::InternalRelease((Microsoft::WRL::ComPtr<PermissionsController> *)&this->_spController);
            return SettingsController::Create(this, pAppInfo, &this->_spController.ptr_);
          }
        }
        else
        {
          return -2147467259;
        }
      }
    }
  }
  return result;
}
