/*
 * XREFs of __tailMerge_bcrypt_dll @ 0x180121516
 * Callers:
 *     __imp_load_BCryptOpenAlgorithmProvider @ 0x18012150A (__imp_load_BCryptOpenAlgorithmProvider.c)
 *     __imp_load_BCryptGetProperty @ 0x18012158F (__imp_load_BCryptGetProperty.c)
 *     __imp_load_BCryptCreateHash @ 0x18012159B (__imp_load_BCryptCreateHash.c)
 *     __imp_load_BCryptHashData @ 0x1801215A7 (__imp_load_BCryptHashData.c)
 *     __imp_load_BCryptFinishHash @ 0x1801215B3 (__imp_load_BCryptFinishHash.c)
 *     __imp_load_BCryptDestroyHash @ 0x1801215BF (__imp_load_BCryptDestroyHash.c)
 *     __imp_load_BCryptCloseAlgorithmProvider @ 0x1801215CB (__imp_load_BCryptCloseAlgorithmProvider.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x1800BB480 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_bcrypt_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  _IMAGE_THUNK_DATA64 *v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          &_DELAY_IMPORT_DESCRIPTOR_bcrypt_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
