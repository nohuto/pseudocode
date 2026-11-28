/*
 * XREFs of ?GetValue@CDevicesPenEnablePixie@PenSettings@SystemSettings@@UEAA_NXZ @ 0x1801906D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __fastcall SystemSettings::PenSettings::CDevicesPenEnablePixie::GetValue(
        SystemSettings::PenSettings::CDevicesPenEnablePixie *this)
{
  int pvParam; // [rsp+38h] [rbp+10h] BYREF

  return !SystemParametersInfoW(0x201Eu, 0, &pvParam, 0) || (pvParam & 0x20) != 0;
}
