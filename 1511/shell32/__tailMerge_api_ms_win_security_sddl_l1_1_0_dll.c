/*
 * XREFs of __tailMerge_api_ms_win_security_sddl_l1_1_0_dll @ 0x180167240
 * Callers:
 *     __imp_load_ConvertStringSidToSidW @ 0x180167220 (__imp_load_ConvertStringSidToSidW.c)
 *     __imp_load_ConvertStringSecurityDescriptorToSecurityDescriptorW @ 0x1801676C0 (__imp_load_ConvertStringSecurityDescriptorToSecurityDescriptorW.c)
 *     __imp_load_ConvertSidToStringSidW @ 0x180167740 (__imp_load_ConvertSidToStringSidW.c)
 *     __imp_load_ConvertSecurityDescriptorToStringSecurityDescriptorW @ 0x180167800 (__imp_load_ConvertSecurityDescriptorToStringSecurityDescriptorW.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x1800C7A60 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_api_ms_win_security_sddl_l1_1_0_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          (__int64)&_DELAY_IMPORT_DESCRIPTOR_api_ms_win_security_sddl_l1_1_0_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
