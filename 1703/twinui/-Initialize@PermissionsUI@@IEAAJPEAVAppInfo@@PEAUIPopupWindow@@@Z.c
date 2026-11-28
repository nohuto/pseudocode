/*
 * XREFs of ?Initialize@PermissionsUI@@IEAAJPEAVAppInfo@@PEAUIPopupWindow@@@Z @ 0x1804ECB58
 * Callers:
 *     ?Create@PermissionsUI@@SAJPEAVAppInfo@@PEAUIPopupBase@@PEAPEAV1@@Z @ 0x1804EC9F4 (-Create@PermissionsUI@@SAJPEAVAppInfo@@PEAUIPopupBase@@PEAPEAV1@@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180081130 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??4?$ComPtr@UIStream@@@WRL@Microsoft@@QEAAAEAV012@PEAUIStream@@@Z @ 0x18009FFF0 (--4-$ComPtr@UIStream@@@WRL@Microsoft@@QEAAAEAV012@PEAUIStream@@@Z.c)
 *     ?GetColor@CImmersiveColor@@SAKW4IMMERSIVE_COLOR_TYPE@@@Z @ 0x1800FC4C8 (-GetColor@CImmersiveColor@@SAKW4IMMERSIVE_COLOR_TYPE@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?InitializeResMessage@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHINSTANCE__@@HZZ @ 0x180197F10 (-InitializeResMessage@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@Q.c)
 *     ?DUI_SetDescendentElementTextAndAccName@@YAJPEAVElement@DirectUI@@PEBG1PEAUHINSTANCE__@@@Z @ 0x1804A957C (-DUI_SetDescendentElementTextAndAccName@@YAJPEAVElement@DirectUI@@PEBG1PEAUHINSTANCE__@@@Z.c)
 *     ?GetParserForThread@CDUIResourceManager@@QEBAPEAVDUIXmlParser@DirectUI@@XZ @ 0x1804A9888 (-GetParserForThread@CDUIResourceManager@@QEBAPEAVDUIXmlParser@DirectUI@@XZ.c)
 *     ?InitThread@CDUIResourceManager@@QEAAJIW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z @ 0x1804A9990 (-InitThread@CDUIResourceManager@@QEAAJIW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z.c)
 *     ?InternalRelease@?$ComPtr@VAccountsSettingsController@@@WRL@Microsoft@@IEAAKXZ @ 0x1804ECD34 (-InternalRelease@-$ComPtr@VAccountsSettingsController@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Create@PermissionsController@@SAJPEAVPermissionsUI@@PEAVAppInfo@@PEAPEAV1@@Z @ 0x1804ED440 (-Create@PermissionsController@@SAJPEAVPermissionsUI@@PEAVAppInfo@@PEAPEAV1@@Z.c)
 */

HRESULT __fastcall PermissionsUI::Initialize(PermissionsUI *this, AppInfo *pAppInfo, IAppLayoutItem *pHostWindow)
{
  HRESULT result; // eax
  IPopupWindow_vtbl *v7; // rbx
  unsigned int Color; // eax
  HINSTANCE__ *v9; // r9
  DirectUI::DUIXmlParser *ParserForThread; // rax
  HINSTANCE__ *v11; // r9
  HINSTANCE__ *v12; // r9
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszPublisher; // [rsp+30h] [rbp-20h] BYREF
  DirectUI::Element *pe; // [rsp+80h] [rbp+30h] BYREF

  if ( !pHostWindow )
    return -2147024809;
  Microsoft::WRL::ComPtr<IStream>::operator=(
    (Microsoft::WRL::ComPtr<IUIAutomationElement> *)&this->_spHostWindow,
    pHostWindow);
  v7 = (IPopupWindow_vtbl *)pHostWindow->__vftable;
  Color = CImmersiveColor::GetColor(0x154u);
  result = v7->put_BackgroundColor((IPopupBase *)pHostWindow, Color);
  if ( result >= 0 )
  {
    if ( this->_hrInitDUI == -2147024875 )
      this->_hrInitDUI = CDUIResourceManager::InitThread(
                           &g_PermissionsDUIResourceManager,
                           this->_nThreadMode,
                           (DUI_RESOURCE_MANAGER_INIT_FLAGS)(this->_flags & 2));
    result = this->_hrInitDUI;
    if ( result >= 0 )
    {
      result = RegisterPVLBehaviorFactory();
      if ( result >= 0 )
      {
        if ( (int)DirectUI::Element::Initialize(this, 0, 0LL, 0LL) >= 0 )
        {
          ParserForThread = CDUIResourceManager::GetParserForThread(&g_PermissionsDUIResourceManager);
          if ( ParserForThread )
            DirectUI::DUIXmlParser::CreateElement(ParserForThread, L"main", this, 0LL, 0LL, &pe);
        }
        DUI_SetDescendentElementTextAndAccName(this, L"eApplicationName", pAppInfo->_spszAppName._pszStringData, v9);
        if ( pAppInfo->_spszAppVersion._pszStringData )
        {
          memset(&spszPublisher, 0, sizeof(spszPublisher));
          if ( (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeResMessage(
                      &spszPublisher,
                      (HMODULE)&CLSID_OpenControlPanel,
                      0x15AFu) >= 0 )
            DUI_SetDescendentElementTextAndAccName(this, L"eApplicationVersion", spszPublisher._pszStringData, v11);
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszPublisher);
        }
        if ( pAppInfo->_spszAppPublisher._pszStringData )
        {
          memset(&spszPublisher, 0, sizeof(spszPublisher));
          if ( (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeResMessage(
                      &spszPublisher,
                      (HMODULE)&CLSID_OpenControlPanel,
                      0x15B0u) >= 0 )
            DUI_SetDescendentElementTextAndAccName(this, L"eApplicationPublisher", spszPublisher._pszStringData, v12);
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszPublisher);
        }
        Microsoft::WRL::ComPtr<AccountsSettingsController>::InternalRelease(&this->_spController);
        return PermissionsController::Create(this, pAppInfo, &this->_spController.ptr_);
      }
    }
  }
  return result;
}
