/*
 * XREFs of ApiSetQueryApiSetPresence_0 @ 0x18010FF00
 * Callers:
 *     IsNetpDomainJoinLicensingCheckPresent @ 0x18010B440 (IsNetpDomainJoinLicensingCheckPresent.c)
 *     IsComCtl32Present @ 0x18010F790 (IsComCtl32Present.c)
 *     IsTriggerStorageCleanupPresent @ 0x18010FC74 (IsTriggerStorageCleanupPresent.c)
 *     IsPolicyManager_GetPolicyIntPresent @ 0x180110168 (IsPolicyManager_GetPolicyIntPresent.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall ApiSetQueryApiSetPresence_0(__int64 a1, __int64 a2)
{
  return ApiSetQueryApiSetPresence(a1, a2);
}
