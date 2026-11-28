/*
 * XREFs of __tailMerge_SLC_dll @ 0x18000FAC0
 * Callers:
 *     __imp_load_SLRegisterWindowsEvent @ 0x18000FAA0 (__imp_load_SLRegisterWindowsEvent.c)
 *     __imp_load_SLUnregisterWindowsEvent @ 0x18000FB40 (__imp_load_SLUnregisterWindowsEvent.c)
 *     __imp_load_SLIsWindowsGenuineLocal @ 0x18000FB60 (__imp_load_SLIsWindowsGenuineLocal.c)
 *     __imp_load_SLClose @ 0x18000FB80 (__imp_load_SLClose.c)
 *     __imp_load_SLOpen @ 0x18000FBA0 (__imp_load_SLOpen.c)
 *     __imp_load_SLGetWindowsInformationDWORD @ 0x18000FBC0 (__imp_load_SLGetWindowsInformationDWORD.c)
 *     __imp_load_SLGetProductSkuInformation @ 0x18000FBE0 (__imp_load_SLGetProductSkuInformation.c)
 *     __imp_load_SLGetLicensingStatusInformation @ 0x18000FC00 (__imp_load_SLGetLicensingStatusInformation.c)
 *     __imp_load_SLGetSLIDList @ 0x18000FC20 (__imp_load_SLGetSLIDList.c)
 *     __imp_load_SLGetPKeyInformation @ 0x18000FC40 (__imp_load_SLGetPKeyInformation.c)
 *     __imp_load_SLGetWindowsInformation @ 0x18000FC60 (__imp_load_SLGetWindowsInformation.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x180264BF0 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_SLC_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          &_DELAY_IMPORT_DESCRIPTOR_SLC_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
