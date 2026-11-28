/*
 * XREFs of __tailMerge_ext_ms_win_ntdsapi_activedirectoryclient_l1_1_0_dll @ 0x1800877AE
 * Callers:
 *     __imp_load_DsBindWithSpnExWWorker @ 0x1800877A2 (__imp_load_DsBindWithSpnExWWorker.c)
 *     __imp_load_DsGetDomainControllerInfoWWorker @ 0x180087827 (__imp_load_DsGetDomainControllerInfoWWorker.c)
 *     __imp_load_DsUnBindWWorker @ 0x180087833 (__imp_load_DsUnBindWWorker.c)
 *     __imp_load_DsCrackNamesWWorker @ 0x18008783F (__imp_load_DsCrackNamesWWorker.c)
 *     __imp_load_DsFreePasswordCredentialsWorker @ 0x1800878D0 (__imp_load_DsFreePasswordCredentialsWorker.c)
 *     __imp_load_DsFreeNameResultWWorker @ 0x1800878DC (__imp_load_DsFreeNameResultWWorker.c)
 *     __imp_load_DsFreeDomainControllerInfoWWorker @ 0x180087986 (__imp_load_DsFreeDomainControllerInfoWWorker.c)
 *     __imp_load_DsMakePasswordCredentialsWWorker @ 0x180087992 (__imp_load_DsMakePasswordCredentialsWWorker.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x180070D50 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_ext_ms_win_ntdsapi_activedirectoryclient_l1_1_0_dll(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  IMAGE_THUNK_DATA64 *v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          &_DELAY_IMPORT_DESCRIPTOR_ext_ms_win_ntdsapi_activedirectoryclient_l1_1_0_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
