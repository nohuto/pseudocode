/*
 * XREFs of __tailMerge_UxTheme_dll @ 0x18001C978
 * Callers:
 *     __imp_load_GetUserColorPreference @ 0x18001C96C (__imp_load_GetUserColorPreference.c)
 *     __imp_load_GetColorFromPreference @ 0x18001C9F1 (__imp_load_GetColorFromPreference.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x180017920 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_UxTheme_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          (__int64)&_DELAY_IMPORT_DESCRIPTOR_UxTheme_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
