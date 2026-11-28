/*
 * XREFs of __tailMerge_wlanapi_dll @ 0x18001D33B
 * Callers:
 *     __imp_load_WlanOpenHandle @ 0x18001D32F (__imp_load_WlanOpenHandle.c)
 *     __imp_load_WlanQueryInterface @ 0x18001D3B4 (__imp_load_WlanQueryInterface.c)
 *     __imp_load_WlanFreeMemory @ 0x18001D3C0 (__imp_load_WlanFreeMemory.c)
 *     __imp_load_WlanCloseHandle @ 0x18001D3CC (__imp_load_WlanCloseHandle.c)
 *     __imp_load_WlanGetProfile @ 0x18001D3D8 (__imp_load_WlanGetProfile.c)
 *     __imp_load_WlanUtf8SsidToDisplayName @ 0x18001D60F (__imp_load_WlanUtf8SsidToDisplayName.c)
 *     __imp_load_WlanStringToSsid @ 0x18003FBAB (__imp_load_WlanStringToSsid.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x180017920 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_wlanapi_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          (__int64)&_DELAY_IMPORT_DESCRIPTOR_wlanapi_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
