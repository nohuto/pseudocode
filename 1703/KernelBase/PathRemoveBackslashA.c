/*
 * XREFs of PathRemoveBackslashA @ 0x1800C5300
 * Callers:
 *     <none>
 * Callees:
 *     CharPrevA @ 0x1800677E0 (CharPrevA.c)
 *     ?PathCchRemoveBackslashExA@@YAJPEAD_KPEAPEADPEA_K@Z @ 0x1800C3DA8 (-PathCchRemoveBackslashExA@@YAJPEAD_KPEAPEADPEA_K@Z.c)
 */

LPSTR __stdcall PathRemoveBackslashA(LPSTR pszPath)
{
  unsigned __int64 *v1; // r9
  LPSTR result; // rax
  bool v4; // zf
  LPCSTR lpszCurrent; // [rsp+30h] [rbp+8h] BYREF

  result = 0LL;
  lpszCurrent = 0LL;
  if ( pszPath )
  {
    v4 = (unsigned int)PathCchRemoveBackslashExA((BYTE *)pszPath, 0x8000uLL, (BYTE **)&lpszCurrent, v1) == 1;
    result = (LPSTR)lpszCurrent;
    if ( v4 && lpszCurrent > pszPath && !*lpszCurrent )
      return CharPrevA(pszPath, lpszCurrent);
  }
  return result;
}
