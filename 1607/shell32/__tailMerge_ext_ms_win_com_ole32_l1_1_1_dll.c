/*
 * XREFs of __tailMerge_ext_ms_win_com_ole32_l1_1_1_dll @ 0x1801A8110
 * Callers:
 *     __imp_load_CoAllowSetForegroundWindow @ 0x1801A80F0 (__imp_load_CoAllowSetForegroundWindow.c)
 *     __imp_load_GetRunningObjectTable @ 0x1801A8190 (__imp_load_GetRunningObjectTable.c)
 *     __imp_load_CoInitialize @ 0x1801A8250 (__imp_load_CoInitialize.c)
 *     __imp_load_OleInitialize @ 0x1801A8270 (__imp_load_OleInitialize.c)
 *     __imp_load_OleUninitialize @ 0x1801A8290 (__imp_load_OleUninitialize.c)
 *     __imp_load_StgOpenStorageEx @ 0x1801A8350 (__imp_load_StgOpenStorageEx.c)
 *     __imp_load_StgCreateDocfile @ 0x1801A8370 (__imp_load_StgCreateDocfile.c)
 *     __imp_load_OleSaveToStream @ 0x1801A83F0 (__imp_load_OleSaveToStream.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x180076AF0 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_ext_ms_win_com_ole32_l1_1_1_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          (__int64)&_DELAY_IMPORT_DESCRIPTOR_ext_ms_win_com_ole32_l1_1_1_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
