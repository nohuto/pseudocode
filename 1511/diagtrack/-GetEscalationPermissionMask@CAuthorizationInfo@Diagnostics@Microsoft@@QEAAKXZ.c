/*
 * XREFs of ?GetEscalationPermissionMask@CAuthorizationInfo@Diagnostics@Microsoft@@QEAAKXZ @ 0x180007728
 * Callers:
 *     ?ScenarioLoadCallback@CScenarioManager@Diagnostics@Microsoft@@AEAAJAEBV?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@std@@V?$vector@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@2@@5@AEAUScenarioStorageState@@@Z @ 0x18005F9C0 (-ScenarioLoadCallback@CScenarioManager@Diagnostics@Microsoft@@AEAAJAEBV-$shared_ptr@VIScenarioDe.c)
 *     ?CheckRunPermissions@CEscalationEngine@Diagnostics@Microsoft@@QEAAJAEBU_GUID@@V?$shared_ptr@VCInFlightScenario@Diagnostics@Microsoft@@@std@@W4ActionExecutionType@@K@Z @ 0x1800C20A0 (-CheckRunPermissions@CEscalationEngine@Diagnostics@Microsoft@@QEAAJAEBU_GUID@@V-$shared_ptr@VCIn.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::Diagnostics::CAuthorizationInfo::GetEscalationPermissionMask(
        Microsoft::Diagnostics::CAuthorizationInfo *this)
{
  unsigned int v1; // edx

  v1 = 0;
  if ( (*(_BYTE *)this & 0x40) != 0 )
    v1 = 64;
  if ( *(char *)this < 0 )
    v1 |= 0x80u;
  if ( (*(_DWORD *)this & 0x100) != 0 )
    v1 |= 0x100u;
  return v1;
}
