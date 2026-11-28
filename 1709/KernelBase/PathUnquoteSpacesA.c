/*
 * XREFs of PathUnquoteSpacesA @ 0x1800C7870
 * Callers:
 *     PathParseIconLocationA @ 0x1800C7650 (PathParseIconLocationA.c)
 * Callees:
 *     lstrlenA @ 0x180028460 (lstrlenA.c)
 */

BOOL __stdcall PathUnquoteSpacesA(LPSTR lpsz)
{
  BOOL v1; // edi
  int v3; // eax

  v1 = 0;
  if ( lpsz )
  {
    if ( *lpsz == 34 )
    {
      v3 = lstrlenA(lpsz) - 1;
      if ( lpsz[v3] == 34 )
      {
        lpsz[v3] = 0;
        memmove(lpsz, lpsz + 1, v3);
        return 1;
      }
    }
  }
  return v1;
}
