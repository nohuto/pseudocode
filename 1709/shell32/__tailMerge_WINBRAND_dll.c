/*
 * XREFs of __tailMerge_WINBRAND_dll @ 0x18010A1AD
 * Callers:
 *     __imp_load_BrandingFormatString @ 0x18010A1A1 (__imp_load_BrandingFormatString.c)
 *     __imp_load_BrandingLoadImage @ 0x18010A226 (__imp_load_BrandingLoadImage.c)
 *     __imp_load_GetEULAInCurrentUILanguage @ 0x18010A232 (__imp_load_GetEULAInCurrentUILanguage.c)
 *     __imp_load_EulaFreeBuffer @ 0x18010A23E (__imp_load_EulaFreeBuffer.c)
 *     __imp_load_BrandingLoadString @ 0x18010A24A (__imp_load_BrandingLoadString.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x18007BFF0 (__delayLoadHelper2.c)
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
