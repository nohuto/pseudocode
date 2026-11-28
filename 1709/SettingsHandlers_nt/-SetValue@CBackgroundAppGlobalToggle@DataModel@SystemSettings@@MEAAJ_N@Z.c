/*
 * XREFs of ?SetValue@CBackgroundAppGlobalToggle@DataModel@SystemSettings@@MEAAJ_N@Z @ 0x180093240
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000EEDC (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetUserState@CBackgroundAppsCapabilitySingleton@DataModel@SystemSettings@@QEAAJW4BACKGROUND_ACCESS_USER_STATE@@@Z @ 0x18009316C (-SetUserState@CBackgroundAppsCapabilitySingleton@DataModel@SystemSettings@@QEAAJW4BACKGROUND_ACC.c)
 */

__int64 __fastcall SystemSettings::DataModel::CBackgroundAppGlobalToggle::SetValue(
        SystemSettings::DataModel::CBackgroundAppGlobalToggle *this,
        unsigned __int8 a2)
{
  int v2; // eax
  unsigned int v3; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = SystemSettings::DataModel::CBackgroundAppsCapabilitySingleton::SetUserState((__int64)this, a2 ^ 1u);
  v3 = v2;
  if ( v2 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    (void *)0x21C,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\backgroundapps\\lib\\backgroundapps.cpp",
    (const char *)(unsigned int)v2);
  return v3;
}
