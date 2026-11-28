/*
 * XREFs of ApiSetQueryApiSetPresence_0 @ 0x1801B1850
 * Callers:
 *     IsNetpDomainJoinLicensingCheckPresent @ 0x1801A7FF0 (IsNetpDomainJoinLicensingCheckPresent.c)
 *     IsComCtl32Present @ 0x1801B0324 (IsComCtl32Present.c)
 *     IsPolicyManager_GetPolicyStringPresent @ 0x1801B0994 (IsPolicyManager_GetPolicyStringPresent.c)
 *     IsTriggerStorageCleanupPresent @ 0x1801B0A90 (IsTriggerStorageCleanupPresent.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall ApiSetQueryApiSetPresence_0(__int64 a1, __int64 a2)
{
  return ApiSetQueryApiSetPresence(a1, a2);
}
