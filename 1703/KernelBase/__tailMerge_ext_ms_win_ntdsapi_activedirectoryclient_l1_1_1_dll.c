/*
 * XREFs of __tailMerge_ext_ms_win_ntdsapi_activedirectoryclient_l1_1_1_dll @ 0x180087857
 * Callers:
 *     __imp_load_DsReadNgcKeyWWorker @ 0x18008784B (__imp_load_DsReadNgcKeyWWorker.c)
 *     __imp_load_DsFreeNgcKeyWorker @ 0x18008799E (__imp_load_DsFreeNgcKeyWorker.c)
 *     __imp_load_DsWriteNgcKeyWWorker @ 0x1800879AA (__imp_load_DsWriteNgcKeyWWorker.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x180070D50 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_ext_ms_win_ntdsapi_activedirectoryclient_l1_1_1_dll(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  IMAGE_THUNK_DATA64 *v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          &_DELAY_IMPORT_DESCRIPTOR_ext_ms_win_ntdsapi_activedirectoryclient_l1_1_1_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
