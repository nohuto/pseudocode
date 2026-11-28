/*
 * XREFs of ?Invoke@DisplayScalingSignoutWarning@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x1800D0750
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000DFF0 (__security_check_cookie.c)
 *     ?Return_GetLastErrorPreRelease@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1800C5A20 (-Return_GetLastErrorPreRelease@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?Stop@?$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAAXJ@Z @ 0x1800C8878 (-Stop@-$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAAXJ@Z.c)
 *     ??$Start@$$$V@ChangeDpiSignoff@CDisplaySettingsTelemetry@DisplaySettingsTelemetry@@SA?AV012@XZ @ 0x1800CF7F8 (--$Start@$$$V@ChangeDpiSignoff@CDisplaySettingsTelemetry@DisplaySettingsTelemetry@@SA-AV012@XZ.c)
 *     ??1ChangeDpiSignoff@CDisplaySettingsTelemetry@DisplaySettingsTelemetry@@QEAA@XZ @ 0x1800CFC6C (--1ChangeDpiSignoff@CDisplaySettingsTelemetry@DisplaySettingsTelemetry@@QEAA@XZ.c)
 *     ?SignoutInvoked@CDisplaySettingsTelemetry@DisplaySettingsTelemetry@@SAXXZ @ 0x1800D09F8 (-SignoutInvoked@CDisplaySettingsTelemetry@DisplaySettingsTelemetry@@SAXXZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::DisplayScalingSignoutWarning::Invoke(
        SystemSettings::DataModel::DisplayScalingSignoutWarning *this,
        HWND a2)
{
  const char *v2; // r9
  unsigned int LastErrorPreRelease; // ebx
  _BYTE v5[320]; // [rsp+20h] [rbp-158h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+178h] [rbp+0h]

  DisplaySettingsTelemetry::CDisplaySettingsTelemetry::ChangeDpiSignoff::Start<>((struct wil::details::IFailureCallback *)v5);
  LastErrorPreRelease = 0;
  if ( ExitWindowsEx(0, 0) )
  {
    wil::ActivityBase<1,70368744177664,5>::Stop((__int64)v5, 0);
    DisplaySettingsTelemetry::CDisplaySettingsTelemetry::SignoutInvoked();
  }
  else
  {
    LastErrorPreRelease = wil::details::in1diag3::Return_GetLastErrorPreRelease(
                            retaddr,
                            (void *)0x67,
                            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\display\\lib\\scaling.cpp",
                            v2);
  }
  DisplaySettingsTelemetry::CDisplaySettingsTelemetry::ChangeDpiSignoff::~ChangeDpiSignoff((DisplaySettingsTelemetry::CDisplaySettingsTelemetry::ChangeDpiSignoff *)v5);
  return LastErrorPreRelease;
}
