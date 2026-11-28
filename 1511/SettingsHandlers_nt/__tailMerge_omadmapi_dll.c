/*
 * XREFs of __tailMerge_omadmapi_dll @ 0x180011A00
 * Callers:
 *     __imp_load_OmaDmInitiateSessionEx @ 0x1800119E0 (__imp_load_OmaDmInitiateSessionEx.c)
 *     __imp_load_OmaDmGetInitiationInfo @ 0x180011A80 (__imp_load_OmaDmGetInitiationInfo.c)
 *     __imp_load_OmaDmFreeInitiationInfo @ 0x180011AA0 (__imp_load_OmaDmFreeInitiationInfo.c)
 *     __imp_load_OmaDmSetNodeValuePresence @ 0x180011AC0 (__imp_load_OmaDmSetNodeValuePresence.c)
 *     __imp_load_OmaDmGetAllAcctInfo @ 0x180011AE0 (__imp_load_OmaDmGetAllAcctInfo.c)
 *     __imp_load_OmaDmFreeAcctInfo @ 0x180011B00 (__imp_load_OmaDmFreeAcctInfo.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x180264BF0 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_omadmapi_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          &_DELAY_IMPORT_DESCRIPTOR_omadmapi_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
