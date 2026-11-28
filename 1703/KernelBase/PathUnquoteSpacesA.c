/*
 * XREFs of PathUnquoteSpacesA @ 0x1800C49E0
 * Callers:
 *     PathParseIconLocationA @ 0x1800C47C0 (PathParseIconLocationA.c)
 * Callees:
 *     lstrlenA @ 0x1800242A0 (lstrlenA.c)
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
