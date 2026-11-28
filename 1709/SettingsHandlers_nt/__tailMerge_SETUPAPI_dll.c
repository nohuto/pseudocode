/*
 * XREFs of __tailMerge_SETUPAPI_dll @ 0x180017B16
 * Callers:
 *     __imp_load_SetupDiGetClassDevsW @ 0x180017B0A (__imp_load_SetupDiGetClassDevsW.c)
 *     __imp_load_SetupDiEnumDeviceInfo @ 0x180017B8F (__imp_load_SetupDiEnumDeviceInfo.c)
 *     __imp_load_SetupDiOpenDevRegKey @ 0x180017B9B (__imp_load_SetupDiOpenDevRegKey.c)
 *     __imp_load_SetupDiGetDevicePropertyW @ 0x180017BA7 (__imp_load_SetupDiGetDevicePropertyW.c)
 *     __imp_load_SetupDiDestroyDeviceInfoList @ 0x180017BB3 (__imp_load_SetupDiDestroyDeviceInfoList.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x180011E00 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_SETUPAPI_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          (__int64)&_DELAY_IMPORT_DESCRIPTOR_SETUPAPI_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
