/*
 * XREFs of ?Invoke@DisplayScalingLegacyCustomWarning@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x1800D0680
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000DFF0 (__security_check_cookie.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ?Return_GetLastErrorPreRelease@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1800C5A20 (-Return_GetLastErrorPreRelease@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?Stop@?$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAAXJ@Z @ 0x1800C8878 (-Stop@-$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAAXJ@Z.c)
 *     ??$Start@$$$V@ChangeDpiSignoff@CDisplaySettingsTelemetry@DisplaySettingsTelemetry@@SA?AV012@XZ @ 0x1800CF7F8 (--$Start@$$$V@ChangeDpiSignoff@CDisplaySettingsTelemetry@DisplaySettingsTelemetry@@SA-AV012@XZ.c)
 *     ??1ChangeDpiSignoff@CDisplaySettingsTelemetry@DisplaySettingsTelemetry@@QEAA@XZ @ 0x1800CFC6C (--1ChangeDpiSignoff@CDisplaySettingsTelemetry@DisplaySettingsTelemetry@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::DisplayScalingLegacyCustomWarning::Invoke(
        SystemSettings::DataModel::DisplayScalingLegacyCustomWarning *this,
        HWND a2)
{
  const char *v3; // r9
  unsigned int LastErrorPreRelease; // ebx
  _BYTE v6[320]; // [rsp+30h] [rbp-158h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+188h] [rbp+0h]

  DisplaySettingsTelemetry::CDisplaySettingsTelemetry::ChangeDpiSignoff::Start<>((struct wil::details::IFailureCallback *)v6);
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 28) + 64LL))(*((_QWORD *)this + 28));
  LastErrorPreRelease = 0;
  if ( ExitWindowsEx(0, 0) )
    wil::ActivityBase<1,70368744177664,5>::Stop((__int64)v6, 0);
  else
    LastErrorPreRelease = wil::details::in1diag3::Return_GetLastErrorPreRelease(
                            retaddr,
                            (void *)0xA3,
                            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\display\\lib\\scaling.cpp",
                            v3);
  DisplaySettingsTelemetry::CDisplaySettingsTelemetry::ChangeDpiSignoff::~ChangeDpiSignoff((DisplaySettingsTelemetry::CDisplaySettingsTelemetry::ChangeDpiSignoff *)v6);
  return LastErrorPreRelease;
}
