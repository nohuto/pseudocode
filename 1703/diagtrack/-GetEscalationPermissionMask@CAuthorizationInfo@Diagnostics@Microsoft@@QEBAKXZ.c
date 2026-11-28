/*
 * XREFs of ?GetEscalationPermissionMask@CAuthorizationInfo@Diagnostics@Microsoft@@QEBAKXZ @ 0x1800F502C
 * Callers:
 *     ?ScenarioLoadCallback@CScenarioManager@Diagnostics@Microsoft@@AEAAJAEBVIScenarioDef@23@AEAUScenarioStorageState@23@_N@Z @ 0x18010D044 (-ScenarioLoadCallback@CScenarioManager@Diagnostics@Microsoft@@AEAAJAEBVIScenarioDef@23@AEAUScena.c)
 *     ?CheckRunPermissions@CEscalationEngine@Diagnostics@Microsoft@@QEAAJAEBU_GUID@@V?$shared_ptr@VCScenarioInst@Diagnostics@Microsoft@@@std@@W4ActionExecutionType@@K@Z @ 0x18011B254 (-CheckRunPermissions@CEscalationEngine@Diagnostics@Microsoft@@QEAAJAEBU_GUID@@V-$shared_ptr@VCSc.c)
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
