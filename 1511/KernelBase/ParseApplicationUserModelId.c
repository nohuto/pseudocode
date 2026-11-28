/*
 * XREFs of ParseApplicationUserModelId @ 0x18002D610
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
  unsigned __int16 *v6; // [rsp+30h] [rbp+30h]

  return ARI::Internal::ParseApplicationUserModelId(
           (ARI::Internal *)applicationUserModelId,
           (const unsigned __int16 *)packageFamilyNameLength,
           (unsigned int *)packageFamilyName,
           (unsigned __int16 *)packageRelativeApplicationIdLength,
           (unsigned int *)packageRelativeApplicationId,
           v6);
}
