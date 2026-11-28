/*
 * XREFs of ??1PermissionsUI@@UEAA@XZ @ 0x1805B4190
 * Callers:
 *     ??_EPermissionsUI@@UEAAPEAXI@Z @ 0x1805B4230 (--_EPermissionsUI@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?UninitThread@CDUIResourceManager@@QEAAXXZ @ 0x18002D44C (-UninitThread@CDUIResourceManager@@QEAAXXZ.c)
 *     TemplateEventDescriptor @ 0x18006E168 (TemplateEventDescriptor.c)
 *     ?InternalRelease@?$ComPtr@VAccountsSettingsController@@@WRL@Microsoft@@IEAAKXZ @ 0x1805B4BF0 (-InternalRelease@-$ComPtr@VAccountsSettingsController@@@WRL@Microsoft@@IEAAKXZ.c)
 */

void __fastcall PermissionsUI::~PermissionsUI(PermissionsUI *this)
{
  char *v2; // rdi
  CSafeElementProxy *v3; // rcx

  v2 = (char *)this + 216;
  *(_QWORD *)this = &PermissionsUI::`vftable';
  v3 = (CSafeElementProxy *)*((_QWORD *)this + 27);
  if ( v3 )
    CSafeElementProxy::Detach(v3);
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &Settings_PermissionsLifetime_Stop);
  Microsoft::WRL::ComPtr<AccountsSettingsController>::InternalRelease(v2);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 26);
  if ( *((int *)this + 48) >= 0 )
  {
    CDUIResourceManager::UninitThread(g_PermissionsDUIResourceManager);
    *((_DWORD *)this + 48) = -2147024875;
  }
  DirectUI::Element::~Element(this);
}
