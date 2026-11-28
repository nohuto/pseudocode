/*
 * XREFs of ?NotifyThemeDataReady@ThemeHelper@Personalization@SystemSettings@@AEAAJXZ @ 0x18019F7EC
 * Callers:
 *     ?WndProcThemeChangeListener@ThemeHelper@Personalization@SystemSettings@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x1801A19A8 (-WndProcThemeChangeListener@ThemeHelper@Personalization@SystemSettings@@AEAA_JPEAUHWND__@@I_K_J@.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800115B0 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 *     SystemSettings::DataModel::CSingletonHelper_enum_SystemSettings::Personalization::ThemeOperation_::_Notify__lambda_c70cca9e2b74746c56c33e46b19cbd70___ @ 0x18019CAB8 (SystemSettings--DataModel--CSingletonHelper_enum_SystemSettings--Personalization--ThemeOperation.c)
 *     ?ReloadCollection@ThemeHelper@Personalization@SystemSettings@@QEAAJXZ @ 0x18019FE48 (-ReloadCollection@ThemeHelper@Personalization@SystemSettings@@QEAAJXZ.c)
 */

__int64 __fastcall SystemSettings::Personalization::ThemeHelper::NotifyThemeDataReady(
        SystemSettings::Personalization::ThemeHelper *this)
{
  int v2; // edi
  __int64 v3; // rdx
  RTL_SRWLOCK *v5; // rcx
  bool v6; // zf
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+8h]
  int v8; // [rsp+30h] [rbp+10h] BYREF
  unsigned int *v9; // [rsp+38h] [rbp+18h] BYREF

  v2 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 23) + 56LL))(*((_QWORD *)this + 23));
  if ( v2 < 0 )
  {
    v3 = 640LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)v3,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
      (const char *)(unsigned int)v2);
    return (unsigned int)v2;
  }
  v2 = SystemSettings::Personalization::ThemeHelper::ReloadCollection(this);
  if ( v2 < 0 )
  {
    v3 = 641LL;
    goto LABEL_3;
  }
  v6 = *((_BYTE *)this + 747) == 0;
  v9 = (unsigned int *)&v8;
  if ( v6 )
  {
    if ( *((_BYTE *)this + 746) )
      v8 = 0;
    else
      v8 = 3;
  }
  else
  {
    *((_BYTE *)this + 747) = 0;
    v8 = 2;
  }
  SystemSettings::DataModel::CSingletonHelper_enum_SystemSettings::Personalization::ThemeOperation_::_Notify__lambda_c70cca9e2b74746c56c33e46b19cbd70___(
    v5,
    &v9);
  return 0LL;
}
