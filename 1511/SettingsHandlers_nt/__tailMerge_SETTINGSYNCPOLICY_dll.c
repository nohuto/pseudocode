/*
 * XREFs of __tailMerge_SETTINGSYNCPOLICY_dll @ 0x180013A50
 * Callers:
 *     __imp_load_SettingSync_IsAllowedByGroupPolicy @ 0x180013A30 (__imp_load_SettingSync_IsAllowedByGroupPolicy.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x180264BF0 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_SETTINGSYNCPOLICY_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          &_DELAY_IMPORT_DESCRIPTOR_SETTINGSYNCPOLICY_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
