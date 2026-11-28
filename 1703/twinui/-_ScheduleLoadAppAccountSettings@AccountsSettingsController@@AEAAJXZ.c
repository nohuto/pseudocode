/*
 * XREFs of ?_ScheduleLoadAppAccountSettings@AccountsSettingsController@@AEAAJXZ @ 0x1803E63D8
 * Callers:
 *     ?Initialize@AccountsSettingsController@@IEAAJPEAVAccountsSettingsUI@@PEAVAppInfo@@_N@Z @ 0x1803E59D0 (-Initialize@AccountsSettingsController@@IEAAJPEAVAccountsSettingsUI@@PEAVAppInfo@@_N@Z.c)
 * Callees:
 *     ?Release@CSafeElementProxy@@QEAAKXZ @ 0x1802E9A74 (-Release@CSafeElementProxy@@QEAAKXZ.c)
 *     shell::TaskScheduler::AddTask__lambda_7f7c7af1f34625f9879c423e863bc5f2___ @ 0x1803E52D0 (shell--TaskScheduler--AddTask__lambda_7f7c7af1f34625f9879c423e863bc5f2___.c)
 */

__int64 __fastcall AccountsSettingsController::_ScheduleLoadAppAccountSettings(AccountsSettingsController *this)
{
  int v2; // edi
  AccountsSettingsController *v4; // [rsp+30h] [rbp+8h] BYREF

  _InterlockedIncrement((volatile signed __int32 *)&this->_cRef);
  this->_fAppAccountProvidersError = 0;
  v4 = this;
  v2 = shell::TaskScheduler::AddTask__lambda_7f7c7af1f34625f9879c423e863bc5f2___(
         (const AccountsSettingsController::_ScheduleLoadAppAccountSettings::__l2::<lambda_7f7c7af1f34625f9879c423e863bc5f2> *)this->_spScheduler._obj,
         &v4);
  if ( v2 < 0 )
    CSafeElementProxy::Release(this);
  return (unsigned int)v2;
}
