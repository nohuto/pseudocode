/*
 * XREFs of ?_ScheduleLoadAppAccountSettings@AccountsSettingsController@@AEAAJXZ @ 0x1804CE21C
 * Callers:
 *     ?Initialize@AccountsSettingsController@@IEAAJPEAVAccountsSettingsUI@@PEAVAppInfo@@_N@Z @ 0x1804CD788 (-Initialize@AccountsSettingsController@@IEAAJPEAVAccountsSettingsUI@@PEAVAppInfo@@_N@Z.c)
 * Callees:
 *     ?Release@CSafeElementProxy@@QEAAKXZ @ 0x1803F705C (-Release@CSafeElementProxy@@QEAAKXZ.c)
 *     ??$AddTask@V_lambda_7f7c7af1f34625f9879c423e863bc5f2_@@@TaskScheduler@shell@@QEAAJAEBV_lambda_7f7c7af1f34625f9879c423e863bc5f2_@@@Z @ 0x1804CCFD4 (--$AddTask@V_lambda_7f7c7af1f34625f9879c423e863bc5f2_@@@TaskScheduler@shell@@QEAAJAEBV_lambda_7f.c)
 */

__int64 __fastcall AccountsSettingsController::_ScheduleLoadAppAccountSettings(AccountsSettingsController *this)
{
  int v2; // edi
  AccountsSettingsController *v4; // [rsp+30h] [rbp+8h] BYREF

  _InterlockedIncrement((volatile signed __int32 *)this + 8);
  *((_BYTE *)this + 153) = 0;
  v4 = this;
  v2 = shell::TaskScheduler::AddTask<_lambda_7f7c7af1f34625f9879c423e863bc5f2_>(*((_QWORD *)this + 15), &v4);
  if ( v2 < 0 )
    CSafeElementProxy::Release(this);
  return (unsigned int)v2;
}
