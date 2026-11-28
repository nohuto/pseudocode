/*
 * XREFs of sub_180300530 @ 0x180300530
 * Callers:
 *     sub_180300448 @ 0x180300448 (sub_180300448.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180300530(FILETIME *lpFileTime2, FILETIME *lpFileTime1)
{
  unsigned int v4; // ebx

  v4 = 0;
  if ( CompareFileTime(lpFileTime1, lpFileTime2) < 0 || CompareFileTime(lpFileTime1, lpFileTime2 + 1) >= 0 )
  {
    if ( CompareFileTime(lpFileTime1, lpFileTime2) >= 0 )
    {
      if ( CompareFileTime(lpFileTime1, lpFileTime2 + 1) >= 0 )
        return 1;
    }
    else
    {
      return (unsigned int)-1;
    }
  }
  return v4;
}
