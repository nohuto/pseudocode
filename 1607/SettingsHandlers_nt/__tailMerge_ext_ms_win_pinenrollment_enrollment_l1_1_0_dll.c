/*
 * XREFs of __tailMerge_ext_ms_win_pinenrollment_enrollment_l1_1_0_dll @ 0x18001CEE0
 * Callers:
 *     __imp_load_EnrollPin @ 0x18001CEC0 (__imp_load_EnrollPin.c)
 *     __imp_load_EnablePinForSignIn @ 0x18001CF60 (__imp_load_EnablePinForSignIn.c)
 *     __imp_load_EnrollEnterpriseKey @ 0x18001CF80 (__imp_load_EnrollEnterpriseKey.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x1802D1E10 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_ext_ms_win_pinenrollment_enrollment_l1_1_0_dll(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          &_DELAY_IMPORT_DESCRIPTOR_ext_ms_win_pinenrollment_enrollment_l1_1_0_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
