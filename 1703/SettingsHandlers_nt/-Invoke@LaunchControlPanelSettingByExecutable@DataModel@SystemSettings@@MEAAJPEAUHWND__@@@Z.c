/*
 * XREFs of ?Invoke@LaunchControlPanelSettingByExecutable@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x18017B910
 * Callers:
 *     ?Invoke@CScreenSaverLink@Personalization@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x18018B100 (-Invoke@CScreenSaverLink@Personalization@SystemSettings@@UEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800115B0 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18001B5E0 (__security_check_cookie.c)
 *     ?Invoke@CShellExecuteSetting@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x1801685D0 (-Invoke@CShellExecuteSetting@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z.c)
 *     ??$Start@AEBQEBGAEBQEBG@LaunchCplByExecutableActivity@HandlersBaseTelemetry@@SA?AV01@AEBQEBG0@Z @ 0x180177E3C (--$Start@AEBQEBGAEBQEBG@LaunchCplByExecutableActivity@HandlersBaseTelemetry@@SA-AV01@AEBQEBG0@Z.c)
 *     ??1LaunchCplByExecutableActivity@HandlersBaseTelemetry@@QEAA@XZ @ 0x180178D48 (--1LaunchCplByExecutableActivity@HandlersBaseTelemetry@@QEAA@XZ.c)
 *     ?Stop@?$ActivityBase@VHandlersBaseTraceLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18017D250 (-Stop@-$ActivityBase@VHandlersBaseTraceLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsP.c)
 */

__int64 __fastcall SystemSettings::DataModel::LaunchControlPanelSettingByExecutable::Invoke(
        SystemSettings::DataModel::LaunchControlPanelSettingByExecutable *this,
        HWND a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  _BYTE v7[320]; // [rsp+20h] [rbp-158h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+178h] [rbp+0h]

  HandlersBaseTelemetry::LaunchCplByExecutableActivity::Start<unsigned short const * const &,unsigned short const * const &>(
    (HandlersBaseTelemetry::LaunchCplByExecutableActivity *)v7,
    (const unsigned __int16 **)(*((_QWORD *)this + 10) + 24LL),
    (const unsigned __int16 **)(*((_QWORD *)this + 10) + 32LL));
  AllowSetForegroundWindow(0xFFFFFFFF);
  v4 = SystemSettings::DataModel::CShellExecuteSetting::Invoke(this, a2);
  v5 = v4;
  if ( v4 >= 0 )
  {
    wil::ActivityBase<HandlersBaseTraceLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::Stop(v7);
    v5 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0xAD9,
      (__int64)"internal\\Shell\\inc\\SettingHandlersBaseCore.h",
      (const char *)(unsigned int)v4);
  }
  HandlersBaseTelemetry::LaunchCplByExecutableActivity::~LaunchCplByExecutableActivity((HandlersBaseTelemetry::LaunchCplByExecutableActivity *)v7);
  return v5;
}
