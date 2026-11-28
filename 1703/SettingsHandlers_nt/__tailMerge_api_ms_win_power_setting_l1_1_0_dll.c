/*
 * XREFs of __tailMerge_api_ms_win_power_setting_l1_1_0_dll @ 0x18001BFF4
 * Callers:
 *     __imp_load_PowerGetActiveScheme @ 0x18001BFE8 (__imp_load_PowerGetActiveScheme.c)
 *     __imp_load_PowerReadDCValue @ 0x18001C06D (__imp_load_PowerReadDCValue.c)
 *     __imp_load_PowerWriteDCValueIndex @ 0x18001C079 (__imp_load_PowerWriteDCValueIndex.c)
 *     __imp_load_PowerSetActiveScheme @ 0x18001C085 (__imp_load_PowerSetActiveScheme.c)
 *     __imp_load_PowerWriteACValueIndex @ 0x18001C251 (__imp_load_PowerWriteACValueIndex.c)
 *     __imp_load_PowerReadACValue @ 0x18001C269 (__imp_load_PowerReadACValue.c)
 *     __imp_load_PowerSettingRegisterNotification @ 0x18001C4A1 (__imp_load_PowerSettingRegisterNotification.c)
 *     __imp_load_PowerSettingUnregisterNotification @ 0x18001C4AD (__imp_load_PowerSettingUnregisterNotification.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x180017920 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_api_ms_win_power_setting_l1_1_0_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          (__int64)&_DELAY_IMPORT_DESCRIPTOR_api_ms_win_power_setting_l1_1_0_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
