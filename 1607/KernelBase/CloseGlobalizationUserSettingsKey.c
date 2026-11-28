/*
 * XREFs of CloseGlobalizationUserSettingsKey @ 0x180028770
 * Callers:
 *     OpenRegKeyForUser @ 0x180029C30 (OpenRegKeyForUser.c)
 *     SetUserLocale @ 0x1800A5D04 (SetUserLocale.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CloseGlobalizationUserSettingsKey(char *a1)
{
  unsigned int v1; // edx

  v1 = 0;
  if ( (unsigned __int64)(a1 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    return (unsigned int)ZwClose(a1);
  return v1;
}
