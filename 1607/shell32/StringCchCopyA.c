/*
 * XREFs of StringCchCopyA @ 0x18025DCE4
 * Callers:
 *     DoEnvironmentSubstA @ 0x18025DC50 (DoEnvironmentSubstA.c)
 *     DragQueryFileAorW @ 0x180261C30 (DragQueryFileAorW.c)
 * Callees:
 *     <none>
 */

HRESULT __stdcall StringCchCopyA(STRSAFE_LPSTR pszDest, size_t cchDest, STRSAFE_LPCSTR pszSrc)
{
  HRESULT v3; // r9d
  size_t v4; // r10
  signed __int64 v5; // r8
  char v6; // al

  v3 = 0;
  if ( cchDest - 1 > 0x7FFFFFFE )
    v3 = -2147024809;
  if ( v3 >= 0 )
  {
    v3 = 0;
    if ( !cchDest )
      goto LABEL_10;
    v4 = 2147483646 - cchDest;
    v5 = pszSrc - pszDest;
    do
    {
      if ( !(v4 + cchDest) )
        break;
      v6 = pszDest[v5];
      if ( !v6 )
        break;
      *pszDest++ = v6;
      --cchDest;
    }
    while ( cchDest );
    if ( !cchDest )
    {
LABEL_10:
      --pszDest;
      v3 = -2147024774;
    }
    goto LABEL_12;
  }
  if ( cchDest )
LABEL_12:
    *pszDest = 0;
  return v3;
}
