/*
 * XREFs of __tailMerge_api_ms_win_core_winrt_string_l1_1_0_dll @ 0x1801AB470
 * Callers:
 *     __imp_load_WindowsStringHasEmbeddedNull @ 0x1801AB450 (__imp_load_WindowsStringHasEmbeddedNull.c)
 *     __imp_load_WindowsIsStringEmpty @ 0x1801AB4F0 (__imp_load_WindowsIsStringEmpty.c)
 *     __imp_load_WindowsGetStringRawBuffer @ 0x1801AB700 (__imp_load_WindowsGetStringRawBuffer.c)
 *     __imp_load_WindowsDeleteString @ 0x1801CE1B0 (__imp_load_WindowsDeleteString.c)
 *     __imp_load_WindowsCreateString @ 0x1801CE1D0 (__imp_load_WindowsCreateString.c)
 *     __imp_load_WindowsCreateStringReference @ 0x1801CE290 (__imp_load_WindowsCreateStringReference.c)
 *     __imp_load_WindowsDuplicateString @ 0x1801CE600 (__imp_load_WindowsDuplicateString.c)
 *     __imp_load_WindowsGetStringLen @ 0x1801CE640 (__imp_load_WindowsGetStringLen.c)
 *     __imp_load_WindowsConcatString @ 0x1801CE7A0 (__imp_load_WindowsConcatString.c)
 *     __imp_load_WindowsTrimStringEnd @ 0x1801CE7C0 (__imp_load_WindowsTrimStringEnd.c)
 *     __imp_load_WindowsSubstringWithSpecifiedLength @ 0x1801CE9C0 (__imp_load_WindowsSubstringWithSpecifiedLength.c)
 *     __imp_load_WindowsCompareStringOrdinal @ 0x1801CE9E0 (__imp_load_WindowsCompareStringOrdinal.c)
 *     __imp_load_WindowsTrimStringStart @ 0x1801CECF0 (__imp_load_WindowsTrimStringStart.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x180189F50 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_api_ms_win_core_winrt_string_l1_1_0_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          (__int64)&_DELAY_IMPORT_DESCRIPTOR_api_ms_win_core_winrt_string_l1_1_0_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
