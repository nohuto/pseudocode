/*
 * XREFs of __tailMerge_api_ms_win_security_lsalookup_l1_1_1_dll @ 0x1801A5A30
 * Callers:
 *     __imp_load_LookupAccountSidLocalW @ 0x1801A5A10 (__imp_load_LookupAccountSidLocalW.c)
 *     __imp_load_LookupAccountNameLocalW @ 0x1801A5DB0 (__imp_load_LookupAccountNameLocalW.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x180076AF0 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_api_ms_win_security_lsalookup_l1_1_1_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          (__int64)&_DELAY_IMPORT_DESCRIPTOR_api_ms_win_security_lsalookup_l1_1_1_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
