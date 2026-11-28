/*
 * XREFs of __tailMerge_WINTRUST_dll @ 0x180172B60
 * Callers:
 *     __imp_load_WTGetSignatureInfo @ 0x180172B40 (__imp_load_WTGetSignatureInfo.c)
 *     __imp_load_WinVerifyTrust @ 0x180174BA0 (__imp_load_WinVerifyTrust.c)
 *     __imp_load_WTHelperProvDataFromStateData @ 0x180174BC0 (__imp_load_WTHelperProvDataFromStateData.c)
 *     __imp_load_WTHelperGetProvSignerFromChain @ 0x180174BE0 (__imp_load_WTHelperGetProvSignerFromChain.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x1800C7A60 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_WINTRUST_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          (__int64)&_DELAY_IMPORT_DESCRIPTOR_WINTRUST_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
