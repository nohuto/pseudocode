/*
 * XREFs of __tailMerge_POWRPROF_dll @ 0x18001ACA0
 * Callers:
 *     __imp_load_PowerDeterminePlatformRole @ 0x18001AC80 (__imp_load_PowerDeterminePlatformRole.c)
 *     __imp_load_PowerReadDCDefaultIndex @ 0x18001AD20 (__imp_load_PowerReadDCDefaultIndex.c)
 *     __imp_load_PowerApplySettingChanges @ 0x18001AD40 (__imp_load_PowerApplySettingChanges.c)
 *     __imp_load_PowerSettingAccessCheck @ 0x18001AD60 (__imp_load_PowerSettingAccessCheck.c)
 *     __imp_load_PowerReadDCValueIndex @ 0x18001AD80 (__imp_load_PowerReadDCValueIndex.c)
 *     __imp_load_PowerReadACValueIndex @ 0x18001ADA0 (__imp_load_PowerReadACValueIndex.c)
 *     __imp_load_PowerReadACDefaultIndex @ 0x18001ADC0 (__imp_load_PowerReadACDefaultIndex.c)
 *     __imp_load_PowerDeterminePlatformRoleEx @ 0x18001B520 (__imp_load_PowerDeterminePlatformRoleEx.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x1802D1E10 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_POWRPROF_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          &_DELAY_IMPORT_DESCRIPTOR_POWRPROF_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
