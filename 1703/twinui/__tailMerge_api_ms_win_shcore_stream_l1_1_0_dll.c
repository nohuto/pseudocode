/*
 * XREFs of __tailMerge_api_ms_win_shcore_stream_l1_1_0_dll @ 0x180125B93
 * Callers:
 *     __imp_load_IStream_Reset @ 0x180125B87 (__imp_load_IStream_Reset.c)
 *     __imp_load_SHCreateMemStream @ 0x180125CCD (__imp_load_SHCreateMemStream.c)
 *     __imp_load_IStream_Read @ 0x180125CD9 (__imp_load_IStream_Read.c)
 *     __imp_load_IStream_Write @ 0x180125CE5 (__imp_load_IStream_Write.c)
 *     __imp_load_SHCreateStreamOnFileEx @ 0x180125DEE (__imp_load_SHCreateStreamOnFileEx.c)
 *     __imp_load_IStream_Size @ 0x180125E1E (__imp_load_IStream_Size.c)
 *     __imp_load_IStream_ReadStr @ 0x1801264FC (__imp_load_IStream_ReadStr.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x1800BB480 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_api_ms_win_shcore_stream_l1_1_0_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  _IMAGE_THUNK_DATA64 *v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          &_DELAY_IMPORT_DESCRIPTOR_api_ms_win_shcore_stream_l1_1_0_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
