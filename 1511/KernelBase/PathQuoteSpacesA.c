/*
 * XREFs of PathQuoteSpacesA @ 0x1800B3000
 * Callers:
 *     <none>
 * Callees:
 *     lstrlenA @ 0x18000DFA0 (lstrlenA.c)
 *     StrChrA @ 0x18000E2B0 (StrChrA.c)
 */

BOOL __stdcall PathQuoteSpacesA(LPSTR lpsz)
{
  BOOL v1; // esi
  int v3; // eax
  __int64 v4; // rbx

  v1 = 0;
  if ( lpsz )
  {
    if ( StrChrA(lpsz, 0x20u) )
    {
      v3 = lstrlenA(lpsz) + 1;
      if ( v3 + 1 < 260 )
      {
        v4 = v3;
        memmove(lpsz + 1, lpsz, v3);
        *lpsz = 34;
        v1 = 1;
        *(_WORD *)&lpsz[v4] = 34;
      }
    }
  }
  return v1;
}
