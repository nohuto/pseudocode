/*
 * XREFs of ?GetValue@CBackgroundAppGlobalToggle@DataModel@SystemSettings@@MEAA_NXZ @ 0x1800929B0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001CE20 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetUserState@CBackgroundAppsCapabilitySingleton@DataModel@SystemSettings@@QEAAJPEAW4BACKGROUND_ACCESS_USER_STATE@@@Z @ 0x1800928EC (-GetUserState@CBackgroundAppsCapabilitySingleton@DataModel@SystemSettings@@QEAAJPEAW4BACKGROUND_.c)
 */

bool __fastcall SystemSettings::DataModel::CBackgroundAppGlobalToggle::GetValue(
        SystemSettings::DataModel::CBackgroundAppGlobalToggle *this)
{
  int UserState; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  char v4; // [rsp+38h] [rbp+10h] BYREF

  UserState = SystemSettings::DataModel::CBackgroundAppsCapabilitySingleton::GetUserState(
                this,
                (enum BACKGROUND_ACCESS_USER_STATE *)&v4);
  if ( UserState >= 0 )
    return (v4 & 1) == 0;
  wil::details::in1diag3::_Log_Hr(
    retaddr,
    530LL,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\backgroundapps\\lib\\backgroundapps.cpp",
    (const char *)(unsigned int)UserState);
  return 0;
}
