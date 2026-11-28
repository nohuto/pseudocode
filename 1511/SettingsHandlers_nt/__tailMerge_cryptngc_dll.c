/*
 * XREFs of __tailMerge_cryptngc_dll @ 0x180011CA0
 * Callers:
 *     __imp_load_NgcLocalAddCredential @ 0x180011C80 (__imp_load_NgcLocalAddCredential.c)
 *     __imp_load_NgcLocalRemoveCredential @ 0x180011D20 (__imp_load_NgcLocalRemoveCredential.c)
 *     __imp_load_NgcQueryEnabled @ 0x180011D40 (__imp_load_NgcQueryEnabled.c)
 *     __imp_load_NgcChangePin @ 0x180011D60 (__imp_load_NgcChangePin.c)
 *     __imp_load_NgcEnumContainers @ 0x180011D80 (__imp_load_NgcEnumContainers.c)
 *     __imp_load_NgcFreeEnumState @ 0x180011DA0 (__imp_load_NgcFreeEnumState.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x180264BF0 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_cryptngc_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          &_DELAY_IMPORT_DESCRIPTOR_cryptngc_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
