/*
 * XREFs of __tailMerge_POWRPROF_dll @ 0x18001CA09
 * Callers:
 *     __imp_load_PowerDeterminePlatformRole @ 0x18001C9FD (__imp_load_PowerDeterminePlatformRole.c)
 *     __imp_load_PowerReadDCDefaultIndex @ 0x18001CA82 (__imp_load_PowerReadDCDefaultIndex.c)
 *     __imp_load_PowerReadDCValueIndex @ 0x18001CA8E (__imp_load_PowerReadDCValueIndex.c)
 *     __imp_load_PowerReadACValueIndex @ 0x18001CA9A (__imp_load_PowerReadACValueIndex.c)
 *     __imp_load_PowerReadACDefaultIndex @ 0x18001CAA6 (__imp_load_PowerReadACDefaultIndex.c)
 *     __imp_load_PowerApplySettingChanges @ 0x18001CAB2 (__imp_load_PowerApplySettingChanges.c)
 *     __imp_load_PowerSettingAccessCheck @ 0x18001CABE (__imp_load_PowerSettingAccessCheck.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x180017920 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_POWRPROF_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          (__int64)&_DELAY_IMPORT_DESCRIPTOR_POWRPROF_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
