/*
 * XREFs of ?Invoke@LaunchControlPanelSettingByExecutable@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x180151DD0
 * Callers:
 *     ?Invoke@CScreenSaverLink@Personalization@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x180161CB0 (-Invoke@CScreenSaverLink@Personalization@SystemSettings@@UEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000EEDC (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800159B0 (__security_check_cookie.c)
 *     ?Invoke@CShellExecuteSetting@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x18013F900 (-Invoke@CShellExecuteSetting@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z.c)
 *     ??0?$ActivityBase@VHandlersBaseTraceLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x18014E840 (--0-$ActivityBase@VHandlersBaseTraceLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProv.c)
 *     ??1LaunchCplByExecutableActivity@HandlersBaseTelemetry@@QEAA@XZ @ 0x18014F500 (--1LaunchCplByExecutableActivity@HandlersBaseTelemetry@@QEAA@XZ.c)
 *     ?StartActivity@LaunchCplByExecutableActivity@HandlersBaseTelemetry@@QEAAXPEBG0@Z @ 0x180153428 (-StartActivity@LaunchCplByExecutableActivity@HandlersBaseTelemetry@@QEAAXPEBG0@Z.c)
 *     ?Stop@?$ActivityBase@VHandlersBaseTraceLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1801535F8 (-Stop@-$ActivityBase@VHandlersBaseTraceLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsP.c)
 */

__int64 __fastcall SystemSettings::DataModel::LaunchControlPanelSettingByExecutable::Invoke(
        SystemSettings::DataModel::LaunchControlPanelSettingByExecutable *this,
        HWND a2)
{
  __int64 v4; // rbx
  int v5; // eax
  unsigned int v6; // ebx
  const char *v7; // r9
  __int64 result; // rax
  _QWORD v9[40]; // [rsp+30h] [rbp-158h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+188h] [rbp+0h]

  try
  {
    v4 = *((_QWORD *)this + 12);
    wil::ActivityBase<HandlersBaseTraceLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<HandlersBaseTraceLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>(
      (__int64)v9,
      (__int64)"LaunchCplByExecutableActivity");
    v9[0] = &HandlersBaseTelemetry::LaunchCplByExecutableActivity::`vftable';
    HandlersBaseTelemetry::LaunchCplByExecutableActivity::StartActivity(
      (HandlersBaseTelemetry::LaunchCplByExecutableActivity *)v9,
      *(const unsigned __int16 **)(v4 + 24),
      *(const unsigned __int16 **)(v4 + 32));
    AllowSetForegroundWindow(0xFFFFFFFF);
    v5 = SystemSettings::DataModel::CShellExecuteSetting::Invoke(this, a2);
    v6 = v5;
    if ( v5 >= 0 )
    {
      wil::ActivityBase<HandlersBaseTraceLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::Stop(v9);
      HandlersBaseTelemetry::LaunchCplByExecutableActivity::~LaunchCplByExecutableActivity((HandlersBaseTelemetry::LaunchCplByExecutableActivity *)v9);
      result = 0LL;
    }
    else
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0xB40,
        (__int64)"internal\\onecoreuapshell\\inc\\SettingHandlersBaseCore.h",
        (const char *)(unsigned int)v5);
      HandlersBaseTelemetry::LaunchCplByExecutableActivity::~LaunchCplByExecutableActivity((HandlersBaseTelemetry::LaunchCplByExecutableActivity *)v9);
      result = v6;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0xB45,
                           (__int64)"internal\\onecoreuapshell\\inc\\SettingHandlersBaseCore.h",
                           v7);
  }
  return result;
}
