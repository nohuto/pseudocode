/*
 * XREFs of __tailMerge_CoreMessaging_dll @ 0x1801D74F0
 * Callers:
 *     __imp_load_CoreUICreate @ 0x1801D74D0 (__imp_load_CoreUICreate.c)
 *     __imp_load_MsgStringCreateShared @ 0x1801D7570 (__imp_load_MsgStringCreateShared.c)
 *     __imp_load_MsgRelease @ 0x1801D7590 (__imp_load_MsgRelease.c)
 *     __imp_load_MsgStringCreateStack @ 0x1801D75B0 (__imp_load_MsgStringCreateStack.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x180189F50 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_CoreMessaging_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          (__int64)&_DELAY_IMPORT_DESCRIPTOR_CoreMessaging_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
