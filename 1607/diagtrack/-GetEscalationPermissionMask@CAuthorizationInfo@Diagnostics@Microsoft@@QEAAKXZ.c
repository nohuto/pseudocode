/*
 * XREFs of ?GetEscalationPermissionMask@CAuthorizationInfo@Diagnostics@Microsoft@@QEAAKXZ @ 0x1800AEBB8
 * Callers:
 *     ?ScenarioLoadCallback@CScenarioManager@Diagnostics@Microsoft@@AEAAJAEBV?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@std@@V?$vector@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@2@@5@AEAUScenarioStorageState@@_N@Z @ 0x1800BB8AC (-ScenarioLoadCallback@CScenarioManager@Diagnostics@Microsoft@@AEAAJAEBV-$shared_ptr@VIScenarioDe.c)
 *     ?CheckRunPermissions@CEscalationEngine@Diagnostics@Microsoft@@QEAAJAEBU_GUID@@V?$shared_ptr@VCInFlightScenario@Diagnostics@Microsoft@@@std@@W4ActionExecutionType@@K@Z @ 0x1800CAB04 (-CheckRunPermissions@CEscalationEngine@Diagnostics@Microsoft@@QEAAJAEBU_GUID@@V-$shared_ptr@VCIn.c)
 * Callees:
 *     <none>
 */

unsigned int __fastcall Microsoft::Diagnostics::CAuthorizationInfo::GetEscalationPermissionMask(
        Microsoft::Diagnostics::CAuthorizationInfo *this)
{
  unsigned int result; // eax

  result = 0;
  if ( (*(_BYTE *)this & 0x40) != 0 )
    result = 64;
  if ( *(char *)this < 0 )
    result |= 0x80u;
  return result;
}
