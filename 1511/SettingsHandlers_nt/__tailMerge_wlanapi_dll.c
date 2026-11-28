/*
 * XREFs of __tailMerge_wlanapi_dll @ 0x180010960
 * Callers:
 *     __imp_load_WlanOpenHandle @ 0x180010940 (__imp_load_WlanOpenHandle.c)
 *     __imp_load_WlanDeleteProfile @ 0x1800109E0 (__imp_load_WlanDeleteProfile.c)
 *     __imp_load_WlanEnumInterfaces @ 0x180010A00 (__imp_load_WlanEnumInterfaces.c)
 *     __imp_load_WlanGetProfileList @ 0x180010A20 (__imp_load_WlanGetProfileList.c)
 *     __imp_load_WlanGetProfile @ 0x180010A40 (__imp_load_WlanGetProfile.c)
 *     __imp_load_WlanFreeMemory @ 0x180010A60 (__imp_load_WlanFreeMemory.c)
 *     __imp_load_WlanCloseHandle @ 0x180010A80 (__imp_load_WlanCloseHandle.c)
 *     __imp_load_WlanQueryInterface @ 0x180010AA0 (__imp_load_WlanQueryInterface.c)
 *     __imp_load_WlanPrivateQueryInterface @ 0x180010AC0 (__imp_load_WlanPrivateQueryInterface.c)
 *     __imp_load_WlanPrivateSetInterface @ 0x180010AE0 (__imp_load_WlanPrivateSetInterface.c)
 *     __imp_load_WlanGetProfileMetadata @ 0x180010B00 (__imp_load_WlanGetProfileMetadata.c)
 *     __imp_load_WlanUtf8SsidToDisplayName @ 0x180010EA0 (__imp_load_WlanUtf8SsidToDisplayName.c)
 *     __imp_load_WlanStringToSsid @ 0x1800139F0 (__imp_load_WlanStringToSsid.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x180264BF0 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_wlanapi_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          &_DELAY_IMPORT_DESCRIPTOR_wlanapi_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
