/*
 * XREFs of __tailMerge_MPR_dll @ 0x14002D127
 * Callers:
 *     __imp_load_WNetClearConnections @ 0x14002D11B (__imp_load_WNetClearConnections.c)
 *     __imp_load_WNetRestoreAllConnectionsW @ 0x14002D1A0 (__imp_load_WNetRestoreAllConnectionsW.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x140027290 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_MPR_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          (__int64)&_DELAY_IMPORT_DESCRIPTOR_MPR_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
