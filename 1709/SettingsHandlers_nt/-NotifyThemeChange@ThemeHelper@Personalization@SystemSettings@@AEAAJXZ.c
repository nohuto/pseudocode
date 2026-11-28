/*
 * XREFs of ?NotifyThemeChange@ThemeHelper@Personalization@SystemSettings@@AEAAJXZ @ 0x1801752B0
 * Callers:
 *     ?WndProcThemeChangeListener@ThemeHelper@Personalization@SystemSettings@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x180177500 (-WndProcThemeChangeListener@ThemeHelper@Personalization@SystemSettings@@AEAA_JPEAUHWND__@@I_K_J@.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000EEDC (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     SystemSettings::DataModel::CSingletonHelper_enum_SystemSettings::Personalization::ThemeOperation_::_Notify__lambda_c70cca9e2b74746c56c33e46b19cbd70___ @ 0x180172958 (SystemSettings--DataModel--CSingletonHelper_enum_SystemSettings--Personalization--ThemeOperation.c)
 *     ?ReloadCollection@ThemeHelper@Personalization@SystemSettings@@QEAAJXZ @ 0x180175950 (-ReloadCollection@ThemeHelper@Personalization@SystemSettings@@QEAAJXZ.c)
 */

__int64 __fastcall SystemSettings::Personalization::ThemeHelper::NotifyThemeChange(
        SystemSettings::Personalization::ThemeHelper *this)
{
  int v1; // eax
  RTL_SRWLOCK *v2; // rcx
  unsigned int v3; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  int v6; // [rsp+30h] [rbp+8h] BYREF
  unsigned int *v7; // [rsp+38h] [rbp+10h] BYREF

  if ( !*((_BYTE *)this + 747) )
  {
    v1 = SystemSettings::Personalization::ThemeHelper::ReloadCollection(this);
    v3 = v1;
    if ( v1 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0x2A2,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
        (const char *)(unsigned int)v1);
      return v3;
    }
    v6 = 1;
    v7 = (unsigned int *)&v6;
    SystemSettings::DataModel::CSingletonHelper_enum_SystemSettings::Personalization::ThemeOperation_::_Notify__lambda_c70cca9e2b74746c56c33e46b19cbd70___(
      v2,
      &v7);
  }
  return 0LL;
}
