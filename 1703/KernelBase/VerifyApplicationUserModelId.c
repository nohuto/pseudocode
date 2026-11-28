/*
 * XREFs of VerifyApplicationUserModelId @ 0x1800788A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
LONG __stdcall VerifyApplicationUserModelId(PCWSTR applicationUserModelId)
{
  const unsigned __int16 *v1; // rdx

  return ARI::Internal::VerifyApplicationUserModelId((ARI::Internal *)applicationUserModelId, v1);
}
