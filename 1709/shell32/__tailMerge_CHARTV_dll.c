/*
 * XREFs of __tailMerge_CHARTV_dll @ 0x18010B0F5
 * Callers:
 *     __imp_load_?CvCreateDataSource@@YAJKGKPEA_K@Z @ 0x18010B0E9 (__imp_load_-CvCreateDataSource@@YAJKGKPEA_K@Z.c)
 *     __imp_load_?CvCloseDataSource@@YAJ_K@Z @ 0x18010B16E (__imp_load_-CvCloseDataSource@@YAJ_K@Z.c)
 *     __imp_load_?CvSetData@@YAJ_KKPEAUtagVARIANT@@@Z @ 0x18010B17A (__imp_load_-CvSetData@@YAJ_KKPEAUtagVARIANT@@@Z.c)
 *     __imp_load_?CvGetData@@YAJ_KKPEAUtagVARIANT@@@Z @ 0x18010B186 (__imp_load_-CvGetData@@YAJ_KKPEAUtagVARIANT@@@Z.c)
 *     __imp_load_?CvInitialize@@YAJXZ @ 0x18010B192 (__imp_load_-CvInitialize@@YAJXZ.c)
 *     __imp_load_?CvUninitialize@@YAJXZ @ 0x18010B19E (__imp_load_-CvUninitialize@@YAJXZ.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x18007BFF0 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_CHARTV_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          (__int64)&_DELAY_IMPORT_DESCRIPTOR_CHARTV_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
