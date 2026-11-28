/*
 * XREFs of __tailMerge_ext_ms_win_ntuser_private_l1_2_0_dll @ 0x140029F30
 * Callers:
 *     __imp_load_UpdatePerUserSystemParameters @ 0x140029F10 (__imp_load_UpdatePerUserSystemParameters.c)
 *     __imp_load_CancelShutdown @ 0x140029FB0 (__imp_load_CancelShutdown.c)
 *     __imp_load_SetWindowStationUser @ 0x14002A020 (__imp_load_SetWindowStationUser.c)
 *     __imp_load_UnlockWindowStation @ 0x14002A040 (__imp_load_UnlockWindowStation.c)
 *     __imp_load_LockWindowStation @ 0x14002A060 (__imp_load_LockWindowStation.c)
 *     __imp_load_LoadLocalFonts @ 0x14002A080 (__imp_load_LoadLocalFonts.c)
 *     __imp_load_SwitchDesktopWithFade @ 0x14002A0A0 (__imp_load_SwitchDesktopWithFade.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x14000B340 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_ext_ms_win_ntuser_private_l1_2_0_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          (__int64)&_DELAY_IMPORT_DESCRIPTOR_ext_ms_win_ntuser_private_l1_2_0_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
