/*
 * XREFs of ?ApplyDpiChange@CDisplayData@@QEAAJHJ@Z @ 0x1800D8558
 * Callers:
 *     ?SetDpiOverrideImmediate@CDisplayDataSingleton@@UEAAJJ@Z @ 0x1800C2AA0 (-SetDpiOverrideImmediate@CDisplayDataSingleton@@UEAAJJ@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800193A0 (__security_check_cookie.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1800C236C (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ??$ScaleFactorChanged@AEAJAEAW4DEVICE_SCALE_FACTOR@@AEAW41@_NAEAH@CDisplaySettingsTelemetry@DisplaySettingsTelemetry@@SAXAEAJAEAW4DEVICE_SCALE_FACTOR@@1$$QEA_NAEAH@Z @ 0x1800D8130 (--$ScaleFactorChanged@AEAJAEAW4DEVICE_SCALE_FACTOR@@AEAW41@_NAEAH@CDisplaySettingsTelemetry@Disp.c)
 *     ?GetScaleFactorForView@CDisplayData@@QEAA?AW4DEVICE_SCALE_FACTOR@@H@Z @ 0x1800D92BC (-GetScaleFactorForView@CDisplayData@@QEAA-AW4DEVICE_SCALE_FACTOR@@H@Z.c)
 *     ?IsPrimaryView@CDisplayData@@QEAA_NH@Z @ 0x1800DA9B8 (-IsPrimaryView@CDisplayData@@QEAA_NH@Z.c)
 *     ?_ViewDataFromViewIndex@CDisplayData@@AEAAPEAU_ViewData@@H_N@Z @ 0x1800DED78 (-_ViewDataFromViewIndex@CDisplayData@@AEAAPEAU_ViewData@@H_N@Z.c)
 */

__int64 __fastcall CDisplayData::ApplyDpiChange(CDisplayData *this, int a2, int a3)
{
  bool v6; // r8
  struct _ViewData *v7; // rax
  __int64 v8; // r8
  unsigned __int32 v9; // eax
  bool IsPrimaryView; // [rsp+30h] [rbp-40h] BYREF
  int v12; // [rsp+38h] [rbp-38h] BYREF
  enum DEVICE_SCALE_FACTOR v13; // [rsp+40h] [rbp-30h] BYREF
  enum DEVICE_SCALE_FACTOR ScaleFactorForView; // [rsp+44h] [rbp-2Ch] BYREF
  int v15; // [rsp+48h] [rbp-28h] BYREF
  DISPLAYCONFIG_DEVICE_INFO_HEADER setPacket; // [rsp+50h] [rbp-20h] BYREF
  int v17; // [rsp+64h] [rbp-Ch]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+18h]

  v12 = a2;
  v15 = a3;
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
    return wil::details::in1diag3::Return_Win32(
             retaddr,
             (void *)0x2C6,
             (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\display\\lib\\displaydata.cpp",
             (const char *)v9);
  v13 = CDisplayData::GetScaleFactorForView(this, a2);
  IsPrimaryView = CDisplayData::IsPrimaryView(this, a2);
  DisplaySettingsTelemetry::CDisplaySettingsTelemetry::ScaleFactorChanged<long &,enum DEVICE_SCALE_FACTOR &,enum DEVICE_SCALE_FACTOR &,bool,int &>(
    &v15,
    &ScaleFactorForView,
    &v13,
    &IsPrimaryView,
    &v12);
  return 0LL;
}
