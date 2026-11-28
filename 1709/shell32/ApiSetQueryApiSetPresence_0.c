/*
 * XREFs of ApiSetQueryApiSetPresence_0 @ 0x18010BAE0
 * Callers:
 *     IsNetpDomainJoinLicensingCheckPresent @ 0x180106DAC (IsNetpDomainJoinLicensingCheckPresent.c)
 *     IsComCtl32Present @ 0x18010B2CC (IsComCtl32Present.c)
 *     IsTriggerStorageCleanupPresent @ 0x18010B728 (IsTriggerStorageCleanupPresent.c)
 *     IsPolicyManager_GetPolicyIntPresent @ 0x18010BD60 (IsPolicyManager_GetPolicyIntPresent.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall ApiSetQueryApiSetPresence_0(__int64 a1, __int64 a2)
{
  return ApiSetQueryApiSetPresence(a1, a2);
}
