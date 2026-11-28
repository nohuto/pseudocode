/*
 * XREFs of CloseGlobalizationUserSettingsKey @ 0x180067B10
 * Callers:
 *     OpenRegKeyForUser @ 0x18001BC00 (OpenRegKeyForUser.c)
 *     sub_1800A6E04 @ 0x1800A6E04 (sub_1800A6E04.c)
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
