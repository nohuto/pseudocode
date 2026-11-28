/*
 * XREFs of __tailMerge_WINBRAND_dll @ 0x180017FD9
 * Callers:
 *     __imp_load_BrandingLoadStringForEdition @ 0x180017FCD (__imp_load_BrandingLoadStringForEdition.c)
 *     __imp_load_BrandingLoadString @ 0x180018052 (__imp_load_BrandingLoadString.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x180011E00 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_WINBRAND_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          (__int64)&_DELAY_IMPORT_DESCRIPTOR_WINBRAND_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
