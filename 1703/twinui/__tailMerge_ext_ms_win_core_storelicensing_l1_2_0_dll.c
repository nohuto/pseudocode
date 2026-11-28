/*
 * XREFs of __tailMerge_ext_ms_win_core_storelicensing_l1_2_0_dll @ 0x180124D2E
 * Callers:
 *     __imp_load_PackageRundownNotificationForStoreLicense @ 0x180124D22 (__imp_load_PackageRundownNotificationForStoreLicense.c)
 *     __imp_load_BeginAcquireStoreLicenseForPackageActivation @ 0x180124DA7 (__imp_load_BeginAcquireStoreLicenseForPackageActivation.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x1800BB480 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_ext_ms_win_core_storelicensing_l1_2_0_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  _IMAGE_THUNK_DATA64 *v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          &_DELAY_IMPORT_DESCRIPTOR_ext_ms_win_core_storelicensing_l1_2_0_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
