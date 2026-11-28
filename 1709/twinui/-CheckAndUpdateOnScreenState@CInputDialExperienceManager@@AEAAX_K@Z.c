/*
 * XREFs of ?CheckAndUpdateOnScreenState@CInputDialExperienceManager@@AEAAX_K@Z @ 0x180284BB8
 * Callers:
 *     ?OnMessage@CInputDialExperienceManager@@UEAAJI_K_J@Z @ 0x18004EB30 (-OnMessage@CInputDialExperienceManager@@UEAAJI_K_J@Z.c)
 * Callees:
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x18004F970 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180088868 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800F6A54 (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?OnInputDialOnScreenContactEnd@CInputDialExperienceManager@@UEAAJXZ @ 0x180286540 (-OnInputDialOnScreenContactEnd@CInputDialExperienceManager@@UEAAJXZ.c)
 *     ?OnInputDialOnScreenContactStart@CInputDialExperienceManager@@UEAAJUtagPOINT@@UtagRECT@@@Z @ 0x1802866B0 (-OnInputDialOnScreenContactStart@CInputDialExperienceManager@@UEAAJUtagPOINT@@UtagRECT@@@Z.c)
 */

void __fastcall CInputDialExperienceManager::CheckAndUpdateOnScreenState(
        CInputDialExperienceManager *this,
        unsigned __int64 wParam)
{
  unsigned __int16 v2; // di
  const char *v4; // r9
  unsigned int v5; // edx
  HRESULT v6; // eax
  HRESULT v7; // eax
  tagRECT deviceRect; // [rsp+30h] [rbp-68h] BYREF
  tagINTERACTIVECTRL_INFO info; // [rsp+40h] [rbp-58h] BYREF
  tagINTERACTIVECTRL_DEVICE_INFO deviceInfo; // [rsp+60h] [rbp-38h] BYREF
  void *retaddr; // [rsp+98h] [rbp+0h]

  v2 = wParam;
  if ( !(unsigned int)GetInteractiveControlInfo((unsigned int)wParam, &info) )
  {
    v5 = 1586;
LABEL_3:
    wil::details::in1diag3::_Log_GetLastError(
      retaddr,
      v5,
      "shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
      v4);
    return;
  }
  if ( (info.flags & 2) != 0 )
  {
    if ( !(unsigned int)GetInteractiveControlDeviceInfo(v2, &deviceInfo) )
    {
      v5 = 1600;
      goto LABEL_3;
    }
    deviceRect = deviceInfo.deviceRect;
    v6 = CInputDialExperienceManager::OnInputDialOnScreenContactStart(
           (CInputDialExperienceManager *)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,InputDial::IInputDialDeviceCallback,IInputHostLayoutChanges,IImmersiveSessionIdleNotification,IImmersiveShellHookNotification,IImmersiveWindowMessageNotification,IMultitaskingViewVisibilityNotification>,
           info.ptPixelLocation,
           &deviceRect);
    if ( v6 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        0x642u,
        "shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
        v6);
    InputDial::InputDialTraceProvider::Info(
      (wil::details::static_lazy<InputDial::InputDialTraceProvider> *)"shell\\twinui\\inputdial\\experiencemanager\\input"
                                                                      "dialexperiencemanager.cpp",
      "na",
      0x643u,
      "CheckAndUpdateOnScreenState: OnInputDialOnScreenContactStart(x=%d, y=%d)",
      info.ptPixelLocation.x,
      info.ptPixelLocation.y);
  }
  else if ( this->_lastKnownOnScreenState )
  {
    v7 = CInputDialExperienceManager::OnInputDialOnScreenContactEnd((CInputDialExperienceManager *)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,InputDial::IInputDialDeviceCallback,IInputHostLayoutChanges,IImmersiveSessionIdleNotification,IImmersiveShellHookNotification,IImmersiveWindowMessageNotification,IMultitaskingViewVisibilityNotification>);
    if ( v7 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        0x649u,
        "shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
        v7);
    InputDial::InputDialTraceProvider::Info(
      (wil::details::static_lazy<InputDial::InputDialTraceProvider> *)"shell\\twinui\\inputdial\\experiencemanager\\input"
                                                                      "dialexperiencemanager.cpp",
      "na",
      0x64Au,
      "CheckAndUpdateOnScreenState: OnInputDialOnScreenContactEnd");
  }
}
