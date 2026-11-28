/*
 * XREFs of PackageNameAndPublisherIdFromFamilyName @ 0x180007A30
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
  unsigned __int16 *v6; // [rsp+30h] [rbp+30h]

  return ARI::Internal::PackageNameAndPublisherIdFromFamilyName(
           (ARI::Internal *)packageFamilyName,
           (const unsigned __int16 *)packageNameLength,
           (unsigned int *)packageName,
           (unsigned __int16 *)packagePublisherIdLength,
           (unsigned int *)packagePublisherId,
           v6);
}
