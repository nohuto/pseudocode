/*
 * XREFs of OpenRegKey @ 0x180070F10
 * Callers:
 *     <none>
 * Callees:
 *     OpenRegKeyForUser @ 0x18001BC00 (OpenRegKeyForUser.c)
 */

__int64 __fastcall OpenRegKey(HANDLE *a1, __int64 a2, __int64 a3, ACCESS_MASK a4, unsigned int a5)
{
  return OpenRegKeyForUser(a1, a2, a3, a4, a5);
}
