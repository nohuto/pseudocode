/*
 * XREFs of OpenRegistryInternationalKey @ 0x180019C00
 * Callers:
 *     GetUserOverrideWord @ 0x180010030 (GetUserOverrideWord.c)
 *     GetUserOverrideString @ 0x180012C00 (GetUserOverrideString.c)
 *     OpenRegistryInternationalKeyWrapper @ 0x180019B60 (OpenRegistryInternationalKeyWrapper.c)
 *     DeleteCurrentUserRegValue @ 0x1800A48B0 (DeleteCurrentUserRegValue.c)
 *     NlsSetSingleOverride @ 0x1800A5444 (NlsSetSingleOverride.c)
 *     SetCurrentUserRegValue @ 0x1800A5E3C (SetCurrentUserRegValue.c)
 * Callees:
 *     SetLastError_0 @ 0x1800173E0 (SetLastError_0.c)
 *     OpenRegKeyForUser @ 0x18001BC00 (OpenRegKeyForUser.c)
 */

__int64 __fastcall OpenRegistryInternationalKey(HANDLE *a1)
{
  if ( *a1 || (int)OpenRegKeyForUser(a1, 3) >= 0 )
    return 1LL;
  SetLastError_0(0x3F1u);
  return 0LL;
}
