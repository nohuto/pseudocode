/*
 * XREFs of __tailMerge_SLC_dll @ 0x180017541
 * Callers:
 *     __imp_load_SLRegisterWindowsEvent @ 0x180017535 (__imp_load_SLRegisterWindowsEvent.c)
 *     __imp_load_SLUnregisterWindowsEvent @ 0x1800175BA (__imp_load_SLUnregisterWindowsEvent.c)
 *     __imp_load_SLGetWindowsInformationDWORD @ 0x1800175C6 (__imp_load_SLGetWindowsInformationDWORD.c)
 *     __imp_load_SLIsWindowsGenuineLocal @ 0x1800175D2 (__imp_load_SLIsWindowsGenuineLocal.c)
 *     __imp_load_SLClose @ 0x1800175DE (__imp_load_SLClose.c)
 *     __imp_load_SLOpen @ 0x1800175EA (__imp_load_SLOpen.c)
 *     __imp_load_SLGetWindowsInformation @ 0x180019CBC (__imp_load_SLGetWindowsInformation.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x180011E00 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_SLC_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          (__int64)&_DELAY_IMPORT_DESCRIPTOR_SLC_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
