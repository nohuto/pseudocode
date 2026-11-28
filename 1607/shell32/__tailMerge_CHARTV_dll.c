/*
 * XREFs of __tailMerge_CHARTV_dll @ 0x1801AFFF0
 * Callers:
 *     __imp_load_?CvCreateDataSource@@YAJKGKPEA_K@Z @ 0x1801AFFD0 (__imp_load_-CvCreateDataSource@@YAJKGKPEA_K@Z.c)
 *     __imp_load_?CvCloseDataSource@@YAJ_K@Z @ 0x1801B0070 (__imp_load_-CvCloseDataSource@@YAJ_K@Z.c)
 *     __imp_load_?CvSetData@@YAJ_KKPEAUtagVARIANT@@@Z @ 0x1801B0090 (__imp_load_-CvSetData@@YAJ_KKPEAUtagVARIANT@@@Z.c)
 *     __imp_load_?CvGetData@@YAJ_KKPEAUtagVARIANT@@@Z @ 0x1801B00B0 (__imp_load_-CvGetData@@YAJ_KKPEAUtagVARIANT@@@Z.c)
 *     __imp_load_?CvInitialize@@YAJXZ @ 0x1801B00D0 (__imp_load_-CvInitialize@@YAJXZ.c)
 *     __imp_load_?CvUninitialize@@YAJXZ @ 0x1801B00F0 (__imp_load_-CvUninitialize@@YAJXZ.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x180076AF0 (__delayLoadHelper2.c)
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
