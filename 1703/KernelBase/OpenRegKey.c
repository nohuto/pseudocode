/*
 * XREFs of OpenRegKey @ 0x180076BA0
 * Callers:
 *     OpenJapaneseCalendarKey @ 0x180088D50 (OpenJapaneseCalendarKey.c)
 * Callees:
 *     OpenRegKeyForUser @ 0x180031B80 (OpenRegKeyForUser.c)
 */

__int64 __fastcall OpenRegKey(HANDLE *a1, __int64 a2, __int64 a3, ACCESS_MASK a4, char a5)
{
  return OpenRegKeyForUser(a1, a2, a3, a4, a5);
}
