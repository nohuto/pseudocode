/*
 * XREFs of __tailMerge_api_ms_win_security_lsapolicy_l1_1_0_dll @ 0x1801A5CB0
 * Callers:
 *     __imp_load_LsaOpenPolicy @ 0x1801A5C90 (__imp_load_LsaOpenPolicy.c)
 *     __imp_load_LsaQueryInformationPolicy @ 0x1801A5D30 (__imp_load_LsaQueryInformationPolicy.c)
 *     __imp_load_LsaFreeMemory @ 0x1801A5D50 (__imp_load_LsaFreeMemory.c)
 *     __imp_load_LsaClose @ 0x1801A5D70 (__imp_load_LsaClose.c)
 *     __imp_load_LsaLookupSids @ 0x1801A5D90 (__imp_load_LsaLookupSids.c)
 *     __imp_load_LsaLookupNames2 @ 0x1801B1860 (__imp_load_LsaLookupNames2.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x180076AF0 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_api_ms_win_security_lsapolicy_l1_1_0_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          (__int64)&_DELAY_IMPORT_DESCRIPTOR_api_ms_win_security_lsapolicy_l1_1_0_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
