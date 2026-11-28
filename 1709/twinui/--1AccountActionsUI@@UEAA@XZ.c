/*
 * XREFs of ??1AccountActionsUI@@UEAA@XZ @ 0x1803B14D8
 * Callers:
 *     ??_EAccountActionsUI@@UEAAPEAXI@Z @ 0x1803B1610 (--_EAccountActionsUI@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18006145C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?InternalRelease@?$ComPtr@VAppInfo@@@WRL@Microsoft@@IEAAKXZ @ 0x1803AA118 (-InternalRelease@-$ComPtr@VAppInfo@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?UninitThread@CDUIResourceManager@@QEAAXXZ @ 0x180472504 (-UninitThread@CDUIResourceManager@@QEAAXXZ.c)
 */

void __fastcall AccountActionsUI::~AccountActionsUI(AccountActionsUI *this)
{
  this->DirectUI::Element::__vftable = (AccountActionsUI_vtbl *)AccountActionsUI::`vftable'{for `DirectUI::Element'};
  this->CSafeElementListenerCB::DirectUI::IElementListener::__vftable = (CSafeElementListenerCB_vtbl *)AccountActionsUI::`vftable'{for `CSafeElementListenerCB'};
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&this->_spHostWindow);
  Microsoft::WRL::ComPtr<AppInfo>::InternalRelease(&this->_spAppInfo);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&this->_spszIdentity);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&this->_spszResource);
  if ( this->_hrInitDUI >= 0 )
  {
    CDUIResourceManager::UninitThread(&g_AccountActionsDUIResourceManager);
    this->_hrInitDUI = -2147024875;
  }
  DirectUI::Element::~Element(this);
}
