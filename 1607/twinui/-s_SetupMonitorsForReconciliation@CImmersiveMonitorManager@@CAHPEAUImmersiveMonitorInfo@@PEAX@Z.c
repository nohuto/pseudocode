/*
 * XREFs of ?s_SetupMonitorsForReconciliation@CImmersiveMonitorManager@@CAHPEAUImmersiveMonitorInfo@@PEAX@Z @ 0x180170A60
 * Callers:
 *     DPA_EnumCallback @ 0x1801708B0 (DPA_EnumCallback.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CImmersiveMonitorManager::s_SetupMonitorsForReconciliation(char *p, void *pData)
{
  bool v2; // zf

  v2 = p[33] == 0;
  *(_QWORD *)(p + 36) = 0LL;
  p[32] = v2;
  return 1LL;
}
