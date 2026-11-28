/*
 * XREFs of __tailMerge_WDSCORE_dll @ 0x180019627
 * Callers:
 *     __imp_load_ConstructPartialMsgVW @ 0x18001961B (__imp_load_ConstructPartialMsgVW.c)
 *     __imp_load_WdsSetupLogMessageW @ 0x1800196A0 (__imp_load_WdsSetupLogMessageW.c)
 *     __imp_load_CurrentIP @ 0x1800196AC (__imp_load_CurrentIP.c)
 *     __imp_load_WdsInitialize @ 0x1800196B8 (__imp_load_WdsInitialize.c)
 *     __imp_load_WdsTerminate @ 0x1800196C4 (__imp_load_WdsTerminate.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x180011E00 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_WDSCORE_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          (__int64)&_DELAY_IMPORT_DESCRIPTOR_WDSCORE_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
