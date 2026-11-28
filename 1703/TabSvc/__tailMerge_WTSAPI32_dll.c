/*
 * XREFs of __tailMerge_WTSAPI32_dll @ 0x18000B9AA
 * Callers:
 *     __imp_load_WTSQuerySessionInformationW @ 0x18000B99E (__imp_load_WTSQuerySessionInformationW.c)
 *     __imp_load_WTSQueryUserToken @ 0x18000BA23 (__imp_load_WTSQueryUserToken.c)
 *     __imp_load_WTSEnumerateSessionsW @ 0x18000BA2F (__imp_load_WTSEnumerateSessionsW.c)
 *     __imp_load_WTSFreeMemory @ 0x18000BA3B (__imp_load_WTSFreeMemory.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x18000AD20 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_WTSAPI32_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          (__int64)&_DELAY_IMPORT_DESCRIPTOR_WTSAPI32_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
