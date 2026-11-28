/*
 * XREFs of __tailMerge_TWINAPI_dll @ 0x1801CF0D0
 * Callers:
 *     __imp_load_IsWindowServiceSupported @ 0x1801CF0B0 (__imp_load_IsWindowServiceSupported.c)
 *     __imp_load_EnumWindowServices @ 0x1801CF150 (__imp_load_EnumWindowServices.c)
 *     __imp_load_QueryWindowService @ 0x1801CF170 (__imp_load_QueryWindowService.c)
 *     __imp_load_QueryApplicationService @ 0x1801CF190 (__imp_load_QueryApplicationService.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x180189F50 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_TWINAPI_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          (__int64)&_DELAY_IMPORT_DESCRIPTOR_TWINAPI_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
