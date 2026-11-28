/*
 * XREFs of __tailMerge_api_ms_win_core_winrt_string_l1_1_0_dll @ 0x1800FEE12
 * Callers:
 *     __imp_load_WindowsStringHasEmbeddedNull @ 0x1800FEE06 (__imp_load_WindowsStringHasEmbeddedNull.c)
 *     __imp_load_WindowsIsStringEmpty @ 0x1800FEE8B (__imp_load_WindowsIsStringEmpty.c)
 *     __imp_load_WindowsGetStringRawBuffer @ 0x1800FEFE4 (__imp_load_WindowsGetStringRawBuffer.c)
 *     __imp_load_WindowsCreateString @ 0x1800FF014 (__imp_load_WindowsCreateString.c)
 *     __imp_load_WindowsDuplicateString @ 0x1800FF020 (__imp_load_WindowsDuplicateString.c)
 *     __imp_load_WindowsDeleteString @ 0x1800FF02C (__imp_load_WindowsDeleteString.c)
 *     __imp_load_WindowsCompareStringOrdinal @ 0x1800FF038 (__imp_load_WindowsCompareStringOrdinal.c)
 *     __imp_load_WindowsCreateStringReference @ 0x1800FF0CE (__imp_load_WindowsCreateStringReference.c)
 *     __imp_load_WindowsGetStringLen @ 0x1801210A8 (__imp_load_WindowsGetStringLen.c)
 *     __imp_load_WindowsConcatString @ 0x18012120C (__imp_load_WindowsConcatString.c)
 *     __imp_load_WindowsTrimStringEnd @ 0x180121218 (__imp_load_WindowsTrimStringEnd.c)
 *     __imp_load_WindowsSubstringWithSpecifiedLength @ 0x180121364 (__imp_load_WindowsSubstringWithSpecifiedLength.c)
 *     __imp_load_WindowsTrimStringStart @ 0x1801214E0 (__imp_load_WindowsTrimStringStart.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x1800BB480 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_api_ms_win_core_winrt_string_l1_1_0_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  _IMAGE_THUNK_DATA64 *v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          &_DELAY_IMPORT_DESCRIPTOR_api_ms_win_core_winrt_string_l1_1_0_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
