/*
 * XREFs of ?SetValue@CDevicesPenEnablePixie@PenSettings@SystemSettings@@UEAAJ_N@Z @ 0x1801BFAF0
 * Callers:
 *     <none>
 * Callees:
 *     ??$ShowCursorSettingChanged@AEA_N@PenSettingsTelemetry@@SAXAEA_N@Z @ 0x1801BE228 (--$ShowCursorSettingChanged@AEA_N@PenSettingsTelemetry@@SAXAEA_N@Z.c)
 */

__int64 __fastcall SystemSettings::PenSettings::CDevicesPenEnablePixie::SetValue(
        SystemSettings::PenSettings::CDevicesPenEnablePixie *this,
        bool a2)
{
  BOOL v3; // ebx
  unsigned int v4; // eax
  bool v6; // [rsp+38h] [rbp+10h] BYREF
  unsigned int pvParam; // [rsp+40h] [rbp+18h] BYREF

  v6 = a2;
  v3 = SystemParametersInfoW(0x201Eu, 0, &pvParam, 0);
  if ( v3 )
  {
    if ( a2 )
      v4 = pvParam | 0x20;
    else
      v4 = pvParam & 0xFFFFFFDF;
    pvParam = v4;
    v3 = SystemParametersInfoW(0x201Fu, 0, (PVOID)v4, 3u);
    PenSettingsTelemetry::ShowCursorSettingChanged<bool &>(&v6);
  }
  return !v3 ? 0x80004005 : 0;
}
