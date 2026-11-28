/*
 * XREFs of __tailMerge_ext_ms_win_ntuser_private_l1_3_2_dll @ 0x14002C72F
 * Callers:
 *     __imp_load_UpdatePerUserSystemParameters @ 0x14002C723 (__imp_load_UpdatePerUserSystemParameters.c)
 *     __imp_load_CancelShutdown @ 0x14002C7A8 (__imp_load_CancelShutdown.c)
 *     __imp_load_SetWindowStationUser @ 0x14002C802 (__imp_load_SetWindowStationUser.c)
 *     __imp_load_UnlockWindowStation @ 0x14002C80E (__imp_load_UnlockWindowStation.c)
 *     __imp_load_LockWindowStation @ 0x14002C81A (__imp_load_LockWindowStation.c)
 *     __imp_load_LoadLocalFonts @ 0x14002C826 (__imp_load_LoadLocalFonts.c)
 *     __imp_load_SwitchDesktopWithFade @ 0x14002C832 (__imp_load_SwitchDesktopWithFade.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x140027290 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_ext_ms_win_ntuser_private_l1_3_2_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          (__int64)&_DELAY_IMPORT_DESCRIPTOR_ext_ms_win_ntuser_private_l1_3_2_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
