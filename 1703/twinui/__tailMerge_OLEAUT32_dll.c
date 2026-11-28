/*
 * XREFs of __tailMerge_OLEAUT32_dll @ 0x1801210C0
 * Callers:
 *     __imp_load_SysFreeString @ 0x1801210B4 (__imp_load_SysFreeString.c)
 *     __imp_load_SysAllocString @ 0x18012114B (__imp_load_SysAllocString.c)
 *     __imp_load_VariantClear @ 0x180121157 (__imp_load_VariantClear.c)
 *     __imp_load_SafeArrayGetDim @ 0x180121358 (__imp_load_SafeArrayGetDim.c)
 *     __imp_load_VariantInit @ 0x180121370 (__imp_load_VariantInit.c)
 *     __imp_load_SafeArrayCreateVector @ 0x180121444 (__imp_load_SafeArrayCreateVector.c)
 *     __imp_load_SafeArrayPutElement @ 0x180121450 (__imp_load_SafeArrayPutElement.c)
 *     __imp_load_SafeArrayDestroy @ 0x18012145C (__imp_load_SafeArrayDestroy.c)
 *     __imp_load_SafeArrayUnaccessData @ 0x180121468 (__imp_load_SafeArrayUnaccessData.c)
 *     __imp_load_SafeArrayAccessData @ 0x180121474 (__imp_load_SafeArrayAccessData.c)
 *     __imp_load_SafeArrayCreate @ 0x180121480 (__imp_load_SafeArrayCreate.c)
 *     __imp_load_VariantTimeToSystemTime @ 0x1801257C2 (__imp_load_VariantTimeToSystemTime.c)
 *     __imp_load_SystemTimeToVariantTime @ 0x1801257CE (__imp_load_SystemTimeToVariantTime.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x1800BB480 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_OLEAUT32_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  _IMAGE_THUNK_DATA64 *v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          &_DELAY_IMPORT_DESCRIPTOR_OLEAUT32_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
