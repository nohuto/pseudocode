/*
 * XREFs of ?TurnOnNormalTimer@CAsimovUploader@Diagnostics@Microsoft@@AEAAXXZ @ 0x18000B53C
 * Callers:
 *     ?UploaderThreadProc@CAsimovUploader@Diagnostics@Microsoft@@AEAAXXZ @ 0x18000BAC0 (-UploaderThreadProc@CAsimovUploader@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?SetTimers@CAsimovUploader@Diagnostics@Microsoft@@AEAAXW4TriggerLatency@@@Z @ 0x18007C808 (-SetTimers@CAsimovUploader@Diagnostics@Microsoft@@AEAAXW4TriggerLatency@@@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::CAsimovUploader::TurnOnNormalTimer(void **this)
{
  Microsoft::Diagnostics::CSystemStateManager::SetTimer(xmmword_1801CF040, this[2], 0);
}
