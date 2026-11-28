/*
 * XREFs of __tailMerge_OLEAUT32_dll @ 0x180166940
 * Callers:
 *     __imp_load_SysFreeString @ 0x180166920 (__imp_load_SysFreeString.c)
 *     __imp_load_SysAllocString @ 0x1801669E0 (__imp_load_SysAllocString.c)
 *     __imp_load_VariantClear @ 0x180166C60 (__imp_load_VariantClear.c)
 *     __imp_load_SysStringLen @ 0x180166C80 (__imp_load_SysStringLen.c)
 *     __imp_load_SysAllocStringLen @ 0x180166CA0 (__imp_load_SysAllocStringLen.c)
 *     __imp_load_SafeArrayDestroy @ 0x180166CC0 (__imp_load_SafeArrayDestroy.c)
 *     __imp_load_SafeArrayAccessData @ 0x180166D00 (__imp_load_SafeArrayAccessData.c)
 *     __imp_load_SafeArrayUnaccessData @ 0x180166D20 (__imp_load_SafeArrayUnaccessData.c)
 *     __imp_load_LoadTypeLib @ 0x1801671E0 (__imp_load_LoadTypeLib.c)
 *     __imp_load_RegisterTypeLib @ 0x180167200 (__imp_load_RegisterTypeLib.c)
 *     __imp_load_SafeArrayCreate @ 0x180167640 (__imp_load_SafeArrayCreate.c)
 *     __imp_load_VariantChangeType @ 0x1801679A0 (__imp_load_VariantChangeType.c)
 *     __imp_load_LoadRegTypeLib @ 0x180167D90 (__imp_load_LoadRegTypeLib.c)
 *     __imp_load_OleCreatePropertyFrame @ 0x180167DB0 (__imp_load_OleCreatePropertyFrame.c)
 *     __imp_load_SysAllocStringByteLen @ 0x180167DD0 (__imp_load_SysAllocStringByteLen.c)
 *     __imp_load_SysStringByteLen @ 0x180167DF0 (__imp_load_SysStringByteLen.c)
 *     __imp_load_VarBoolFromStr @ 0x180167E10 (__imp_load_VarBoolFromStr.c)
 *     __imp_load_VariantInit @ 0x180167FF0 (__imp_load_VariantInit.c)
 *     __imp_load_SetErrorInfo @ 0x180168010 (__imp_load_SetErrorInfo.c)
 *     __imp_load_VariantCopy @ 0x180168050 (__imp_load_VariantCopy.c)
 *     __imp_load_SystemTimeToVariantTime @ 0x180173FD0 (__imp_load_SystemTimeToVariantTime.c)
 *     __imp_load_VariantTimeToSystemTime @ 0x180173FF0 (__imp_load_VariantTimeToSystemTime.c)
 *     __imp_load_SafeArrayGetElement @ 0x180174050 (__imp_load_SafeArrayGetElement.c)
 *     __imp_load_SafeArrayGetDim @ 0x180174070 (__imp_load_SafeArrayGetDim.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x1800C7A60 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_OLEAUT32_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          (__int64)&_DELAY_IMPORT_DESCRIPTOR_OLEAUT32_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
