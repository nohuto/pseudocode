/*
 * XREFs of __tailMerge_tdh_dll @ 0x180172F30
 * Callers:
 *     __imp_load_TdhGetEventInformation @ 0x180172F10 (__imp_load_TdhGetEventInformation.c)
 *     __imp_load_TdhGetProperty @ 0x180172FB0 (__imp_load_TdhGetProperty.c)
 *     __imp_load_TdhGetPropertySize @ 0x180174CA0 (__imp_load_TdhGetPropertySize.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x1800C7A60 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_tdh_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          (__int64)&_DELAY_IMPORT_DESCRIPTOR_tdh_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
