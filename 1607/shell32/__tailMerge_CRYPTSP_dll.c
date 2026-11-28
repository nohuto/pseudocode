/*
 * XREFs of __tailMerge_CRYPTSP_dll @ 0x1801A5F30
 * Callers:
 *     __imp_load_CryptAcquireContextW @ 0x1801A5F10 (__imp_load_CryptAcquireContextW.c)
 *     __imp_load_CryptCreateHash @ 0x1801A5FB0 (__imp_load_CryptCreateHash.c)
 *     __imp_load_CryptHashData @ 0x1801A5FD0 (__imp_load_CryptHashData.c)
 *     __imp_load_CryptGetHashParam @ 0x1801A5FF0 (__imp_load_CryptGetHashParam.c)
 *     __imp_load_CryptDestroyHash @ 0x1801A6010 (__imp_load_CryptDestroyHash.c)
 *     __imp_load_CryptReleaseContext @ 0x1801A6030 (__imp_load_CryptReleaseContext.c)
 *     __imp_load_CryptGenRandom @ 0x1801B18E0 (__imp_load_CryptGenRandom.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x180076AF0 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_CRYPTSP_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          (__int64)&_DELAY_IMPORT_DESCRIPTOR_CRYPTSP_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
