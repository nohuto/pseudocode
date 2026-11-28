/*
 * XREFs of ?get_IsEnabled@CLockdownAppSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x18019C010
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000EEDC (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InitializeFromAAManager@CLockdownAppSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x180029EF0 (-InitializeFromAAManager@CLockdownAppSetting@DataModel@SystemSettings@@AEAAJXZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::CLockdownAppSetting::get_IsEnabled(
        SystemSettings::DataModel::CLockdownAppSetting *this,
        unsigned __int8 *a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v4 = SystemSettings::DataModel::CLockdownAppSetting::InitializeFromAAManager(this);
  v5 = v4;
  if ( v4 >= 0 )
  {
    *a2 = *((_BYTE *)this + 344);
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0x79,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\lockdown\\lockdownapp.cpp",
      (const char *)(unsigned int)v4);
    return v5;
  }
}
