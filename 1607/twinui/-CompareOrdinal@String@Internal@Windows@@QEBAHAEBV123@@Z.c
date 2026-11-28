/*
 * XREFs of ?CompareOrdinal@String@Internal@Windows@@QEBAHAEBV123@@Z @ 0x180270D9C
 * Callers:
 *     ?IsWakeableDevice@@YA_NPEAUDeviceDisplayItem@@@Z @ 0x1804E60D8 (-IsWakeableDevice@@YA_NPEAUDeviceDisplayItem@@@Z.c)
 *     ?WithdrawCreative@CSoftLandingManager@SoftLanding@UI@Internal@Windows@@UEAAJPEAUHSTRING__@@0H@Z @ 0x18050EDF0 (-WithdrawCreative@CSoftLandingManager@SoftLanding@UI@Internal@Windows@@UEAAJPEAUHSTRING__@@0H@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Windows::Internal::String::CompareOrdinal(HSTRING *this, HSTRING *a2)
{
  INT32 result; // [rsp+30h] [rbp+8h] BYREF

  result = 0;
  WindowsCompareStringOrdinal(*this, *a2, &result);
  return (unsigned int)result;
}
