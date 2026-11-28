/*
 * XREFs of __tailMerge_elscore_dll @ 0x1801CF330
 * Callers:
 *     __imp_load_MappingGetServices @ 0x1801CF310 (__imp_load_MappingGetServices.c)
 *     __imp_load_MappingRecognizeText @ 0x1801CF3B0 (__imp_load_MappingRecognizeText.c)
 *     __imp_load_MappingFreePropertyBag @ 0x1801CF3D0 (__imp_load_MappingFreePropertyBag.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x180189F50 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_elscore_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          (__int64)&_DELAY_IMPORT_DESCRIPTOR_elscore_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
