/*
 * XREFs of __tailMerge_SetNetworkLocation_dll @ 0x1800104E0
 * Callers:
 *     __imp_load_?IsUserEligibleForSNL@@YA_NXZ @ 0x1800104C0 (__imp_load_-IsUserEligibleForSNL@@YA_NXZ.c)
 *     __imp_load_?IsNetworkEligibleForSNL@@YA_NAEBU_GUID@@@Z @ 0x180010560 (__imp_load_-IsNetworkEligibleForSNL@@YA_NAEBU_GUID@@@Z.c)
 *     __imp_load_?SetNetworkCategory@@YAJIAEBU_GUID@@_NPEAUHWND__@@@Z @ 0x180010580 (__imp_load_-SetNetworkCategory@@YAJIAEBU_GUID@@_NPEAUHWND__@@@Z.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x180264BF0 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_SetNetworkLocation_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          &_DELAY_IMPORT_DESCRIPTOR_SetNetworkLocation_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
