/*
 * XREFs of __tailMerge_NaturalAuthClient_dll @ 0x14002B925
 * Callers:
 *     __imp_load_NaForceEvaluateUserPresence @ 0x14002B919 (__imp_load_NaForceEvaluateUserPresence.c)
 *     __imp_load_NaStopUserPresenceMonitoring @ 0x14002B99E (__imp_load_NaStopUserPresenceMonitoring.c)
 *     __imp_load_NaStartUserPresenceMonitoring @ 0x14002B9AA (__imp_load_NaStartUserPresenceMonitoring.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x140027290 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_NaturalAuthClient_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          (__int64)&_DELAY_IMPORT_DESCRIPTOR_NaturalAuthClient_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
