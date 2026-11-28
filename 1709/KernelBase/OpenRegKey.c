/*
 * XREFs of OpenRegKey @ 0x18007CFF0
 * Callers:
 *     OpenJapaneseCalendarKey @ 0x180086708 (OpenJapaneseCalendarKey.c)
 * Callees:
 *     OpenRegKeyForUser @ 0x18002FC30 (OpenRegKeyForUser.c)
 */

__int64 __fastcall OpenRegKey(HANDLE *a1, __int64 a2, __int64 a3, ACCESS_MASK a4, char a5)
{
  return OpenRegKeyForUser(a1, a2, a3, a4, a5);
}
