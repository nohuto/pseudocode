/*
 * XREFs of ?SetValue@CDevicesPenIhmDesktopModeAutoInvokeEnabled@PenSettings@SystemSettings@@UEAAJ_N@Z @ 0x1801C6540
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180052584 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ @ 0x1800CA620 (-IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ.c)
 *     ?SetValue@CRegBoolSetting@DataModel@SystemSettings@@UEAAJ_N@Z @ 0x1800EA160 (-SetValue@CRegBoolSetting@DataModel@SystemSettings@@UEAAJ_N@Z.c)
 *     ?Instance@PenSettingsTelemetry@@KAPEAV1@XZ @ 0x1801C6164 (-Instance@PenSettingsTelemetry@@KAPEAV1@XZ.c)
 *     ?ShowHandwritingInTabletModeNoKeyboard_@PenSettingsTelemetry@@QEBAX_N@Z @ 0x1801C69A4 (-ShowHandwritingInTabletModeNoKeyboard_@PenSettingsTelemetry@@QEBAX_N@Z.c)
 */

__int64 __fastcall SystemSettings::PenSettings::CDevicesPenIhmDesktopModeAutoInvokeEnabled::SetValue(
        SystemSettings::PenSettings::CDevicesPenIhmDesktopModeAutoInvokeEnabled *this,
        char a2)
{
  LSTATUS v3; // eax
  unsigned __int32 v4; // ebx
  wil::TraceLoggingProvider *v6; // rax
  PenSettingsTelemetry *v7; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v3 = SystemSettings::DataModel::CRegBoolSetting::SetValue(this, a2);
  v4 = v3;
  if ( v3 >= 0 )
  {
    v6 = PenSettingsTelemetry::Instance();
    if ( wil::TraceLoggingProvider::IsEnabled_(v6) )
    {
      PenSettingsTelemetry::Instance();
      PenSettingsTelemetry::ShowHandwritingInTabletModeNoKeyboard_(v7, a2);
    }
    SendNotifyMessageW(HWND_BROADCAST, 0x1Au, 0LL, (LPARAM)L"touch keyboard");
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xEC,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\pen\\lib\\pen.cpp",
      (const char *)(unsigned int)v3);
    return v4;
  }
}
