/*
 * XREFs of ??$DPA_DeleteCB@UImmersiveMonitorInfo@@@@YAHPEAUImmersiveMonitorInfo@@PEAX@Z @ 0x1802E2010
 * Callers:
 *     <none>
 * Callees:
 *     ??_GImmersiveMonitorInfo@@QEAAPEAXI@Z @ 0x1802E2A10 (--_GImmersiveMonitorInfo@@QEAAPEAXI@Z.c)
 */

__int64 __fastcall DPA_DeleteCB<ImmersiveMonitorInfo>(ImmersiveMonitorInfo *self, void *__formal)
{
  if ( self )
    ImmersiveMonitorInfo::`scalar deleting destructor'(self, (unsigned int)__formal);
  return 1LL;
}
