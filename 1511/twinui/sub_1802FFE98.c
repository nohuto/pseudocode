/*
 * XREFs of sub_1802FFE98 @ 0x1802FFE98
 * Callers:
 *     sub_1802FF930 @ 0x1802FF930 (sub_1802FF930.c)
 *     sub_1803001A0 @ 0x1803001A0 (sub_1803001A0.c)
 * Callees:
 *     <none>
 */

LONG __fastcall sub_1802FFE98(const FILETIME *a1, const FILETIME *a2)
{
  DWORD dwHighDateTime; // eax

  dwHighDateTime = a1[2].dwHighDateTime;
  if ( dwHighDateTime == a2[2].dwHighDateTime )
    return 0;
  if ( dwHighDateTime == 9 )
    return 1;
  if ( a2[2].dwHighDateTime == 9 )
    return -1;
  return CompareFileTime(a2, a1);
}
