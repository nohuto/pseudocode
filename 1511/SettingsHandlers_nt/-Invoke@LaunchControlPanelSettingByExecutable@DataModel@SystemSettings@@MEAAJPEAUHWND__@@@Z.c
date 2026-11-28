/*
 * XREFs of ?Invoke@LaunchControlPanelSettingByExecutable@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x18015B6C0
 * Callers:
 *     ?Invoke@CScreenSaverLink@Personalization@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x1801683E0 (-Invoke@CScreenSaverLink@Personalization@SystemSettings@@UEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000DFF0 (__security_check_cookie.c)
 *     ?Invoke@CShellExecuteSetting@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x1800C3580 (-Invoke@CShellExecuteSetting@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800C5A40 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Stop@?$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAAXJ@Z @ 0x1800C8878 (-Stop@-$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAAXJ@Z.c)
 *     ??$Start@AEBQEBGAEBQEBG@LaunchCplByExecutableActivity@HandlersBaseTelemetry@@SA?AV01@AEBQEBG0@Z @ 0x180159F28 (--$Start@AEBQEBGAEBQEBG@LaunchCplByExecutableActivity@HandlersBaseTelemetry@@SA-AV01@AEBQEBG0@Z.c)
 *     ??1LaunchCplByExecutableActivity@HandlersBaseTelemetry@@QEAA@XZ @ 0x18015A3E4 (--1LaunchCplByExecutableActivity@HandlersBaseTelemetry@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::LaunchControlPanelSettingByExecutable::Invoke(
        SystemSettings::DataModel::LaunchControlPanelSettingByExecutable *this,
        HWND a2)
{
  signed int v4; // eax
  unsigned int v5; // ebx
  _BYTE v7[320]; // [rsp+30h] [rbp-158h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+188h] [rbp+0h]

  HandlersBaseTelemetry::LaunchCplByExecutableActivity::Start<unsigned short const * const &,unsigned short const * const &>(
    (HandlersBaseTelemetry::LaunchCplByExecutableActivity *)v7,
    (const unsigned __int16 **)(*((_QWORD *)this + 8) + 24LL),
    (const unsigned __int16 **)(*((_QWORD *)this + 8) + 32LL));
  AllowSetForegroundWindow(0xFFFFFFFF);
  v4 = SystemSettings::DataModel::CShellExecuteSetting::Invoke(this, a2);
  v5 = v4;
  if ( v4 >= 0 )
    wil::ActivityBase<1,70368744177664,5>::Stop((__int64)v7, v4);
  else
    wil::details::in1diag3::Return_Hr(
      retaddr,
      2734LL,
      (__int64)"Shell\\SystemSettingsThreshold\\handlers\\internal\\common\\SettingHandlersBaseThreshold.h",
      (const char *)(unsigned int)v4);
  HandlersBaseTelemetry::LaunchCplByExecutableActivity::~LaunchCplByExecutableActivity((HandlersBaseTelemetry::LaunchCplByExecutableActivity *)v7);
  return v5;
}
