/*
 * XREFs of __tailMerge_SETUPAPI_dll @ 0x1800107C0
 * Callers:
 *     __imp_load_SetupDiGetClassDevsW @ 0x1800107A0 (__imp_load_SetupDiGetClassDevsW.c)
 *     __imp_load_SetupDiEnumDeviceInfo @ 0x180010840 (__imp_load_SetupDiEnumDeviceInfo.c)
 *     __imp_load_SetupDiOpenDevRegKey @ 0x180010860 (__imp_load_SetupDiOpenDevRegKey.c)
 *     __imp_load_SetupDiGetDevicePropertyW @ 0x180010880 (__imp_load_SetupDiGetDevicePropertyW.c)
 *     __imp_load_SetupDiDestroyDeviceInfoList @ 0x1800108A0 (__imp_load_SetupDiDestroyDeviceInfoList.c)
 *     __imp_load_SetupDiCreateDeviceInfoList @ 0x1800108C0 (__imp_load_SetupDiCreateDeviceInfoList.c)
 *     __imp_load_SetupDiOpenDeviceInterfaceW @ 0x1800108E0 (__imp_load_SetupDiOpenDeviceInterfaceW.c)
 *     __imp_load_SetupDiDeleteDeviceInterfaceData @ 0x180010900 (__imp_load_SetupDiDeleteDeviceInterfaceData.c)
 *     __imp_load_SetupDiGetDeviceInterfaceDetailA @ 0x180010920 (__imp_load_SetupDiGetDeviceInterfaceDetailA.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x180264BF0 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_SETUPAPI_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          &_DELAY_IMPORT_DESCRIPTOR_SETUPAPI_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
