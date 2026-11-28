/*
 * XREFs of ?Invoke@DisplayScalingSignoutWarning@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x1800D5B10
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800193A0 (__security_check_cookie.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180052564 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?Stop@?$ActivityBase@VDisplaySettingsLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1800C41DC (-Stop@-$ActivityBase@VDisplaySettingsLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsPro.c)
 *     ??$Start@$$V@ChangeDpiSignoff@CDisplaySettingsTelemetry@DisplaySettingsTelemetry@@SA?AV012@XZ @ 0x1800D47F0 (--$Start@$$V@ChangeDpiSignoff@CDisplaySettingsTelemetry@DisplaySettingsTelemetry@@SA-AV012@XZ.c)
 *     ??1ChangeDpiSignoff@CDisplaySettingsTelemetry@DisplaySettingsTelemetry@@QEAA@XZ @ 0x1800D4D14 (--1ChangeDpiSignoff@CDisplaySettingsTelemetry@DisplaySettingsTelemetry@@QEAA@XZ.c)
 *     ?SignoutInvoked@CDisplaySettingsTelemetry@DisplaySettingsTelemetry@@SAXXZ @ 0x1800D5FC4 (-SignoutInvoked@CDisplaySettingsTelemetry@DisplaySettingsTelemetry@@SAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::DisplayScalingSignoutWarning::Invoke(
        SystemSettings::DataModel::DisplayScalingSignoutWarning *this,
        HWND a2)
{
  const char *v2; // r9
  unsigned int LastError; // ebx
  _QWORD v5[40]; // [rsp+30h] [rbp-158h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+188h] [rbp+0h]

  DisplaySettingsTelemetry::CDisplaySettingsTelemetry::ChangeDpiSignoff::Start<>((DisplaySettingsTelemetry::CDisplaySettingsTelemetry::ChangeDpiSignoff *)v5);
  LastError = 0;
  if ( ExitWindowsEx(0, 0) )
  {
    wil::ActivityBase<DisplaySettingsLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::Stop(v5, 0);
    DisplaySettingsTelemetry::CDisplaySettingsTelemetry::SignoutInvoked();
  }
  else
  {
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)0x67,
                  (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\display\\lib\\scaling.cpp",
                  v2);
  }
  DisplaySettingsTelemetry::CDisplaySettingsTelemetry::ChangeDpiSignoff::~ChangeDpiSignoff((DisplaySettingsTelemetry::CDisplaySettingsTelemetry::ChangeDpiSignoff *)v5);
  return LastError;
}
