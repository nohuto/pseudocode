/*
 * XREFs of ?SetValue@CDevicesPenArbitrationType@PenSettings@SystemSettings@@UEAAJ_N@Z @ 0x1801BFA20
 * Callers:
 *     <none>
 * Callees:
 *     ??$IgnoreTouchInputWithPen@AEA_N@PenSettingsTelemetry@@SAXAEA_N@Z @ 0x1801BDE90 (--$IgnoreTouchInputWithPen@AEA_N@PenSettingsTelemetry@@SAXAEA_N@Z.c)
 */

__int64 __fastcall SystemSettings::PenSettings::CDevicesPenArbitrationType::SetValue(
        SystemSettings::PenSettings::CDevicesPenArbitrationType *this,
        bool a2)
{
  BOOL v3; // ebx
  bool v5; // [rsp+38h] [rbp+10h] BYREF
  unsigned int pvParam; // [rsp+40h] [rbp+18h] BYREF

  v5 = a2;
  v3 = SystemParametersInfoW(0x2020u, 0, &pvParam, 0);
  if ( v3 )
  {
    pvParam = a2 ? 1 : 3;
    v3 = SystemParametersInfoW(0x2021u, 0, (PVOID)pvParam, 3u);
    PenSettingsTelemetry::IgnoreTouchInputWithPen<bool &>(&v5);
  }
  return !v3 ? 0x80004005 : 0;
}
