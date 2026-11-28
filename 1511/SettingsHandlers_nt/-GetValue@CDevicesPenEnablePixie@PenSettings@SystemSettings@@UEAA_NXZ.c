/*
 * XREFs of ?GetValue@CDevicesPenEnablePixie@PenSettings@SystemSettings@@UEAA_NXZ @ 0x180192FE0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __fastcall SystemSettings::PenSettings::CDevicesPenEnablePixie::GetValue(
        SystemSettings::PenSettings::CDevicesPenEnablePixie *this)
{
  unsigned __int8 pvParam; // [rsp+38h] [rbp+10h] BYREF

  if ( SystemParametersInfoW(0x201Eu, 0, &pvParam, 0) )
    return (pvParam >> 5) & 1;
  else
    return 1;
}
