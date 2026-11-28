/*
 * XREFs of ?IsJointResizeEnabled@JointResize@@AEAA_NXZ @ 0x180056B0C
 * Callers:
 *     ?SubscribeToServices@JointResize@@UEAAJPEAUIServiceProvider@@@Z @ 0x180056B60 (-SubscribeToServices@JointResize@@UEAAJPEAUIServiceProvider@@@Z.c)
 *     ?OnSettingChanged@JointResize@@UEAAJW4SETTING_IDENTIFIER@@@Z @ 0x1802AA7D0 (-OnSettingChanged@JointResize@@UEAAJW4SETTING_IDENTIFIER@@@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180088868 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetBOOL@CImmersiveSettingsCache@@UEAAJW4SETTING_IDENTIFIER@@PEAH@Z @ 0x180092460 (-GetBOOL@CImmersiveSettingsCache@@UEAAJW4SETTING_IDENTIFIER@@PEAH@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

char __fastcall JointResize::IsJointResizeEnabled(JointResize *this)
{
  IImmersiveSettingsCache *ptr; // rcx
  HRESULT (__fastcall *GetBOOL)(IImmersiveSettingsCache *, SETTING_IDENTIFIER, int *); // rax
  HRESULT BOOL; // eax
  char v4; // bl
  void *retaddr; // [rsp+28h] [rbp+0h]
  int enabled; // [rsp+30h] [rbp+8h] BYREF

  ptr = this->m_settingsCache.ptr_;
  GetBOOL = ptr->GetBOOL;
  if ( (char *)GetBOOL == (char *)CImmersiveSettingsCache::GetBOOL )
    BOOL = CImmersiveSettingsCache::GetBOOL((CImmersiveSettingsCache *)ptr, SI_JOINTRESIZE_ENABLE, &enabled);
  else
    BOOL = GetBOOL(ptr, SI_JOINTRESIZE_ENABLE, &enabled);
  v4 = 0;
  if ( BOOL >= 0 )
    return enabled != 0;
  wil::details::in1diag3::_Log_Hr(retaddr, 0x2F6u, "shell\\twinui\\jointresize\\lib\\jointresize.cpp", BOOL);
  return v4;
}
