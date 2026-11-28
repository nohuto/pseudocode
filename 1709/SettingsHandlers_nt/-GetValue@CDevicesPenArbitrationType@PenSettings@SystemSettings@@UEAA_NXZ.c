/*
 * XREFs of ?GetValue@CDevicesPenArbitrationType@PenSettings@SystemSettings@@UEAA_NXZ @ 0x1801906A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __fastcall SystemSettings::PenSettings::CDevicesPenArbitrationType::GetValue(
        SystemSettings::PenSettings::CDevicesPenArbitrationType *this)
{
  int pvParam; // [rsp+38h] [rbp+10h] BYREF

  return SystemParametersInfoW(0x2020u, 0, &pvParam, 0) && pvParam == 1;
}
