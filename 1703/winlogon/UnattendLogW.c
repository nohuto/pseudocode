/*
 * XREFs of UnattendLogW @ 0x14006E190
 * Callers:
 *     ?PerformPostOOBEWorkIfNecessary@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x1400268E0 (-PerformPostOOBEWorkIfNecessary@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     OrchestratePublishWnfDwordData @ 0x14006DC5C (OrchestratePublishWnfDwordData.c)
 * Callees:
 *     UnattendLogWV @ 0x14006E1B4 (UnattendLogWV.c)
 */

__int64 UnattendLogW(__int64 a1, __int64 a2, ...)
{
  va_list va; // [rsp+40h] [rbp+18h] BYREF

  va_start(va, a2);
  return UnattendLogWV(a1, a2, (__int64 *)va);
}
