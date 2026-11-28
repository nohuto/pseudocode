/*
 * XREFs of __tailMerge_elscore_dll @ 0x18001C300
 * Callers:
 *     __imp_load_MappingGetServices @ 0x18001C2E0 (__imp_load_MappingGetServices.c)
 *     __imp_load_MappingRecognizeText @ 0x18001C380 (__imp_load_MappingRecognizeText.c)
 *     __imp_load_MappingFreePropertyBag @ 0x18001C3A0 (__imp_load_MappingFreePropertyBag.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x1802D1E10 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_elscore_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          &_DELAY_IMPORT_DESCRIPTOR_elscore_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
