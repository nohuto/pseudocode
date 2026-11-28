/*
 * XREFs of VerifyApplicationUserModelId @ 0x18007C5F0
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
