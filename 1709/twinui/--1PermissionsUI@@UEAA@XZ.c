/*
 * XREFs of ??1PermissionsUI@@UEAA@XZ @ 0x1804B02CC
 * Callers:
 *     ??_EPermissionsUI@@UEAAPEAXI@Z @ 0x1804B0360 (--_EPermissionsUI@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     McTemplateU0 @ 0x18005A3C8 (McTemplateU0.c)
 *     ?InternalRelease@?$ComPtr@VAccountsSettingsController@@@WRL@Microsoft@@IEAAKXZ @ 0x1803AE720 (-InternalRelease@-$ComPtr@VAccountsSettingsController@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?UninitThread@CDUIResourceManager@@QEAAXXZ @ 0x180472504 (-UninitThread@CDUIResourceManager@@QEAAXXZ.c)
 */

void __fastcall PermissionsUI::~PermissionsUI(PermissionsUI *this)
{
  Microsoft::WRL::ComPtr<PermissionsController> *p_spController; // rdi
  PermissionsController *ptr; // rcx

  p_spController = &this->_spController;
  this->__vftable = (PermissionsUI_vtbl *)PermissionsUI::`vftable';
  ptr = this->_spController.ptr_;
  if ( ptr )
    CSafeElementProxy::Detach(ptr);
  if ( ((unsigned __int8)Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0(&MICROSOFT_TWINUI_PUBLISHER_Context, &Settings_PermissionsLifetime_Stop);
  Microsoft::WRL::ComPtr<AccountsSettingsController>::InternalRelease(p_spController);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&this->_spHostWindow);
  if ( this->_hrInitDUI >= 0 )
  {
    CDUIResourceManager::UninitThread(&g_PermissionsDUIResourceManager);
    this->_hrInitDUI = -2147024875;
  }
  DirectUI::Element::~Element(this);
}
