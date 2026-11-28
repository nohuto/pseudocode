/*
 * XREFs of ApiSetQueryApiSetPresence_0 @ 0x180174440
 * Callers:
 *     IsNetpDomainJoinLicensingCheckPresent @ 0x18016AA54 (IsNetpDomainJoinLicensingCheckPresent.c)
 *     IsComCtl32Present @ 0x180172EB4 (IsComCtl32Present.c)
 *     IsPolicyManager_GetPolicyStringPresent @ 0x180173510 (IsPolicyManager_GetPolicyStringPresent.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall ApiSetQueryApiSetPresence_0(__int64 a1, __int64 a2)
{
  return ApiSetQueryApiSetPresence(a1, a2);
}
