/*
 * XREFs of ?Invoke@ChangeFlightingAccount@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x1801AEEA0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025C88 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetInstance@CPilotStateManagerSingleton@DataModel@SystemSettings@@SAAEAV123@XZ @ 0x1801AE9F8 (-GetInstance@CPilotStateManagerSingleton@DataModel@SystemSettings@@SAAEAV123@XZ.c)
 *     ?LaunchAccountsControlDialog@CPilotStateManagerSingleton@DataModel@SystemSettings@@QEAAJQEAUHWND__@@@Z @ 0x1801B7454 (-LaunchAccountsControlDialog@CPilotStateManagerSingleton@DataModel@SystemSettings@@QEAAJQEAUHWND.c)
 */

__int64 __fastcall SystemSettings::DataModel::ChangeFlightingAccount::Invoke(_RTL_CRITICAL_SECTION *this, HWND a2)
{
  SystemSettings::DataModel::CPilotStateManagerSingleton *v3; // rcx
  int v4; // eax
  unsigned int v5; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  SystemSettings::DataModel::CPilotStateManagerSingleton::GetInstance(this);
  v4 = SystemSettings::DataModel::CPilotStateManagerSingleton::LaunchAccountsControlDialog(v3, a2);
  v5 = v4;
  if ( v4 < 0 )
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      40LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\flights\\lib\\flightsettingsaccounthandler.cpp",
      (const char *)(unsigned int)v4);
  return v5;
}
