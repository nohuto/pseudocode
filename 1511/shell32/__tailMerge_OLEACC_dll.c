/*
 * XREFs of __tailMerge_OLEACC_dll @ 0x18016BBC0
 * Callers:
 *     __imp_load_CreateStdAccessibleObject @ 0x18016BBA0 (__imp_load_CreateStdAccessibleObject.c)
 *     __imp_load_LresultFromObject @ 0x18016BC40 (__imp_load_LresultFromObject.c)
 *     __imp_load_ObjectFromLresult @ 0x18016BC60 (__imp_load_ObjectFromLresult.c)
 *     __imp_load_AccessibleObjectFromWindow @ 0x18016BC80 (__imp_load_AccessibleObjectFromWindow.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x1800C7A60 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_OLEACC_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          (__int64)&_DELAY_IMPORT_DESCRIPTOR_OLEACC_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
