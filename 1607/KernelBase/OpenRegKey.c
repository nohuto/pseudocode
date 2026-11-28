/*
 * XREFs of OpenRegKey @ 0x1800740E0
 * Callers:
 *     BuildCalEraFromReg @ 0x1800AC6D4 (BuildCalEraFromReg.c)
 *     OpenJapaneseCalendarKey @ 0x1800ACF68 (OpenJapaneseCalendarKey.c)
 * Callees:
 *     OpenRegKeyForUser @ 0x180029C30 (OpenRegKeyForUser.c)
 */

__int64 __fastcall OpenRegKey(HANDLE *a1, const wchar_t *a2, size_t *a3, ACCESS_MASK a4, unsigned int a5)
{
  return OpenRegKeyForUser(a1, a2, a3, a4, a5);
}
