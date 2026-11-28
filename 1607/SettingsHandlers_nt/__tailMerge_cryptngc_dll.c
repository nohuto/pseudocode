/*
 * XREFs of __tailMerge_cryptngc_dll @ 0x18001CA60
 * Callers:
 *     __imp_load_NgcLocalAddCredential @ 0x18001CA40 (__imp_load_NgcLocalAddCredential.c)
 *     __imp_load_NgcLocalRemoveCredential @ 0x18001CAE0 (__imp_load_NgcLocalRemoveCredential.c)
 *     __imp_load_NgcIsPinRemovable @ 0x18001CB00 (__imp_load_NgcIsPinRemovable.c)
 *     __imp_load_NgcChangePin @ 0x18001CB20 (__imp_load_NgcChangePin.c)
 *     __imp_load_NgcEnumUserIdKeys @ 0x18001CB40 (__imp_load_NgcEnumUserIdKeys.c)
 *     __imp_load_NgcEnumContainers @ 0x18001CB60 (__imp_load_NgcEnumContainers.c)
 *     __imp_load_NgcFreeEnumState @ 0x18001CB80 (__imp_load_NgcFreeEnumState.c)
 *     __imp_load_NgcQueryEnabled @ 0x18003F750 (__imp_load_NgcQueryEnabled.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x1802D1E10 (__delayLoadHelper2.c)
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
