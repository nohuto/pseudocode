/*
 * XREFs of ?ApplyDpiChange@CDisplayData@@QEAAJHJ@Z @ 0x1800D31FC
 * Callers:
 *     ?ApplySettings@CDisplayDataSingleton@@QEAAXPEAUHWND__@@PEA_N1@Z @ 0x1800BE618 (-ApplySettings@CDisplayDataSingleton@@QEAAXPEAUHWND__@@PEA_N1@Z.c)
 *     ?SetDpiOverrideImmediate@CDisplayDataSingleton@@UEAAJJ@Z @ 0x1800C6550 (-SetDpiOverrideImmediate@CDisplayDataSingleton@@UEAAJJ@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000DFF0 (__security_check_cookie.c)
 *     ?Return_Win32PreRelease@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1800C5A74 (-Return_Win32PreRelease@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ??$ScaleFactorChanged@AEAJAEAW4DEVICE_SCALE_FACTOR@@AEAW41@_NAEAH@CDisplaySettingsTelemetry@DisplaySettingsTelemetry@@SAXAEAJAEAW4DEVICE_SCALE_FACTOR@@1$$QEA_NAEAH@Z @ 0x1800D2D70 (--$ScaleFactorChanged@AEAJAEAW4DEVICE_SCALE_FACTOR@@AEAW41@_NAEAH@CDisplaySettingsTelemetry@Disp.c)
 *     ?GetScaleFactorForView@CDisplayData@@QEAA?AW4DEVICE_SCALE_FACTOR@@H@Z @ 0x1800D3DA4 (-GetScaleFactorForView@CDisplayData@@QEAA-AW4DEVICE_SCALE_FACTOR@@H@Z.c)
 *     ?IsPrimaryView@CDisplayData@@QEAA_NH@Z @ 0x1800D55CC (-IsPrimaryView@CDisplayData@@QEAA_NH@Z.c)
 *     ?_ViewDataFromViewIndex@CDisplayData@@AEAAPEAU_ViewData@@H_N@Z @ 0x1800DB34C (-_ViewDataFromViewIndex@CDisplayData@@AEAAPEAU_ViewData@@H_N@Z.c)
 */

__int64 __fastcall CDisplayData::ApplyDpiChange(CDisplayData *this, int a2, int a3)
{
  bool v6; // r8
  struct _ViewData *v7; // rax
  __int64 v8; // r8
  unsigned __int32 v9; // eax
  bool IsPrimaryView; // [rsp+30h] [rbp-40h] BYREF
  enum DEVICE_SCALE_FACTOR v12; // [rsp+34h] [rbp-3Ch] BYREF
  enum DEVICE_SCALE_FACTOR ScaleFactorForView; // [rsp+38h] [rbp-38h] BYREF
  int v14; // [rsp+40h] [rbp-30h] BYREF
  int v15; // [rsp+48h] [rbp-28h] BYREF
  DISPLAYCONFIG_DEVICE_INFO_HEADER setPacket; // [rsp+50h] [rbp-20h] BYREF
  int v17; // [rsp+64h] [rbp-Ch]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+18h]

  v15 = a2;
  v14 = a3;
  ScaleFactorForView = CDisplayData::GetScaleFactorForView(this, a2);
  v7 = CDisplayData::_ViewDataFromViewIndex(this, a2, v6);
  v8 = *((_QWORD *)this + 7);
  setPacket.type = -4;
  setPacket.size = 24;
  setPacket.adapterId = *(LUID *)(v8 + 72LL * *((int *)v7 + 3));
  setPacket.id = *(_DWORD *)(v8 + 72LL * *((int *)v7 + 3) + 8);
  v17 = a3;
  v9 = DisplayConfigSetDeviceInfo(&setPacket);
  if ( v9 )
    return wil::details::in1diag3::Return_Win32PreRelease(
             retaddr,
             710LL,
             (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\display\\lib\\displaydata.cpp",
             (const char *)v9);
  v12 = CDisplayData::GetScaleFactorForView(this, a2);
  IsPrimaryView = CDisplayData::IsPrimaryView(this, a2);
  DisplaySettingsTelemetry::CDisplaySettingsTelemetry::ScaleFactorChanged<long &,enum DEVICE_SCALE_FACTOR &,enum DEVICE_SCALE_FACTOR &,bool,int &>(
    &v14,
    &ScaleFactorForView,
    &v12,
    &IsPrimaryView,
    &v15);
  return 0LL;
}
