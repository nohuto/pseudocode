/*
 * XREFs of __tailMerge_omadmapi_dll @ 0x18001D908
 * Callers:
 *     __imp_load_OmaDmGetAllAcctInfo @ 0x18001D8FC (__imp_load_OmaDmGetAllAcctInfo.c)
 *     __imp_load_OmaDmSetNodeValuePresence @ 0x18001D981 (__imp_load_OmaDmSetNodeValuePresence.c)
 *     __imp_load_OmaDmFreeAcctInfo @ 0x18001D98D (__imp_load_OmaDmFreeAcctInfo.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x180017920 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_omadmapi_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          (__int64)&_DELAY_IMPORT_DESCRIPTOR_omadmapi_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
