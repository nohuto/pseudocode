/*
 * XREFs of ?get_IsSetByGroupPolicy@CBackgroundAppGlobalToggle@DataModel@SystemSettings@@MEAAJPEAE@Z @ 0x180094230
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001CE20 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetUserState@CBackgroundAppsCapabilitySingleton@DataModel@SystemSettings@@QEAAJPEAW4BACKGROUND_ACCESS_USER_STATE@@@Z @ 0x1800928EC (-GetUserState@CBackgroundAppsCapabilitySingleton@DataModel@SystemSettings@@QEAAJPEAW4BACKGROUND_.c)
 */

__int64 __fastcall SystemSettings::DataModel::CBackgroundAppGlobalToggle::get_IsSetByGroupPolicy(
        SystemSettings::DataModel::CBackgroundAppGlobalToggle *this,
        bool *a2)
{
  bool v3; // bl
  int UserState; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  int v7; // [rsp+38h] [rbp+10h] BYREF

  v3 = 0;
  v7 = 0;
  UserState = SystemSettings::DataModel::CBackgroundAppsCapabilitySingleton::GetUserState(
                this,
                (enum BACKGROUND_ACCESS_USER_STATE *)&v7);
  if ( UserState >= 0 )
    v3 = (v7 & 2) != 0;
  else
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      110LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\backgroundapps\\lib\\backgroundapps.h",
      (const char *)(unsigned int)UserState);
  *a2 = v3;
  return 0LL;
}
