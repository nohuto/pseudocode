/*
 * XREFs of ?Invoke@ChangeFlightingAccount@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x1801DB3B0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180052584 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetInstance@CPilotStateManagerSingleton@DataModel@SystemSettings@@SAAEAV123@XZ @ 0x1801DAF80 (-GetInstance@CPilotStateManagerSingleton@DataModel@SystemSettings@@SAAEAV123@XZ.c)
 *     ?LaunchAccountsControlDialog@CPilotStateManagerSingleton@DataModel@SystemSettings@@QEAAJQEAUHWND__@@@Z @ 0x1801E2628 (-LaunchAccountsControlDialog@CPilotStateManagerSingleton@DataModel@SystemSettings@@QEAAJQEAUHWND.c)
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
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x28,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\flights\\lib\\flightsettingsaccounthandler.cpp",
      (const char *)(unsigned int)v4);
  return v5;
}
