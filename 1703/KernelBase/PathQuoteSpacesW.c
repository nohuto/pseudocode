/*
 * XREFs of PathQuoteSpacesW @ 0x1800C3320
 * Callers:
 *     <none>
 * Callees:
 *     StrChrW @ 0x180033E50 (StrChrW.c)
 *     lstrlenW @ 0x1800363E0 (lstrlenW.c)
 */

BOOL __stdcall PathQuoteSpacesW(LPWSTR lpsz)
{
  BOOL v1; // esi
  int v3; // eax
  int v4; // ebp
  __int64 v5; // rbx

  v1 = 0;
  if ( lpsz )
  {
    if ( StrChrW(lpsz, 0x20u) )
    {
      v3 = lstrlenW(lpsz) + 1;
      v4 = v3 + 1;
      if ( v3 + 1 < 260 )
      {
        v5 = v3;
        memmove(lpsz + 1, lpsz, v5 * 2);
        *lpsz = 34;
        lpsz[v5] = 34;
        lpsz[v4] = 0;
        return 1;
      }
    }
  }
  return v1;
}
