/*
 * XREFs of PathQuoteSpacesW @ 0x180073E00
 * Callers:
 *     <none>
 * Callees:
 *     StrChrW @ 0x180033480 (StrChrW.c)
 *     lstrlenW @ 0x180035D30 (lstrlenW.c)
 */

BOOL __stdcall PathQuoteSpacesW(LPWSTR lpsz)
{
  BOOL v1; // esi
  int v4; // eax
  int v5; // ebp
  __int64 v6; // rbx

  v1 = 0;
  if ( lpsz )
  {
    if ( StrChrW(lpsz, 0x20u) )
    {
      v4 = lstrlenW(lpsz) + 1;
      v5 = v4 + 1;
      if ( v4 + 1 < 260 )
      {
        v6 = v4;
        memmove(lpsz + 1, lpsz, v6 * 2);
        *lpsz = 34;
        lpsz[v6] = 34;
        lpsz[v5] = 0;
        return 1;
      }
    }
  }
  return v1;
}
