/*
 * XREFs of PathCchStripPrefix @ 0x1800738A0
 * Callers:
 *     <none>
 * Callees:
 *     StrIsEqualWorker @ 0x180028E30 (StrIsEqualWorker.c)
 *     StringCchCopyW @ 0x180032AF0 (StringCchCopyW.c)
 */

HRESULT __stdcall PathCchStripPrefix(PWSTR pszPath, size_t cchPath)
{
  HRESULT v4; // esi
  const wchar_t *v6; // r8
  size_t v7; // rdx
  wchar_t *v8; // rcx

  v4 = 1;
  if ( pszPath && cchPath - 1 <= 0x7FFF )
  {
    if ( !(unsigned int)StrIsEqualWorker(pszPath, L"\\\\?\\", 4) )
      return v4;
    if ( cchPath >= 4 )
    {
      if ( !(unsigned int)StrIsEqualWorker(pszPath + 4, L"UNC\\", 4) )
      {
        if ( !iswalpha(pszPath[4]) || pszPath[5] != 58 )
          return v4;
        v6 = pszPath + 4;
        v7 = cchPath;
        v8 = pszPath;
        return StringCchCopyW(v8, v7, v6);
      }
      if ( cchPath >= 8 )
      {
        v6 = pszPath + 8;
        v7 = cchPath - 2;
        v8 = pszPath + 2;
        return StringCchCopyW(v8, v7, v6);
      }
    }
  }
  return -2147024809;
}
