/*
 * XREFs of ParseApplicationUserModelId @ 0x180077E60
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
LONG __stdcall ParseApplicationUserModelId(
        PCWSTR applicationUserModelId,
        UINT32 *packageFamilyNameLength,
        PWSTR packageFamilyName,
        UINT32 *packageRelativeApplicationIdLength,
        PWSTR packageRelativeApplicationId)
{
  return ARI::Internal::ParseApplicationUserModelId(
           (ARI::Internal *)applicationUserModelId,
           (unsigned __int16 *)packageFamilyNameLength,
           (unsigned int *)packageFamilyName,
           (unsigned __int16 *)packageRelativeApplicationIdLength,
           (unsigned int *)packageRelativeApplicationId);
}
