/*
 * XREFs of PackageNameAndPublisherIdFromFamilyName @ 0x180072490
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
LONG __stdcall PackageNameAndPublisherIdFromFamilyName(
        PCWSTR packageFamilyName,
        UINT32 *packageNameLength,
        PWSTR packageName,
        UINT32 *packagePublisherIdLength,
        PWSTR packagePublisherId)
{
  return ARI::Internal::PackageNameAndPublisherIdFromFamilyName(
           (ARI::Internal *)packageFamilyName,
           (unsigned __int16 *)packageNameLength,
           packageName,
           (unsigned __int16 *)packagePublisherIdLength,
           (unsigned int *)packagePublisherId);
}
