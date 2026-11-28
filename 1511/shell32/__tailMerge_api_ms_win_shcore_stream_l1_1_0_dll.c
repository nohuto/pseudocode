/*
 * XREFs of __tailMerge_api_ms_win_shcore_stream_l1_1_0_dll @ 0x180169010
 * Callers:
 *     __imp_load_IStream_Write @ 0x180168FF0 (__imp_load_IStream_Write.c)
 *     __imp_load_IStream_Read @ 0x1801690C0 (__imp_load_IStream_Read.c)
 *     __imp_load_IStream_Reset @ 0x1801691C0 (__imp_load_IStream_Reset.c)
 *     __imp_load_SHOpenRegStream2W @ 0x1801691E0 (__imp_load_SHOpenRegStream2W.c)
 *     __imp_load_SHCreateStreamOnFileEx @ 0x180169220 (__imp_load_SHCreateStreamOnFileEx.c)
 *     __imp_load_SHCreateStreamOnFileW @ 0x180169240 (__imp_load_SHCreateStreamOnFileW.c)
 *     __imp_load_SHCreateMemStream @ 0x180169340 (__imp_load_SHCreateMemStream.c)
 *     __imp_load_IStream_Size @ 0x180169380 (__imp_load_IStream_Size.c)
 *     __imp_load_IStream_ReadStr @ 0x180169440 (__imp_load_IStream_ReadStr.c)
 *     __imp_load_IStream_WriteStr @ 0x180169460 (__imp_load_IStream_WriteStr.c)
 *     __imp_load_IStream_Copy @ 0x180169480 (__imp_load_IStream_Copy.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x1800C7A60 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_api_ms_win_shcore_stream_l1_1_0_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          (__int64)&_DELAY_IMPORT_DESCRIPTOR_api_ms_win_shcore_stream_l1_1_0_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
