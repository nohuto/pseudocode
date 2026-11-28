/*
 * XREFs of ??0PermissionsUI@@QEAA@XZ @ 0x1805B40F0
 * Callers:
 *     ?Create@PermissionsUI@@SAJPEAVAppInfo@@PEAUIPopupBase@@PEAPEAV1@@Z @ 0x1805B4890 (-Create@PermissionsUI@@SAJPEAVAppInfo@@PEAUIPopupBase@@PEAPEAV1@@Z.c)
 * Callees:
 *     ?InitThread@CDUIResourceManager@@QEAAJIW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z @ 0x18002D37C (-InitThread@CDUIResourceManager@@QEAAJIW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z.c)
 *     TemplateEventDescriptor @ 0x18006E168 (TemplateEventDescriptor.c)
 *     IsComCtl32Present @ 0x1801D4F90 (IsComCtl32Present.c)
 */

PermissionsUI *__fastcall PermissionsUI::PermissionsUI(PermissionsUI *this)
{
  char v2; // al

  DirectUI::Element::Element(this);
  v2 = IsComCtl32Present();
  *((_DWORD *)this + 48) = -2147024875;
  *((_DWORD *)this + 49) = 65538;
  *((_DWORD *)this + 50) = v2 == 0 ? 2 : 0;
  *((_DWORD *)this + 48) = CDUIResourceManager::InitThread((__int64)&g_PermissionsDUIResourceManager, 0x10002u);
  *(_QWORD *)this = &PermissionsUI::`vftable';
  *((_QWORD *)this + 26) = 0LL;
  *((_QWORD *)this + 27) = 0LL;
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &Settings_PermissionsLifetime_Start);
  return this;
}
