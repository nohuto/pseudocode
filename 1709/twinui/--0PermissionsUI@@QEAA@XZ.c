/*
 * XREFs of ??0PermissionsUI@@QEAA@XZ @ 0x1804B023C
 * Callers:
 *     ?Create@PermissionsUI@@SAJPEAVAppInfo@@PEAUIPopupBase@@PEAPEAV1@@Z @ 0x1804B0994 (-Create@PermissionsUI@@SAJPEAVAppInfo@@PEAUIPopupBase@@PEAPEAV1@@Z.c)
 * Callees:
 *     McTemplateU0 @ 0x18005A3C8 (McTemplateU0.c)
 *     IsComCtl32Present @ 0x1800F3D48 (IsComCtl32Present.c)
 *     ?InitThread@CDUIResourceManager@@QEAAJIW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z @ 0x180472360 (-InitThread@CDUIResourceManager@@QEAAJIW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z.c)
 */

void __fastcall PermissionsUI::PermissionsUI(PermissionsUI *this)
{
  unsigned __int8 v2; // al
  DUI_RESOURCE_MANAGER_INIT_FLAGS v3; // r8d

  DirectUI::Element::Element(this);
  v2 = IsComCtl32Present();
  this->_hrInitDUI = -2147024875;
  this->_nThreadMode = 65538;
  v3 = v2 == 0 ? DRMIF_NO_COMCTL : DRMIF_DEFAULT;
  this->_flags = v3;
  this->_hrInitDUI = CDUIResourceManager::InitThread(&g_PermissionsDUIResourceManager, 0x10002u, v3);
  this->__vftable = (PermissionsUI_vtbl *)PermissionsUI::`vftable';
  this->_spHostWindow.ptr_ = 0LL;
  this->_spController.ptr_ = 0LL;
  if ( ((unsigned __int8)Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0(&MICROSOFT_TWINUI_PUBLISHER_Context, &Settings_PermissionsLifetime_Start);
}
