/*
 * XREFs of sub_1805B8A0C @ 0x1805B8A0C
 * Callers:
 *     sub_1805B2498 @ 0x1805B2498 (sub_1805B2498.c)
 *     sub_1805B2B28 @ 0x1805B2B28 (sub_1805B2B28.c)
 * Callees:
 *     <none>
 */

bool __fastcall sub_1805B8A0C(FILETIME *lpFileTime2, FILETIME *lpFileTime1)
{
  char v2; // bl

  v2 = 0;
  if ( !LOBYTE(lpFileTime2[1].dwLowDateTime) )
    return CompareFileTime(lpFileTime1, lpFileTime2) >= 0;
  return v2;
}
