/*
 * XREFs of __tailMerge_ext_ms_win_wer_reporting_l1_1_1_dll @ 0x180051F50
 * Callers:
 *     __imp_load_WerStoreOpen @ 0x180051F30 (__imp_load_WerStoreOpen.c)
 *     __imp_load_WerStoreGetFirstReportKey @ 0x180051FD0 (__imp_load_WerStoreGetFirstReportKey.c)
 *     __imp_load_WerStoreQueryReportMetadataV1 @ 0x180051FF0 (__imp_load_WerStoreQueryReportMetadataV1.c)
 *     __imp_load_WerStoreGetNextReportKey @ 0x180052010 (__imp_load_WerStoreGetNextReportKey.c)
 *     __imp_load_WerStoreUploadReport @ 0x180052030 (__imp_load_WerStoreUploadReport.c)
 *     __imp_load_WerStoreClose @ 0x180052050 (__imp_load_WerStoreClose.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x18004C780 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_ext_ms_win_wer_reporting_l1_1_1_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          (__int64)&_DELAY_IMPORT_DESCRIPTOR_ext_ms_win_wer_reporting_l1_1_1_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
