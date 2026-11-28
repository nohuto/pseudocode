/*
 * XREFs of ?IsJointResizeEnabled@JointResize@@AEAA_NXZ @ 0x180100BC8
 * Callers:
 *     ?SubscribeToServices@JointResize@@UEAAJPEAUIServiceProvider@@@Z @ 0x180101050 (-SubscribeToServices@JointResize@@UEAAJPEAUIServiceProvider@@@Z.c)
 *     ?OnSettingChanged@JointResize@@UEAAJW4SETTING_IDENTIFIER@@@Z @ 0x1803DBD00 (-OnSettingChanged@JointResize@@UEAAJW4SETTING_IDENTIFIER@@@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180101308 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetBOOL@CImmersiveSettingsCache@@UEAAJW4SETTING_IDENTIFIER@@PEAH@Z @ 0x180139D60 (-GetBOOL@CImmersiveSettingsCache@@UEAAJW4SETTING_IDENTIFIER@@PEAH@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

char __fastcall JointResize::IsJointResizeEnabled(JointResize *this)
{
  __int64 v1; // rcx
  __int64 (__fastcall *v2)(__int64, __int64, int *); // rax
  int BOOL; // eax
  char v4; // bl
  int v6; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  int v8; // [rsp+30h] [rbp+8h] BYREF

  v1 = *((_QWORD *)this + 17);
  v2 = *(__int64 (__fastcall **)(__int64, __int64, int *))(*(_QWORD *)v1 + 32LL);
  if ( (char *)v2 == (char *)CImmersiveSettingsCache::GetBOOL )
    BOOL = CImmersiveSettingsCache::GetBOOL(v1, 5LL, &v8);
  else
    BOOL = v2(v1, 5LL, &v8);
  v4 = 0;
  if ( BOOL >= 0 )
    return v8 != 0;
  wil::details::in1diag3::_Log_Hr(
    retaddr,
    (void *)0x2F6,
    (unsigned int)"shell\\twinui\\jointresize\\lib\\jointresize.cpp",
    (const char *)(unsigned int)BOOL,
    v6);
  return v4;
}
