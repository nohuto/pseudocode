/*
 * XREFs of ?_ScheduleLoadAppCommands@SettingsController@@AEAAJXZ @ 0x1804CA684
 * Callers:
 *     ?Initialize@SettingsController@@IEAAJPEAVSettingsUI@@PEAVAppInfo@@@Z @ 0x1804C9954 (-Initialize@SettingsController@@IEAAJPEAVSettingsUI@@PEAVAppInfo@@@Z.c)
 * Callees:
 *     ?Release@CSafeElementProxy@@QEAAKXZ @ 0x1803F705C (-Release@CSafeElementProxy@@QEAAKXZ.c)
 *     ??$AddTask@V_lambda_c511ed81a74a6dc0b9364a123803d618_@@@TaskScheduler@shell@@QEAAJAEBV_lambda_c511ed81a74a6dc0b9364a123803d618_@@@Z @ 0x1804C8DE0 (--$AddTask@V_lambda_c511ed81a74a6dc0b9364a123803d618_@@@TaskScheduler@shell@@QEAAJAEBV_lambda_c5.c)
 */

__int64 __fastcall SettingsController::_ScheduleLoadAppCommands(SettingsController *this)
{
  int v2; // edi
  SettingsController *v4; // [rsp+30h] [rbp+8h] BYREF

  _InterlockedIncrement((volatile signed __int32 *)this + 8);
  v4 = this;
  v2 = shell::TaskScheduler::AddTask<_lambda_c511ed81a74a6dc0b9364a123803d618_>(*((_QWORD *)this + 25), &v4);
  if ( v2 < 0 )
    CSafeElementProxy::Release(this);
  return (unsigned int)v2;
}
