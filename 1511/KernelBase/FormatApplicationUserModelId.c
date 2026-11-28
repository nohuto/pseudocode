/*
 * XREFs of FormatApplicationUserModelId @ 0x180034F10
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
LONG __stdcall FormatApplicationUserModelId(
        PCWSTR packageFamilyName,
        PCWSTR packageRelativeApplicationId,
        UINT32 *applicationUserModelIdLength,
        PWSTR applicationUserModelId)
{
  return ARI::Internal::FormatApplicationUserModelId(
           (ARI::Internal *)packageFamilyName,
           (ReservedForLocalUse *)packageRelativeApplicationId,
           (unsigned __int16 *)applicationUserModelIdLength,
           (unsigned int *)applicationUserModelId);
}
