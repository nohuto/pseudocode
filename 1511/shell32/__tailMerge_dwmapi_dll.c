/*
 * XREFs of __tailMerge_dwmapi_dll @ 0x18016B7A0
 * Callers:
 *     __imp_load_DwmpIsCompositionCapable @ 0x18016B780 (__imp_load_DwmpIsCompositionCapable.c)
 *     __imp_load_DwmEnableBlurBehindWindow @ 0x18016B820 (__imp_load_DwmEnableBlurBehindWindow.c)
 *     __imp_load_DwmFlush @ 0x18016B840 (__imp_load_DwmFlush.c)
 *     __imp_load_DwmIsCompositionEnabled @ 0x18016B860 (__imp_load_DwmIsCompositionEnabled.c)
 *     __imp_load_DwmSetWindowAttribute @ 0x18016B880 (__imp_load_DwmSetWindowAttribute.c)
 *     __imp_load_DwmpTransitionWindow @ 0x18016B8A0 (__imp_load_DwmpTransitionWindow.c)
 *     __imp_load_DwmpGetColorizationParameters @ 0x180174910 (__imp_load_DwmpGetColorizationParameters.c)
 *     __imp_load_DwmpSetColorizationParameters @ 0x180174930 (__imp_load_DwmpSetColorizationParameters.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x1800C7A60 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_dwmapi_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          (__int64)&_DELAY_IMPORT_DESCRIPTOR_dwmapi_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
