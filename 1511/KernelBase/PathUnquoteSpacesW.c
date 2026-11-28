/*
 * XREFs of PathUnquoteSpacesW @ 0x180054580
 * Callers:
 *     PathParseIconLocationW @ 0x180054470 (PathParseIconLocationW.c)
 * Callees:
 *     lstrlenW @ 0x1800260B0 (lstrlenW.c)
 */

BOOL __stdcall PathUnquoteSpacesW(LPWSTR lpsz)
{
  BOOL v1; // edi
  int v4; // eax

  v1 = 0;
  if ( lpsz )
  {
    if ( *lpsz == 34 )
    {
      v4 = lstrlenW(lpsz);
      if ( lpsz[v4 - 1] == 34 )
      {
        lpsz[v4 - 1] = 0;
        memmove(lpsz, lpsz + 1, 2LL * (v4 - 1));
        return 1;
      }
    }
  }
  return v1;
}
