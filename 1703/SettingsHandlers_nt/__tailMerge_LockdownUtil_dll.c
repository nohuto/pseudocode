/*
 * XREFs of __tailMerge_LockdownUtil_dll @ 0x18001CAD6
 * Callers:
 *     __imp_load_GetLockdownInfoFromWMI @ 0x18001CACA (__imp_load_GetLockdownInfoFromWMI.c)
 *     __imp_load_DeleteFirstLockdownObjectFromWMI @ 0x18001CB4F (__imp_load_DeleteFirstLockdownObjectFromWMI.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x180017920 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_LockdownUtil_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          (__int64)&_DELAY_IMPORT_DESCRIPTOR_LockdownUtil_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
