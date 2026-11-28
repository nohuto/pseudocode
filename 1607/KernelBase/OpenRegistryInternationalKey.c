/*
 * XREFs of OpenRegistryInternationalKey @ 0x18002816C
 * Callers:
 *     GetUserOverrideString @ 0x18003D750 (GetUserOverrideString.c)
 *     GetUserOverrideWord @ 0x18003D9F0 (GetUserOverrideWord.c)
 *     OpenRegistryInternationalKeyWrapper @ 0x18003EE84 (OpenRegistryInternationalKeyWrapper.c)
 *     DeleteCurrentUserRegValue @ 0x1800A37C0 (DeleteCurrentUserRegValue.c)
 *     NlsSetSingleOverride @ 0x1800A4344 (NlsSetSingleOverride.c)
 *     SetCurrentUserRegValue @ 0x1800A4D3C (SetCurrentUserRegValue.c)
 * Callees:
 *     SetLastError_0 @ 0x180017180 (SetLastError_0.c)
 *     OpenRegKeyForUser @ 0x180029C30 (OpenRegKeyForUser.c)
 */

__int64 __fastcall OpenRegistryInternationalKey(HANDLE *a1)
{
  if ( *a1 || (int)OpenRegKeyForUser(a1, 0LL, 3) >= 0 )
    return 1LL;
  SetLastError_0(0x3F1u);
  return 0LL;
}
